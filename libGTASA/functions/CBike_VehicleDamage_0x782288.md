# Function: `VehicleDamage`

> **Qualified Name:** `CBike::VehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782288` |
| **Signature** | `void VehicleDamage(CBike * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 218 |
| **Body Range** | `0x782288` .. `0x7825ef` |

## Function Metadata

**Comment:**

Bike.cpp:796
DWARF DIE: 10f274c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VehicleDamage(CBike * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x782288
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void VehicleDamage(CBike * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReduceVehicleDamage @ 0x326660 | CVehicle
 * CALLEE: DamageKnockOffRider @ 0x781d48 | CBike
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVector * | CVector
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CBike * | CBike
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:796
   DWARF DIE: 10f274c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VehicleDamage(CBike * this, float fImpulse, uint16 nPieceType,
   CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType
   weaponType) */

void __thiscall
CBike::VehicleDamage
          (CBike *this,float fImpulse,uint16 nPieceType,CEntity *pDamageEntity,
          CVector *pVecDamagePos,CVector *pVecDamageNormal,eWeaponType weaponType)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  CEntity *pCVar4;
  CVehicle *pCVar5;
  CPlayerPed *this_00;
  CBike *pCVar6;
  uint16 nPieceType_00;
  CMatrix *pCVar7;
  CVehicleFlags CVar8;
  CVehicle *pCVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float local_34;
  
  if (0.0 < fImpulse) {
    return;
  }
  local_34 = (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude;
  if (local_34 < 1.0) {
    return;
  }
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x2 >> 5 & 1) == 0) {
    return;
  }
  CVehicle::ReduceVehicleDamage(&this->super_CVehicle,&local_34);
  if ((((byte)this->m_nBikeFlags >> 4 & 1) != 0) && (20.0 < local_34)) {
    this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0xef);
  }
  DamageKnockOffRider(&this->super_CVehicle,
                      (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude,nPieceType_00
                      ,pDamageEntity,pVecDamagePos,
                      &(this->super_CVehicle).super_CPhysical.m_vecDamageNormal);
  pCVar4 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((pCVar4 != (CEntity *)0x0) && (((byte)pCVar4->m_info & 7) == 2)) {
    (this->super_CVehicle).LastDamagedWeaponType = '1';
    (this->super_CVehicle).pLastDamageEntity = pCVar4;
    CEntity::RegisterReference(pCVar4,&(this->super_CVehicle).pLastDamageEntity);
  }
  if (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x2 >> 4 & 1) != 0) {
    return;
  }
  pCVar4 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if (((pCVar4 != (CEntity *)0x0) && (((byte)pCVar4->m_info & 7) == 1)) &&
     (pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
     uVar12 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.y,
     uVar15 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z,
     uVar16 = pCVar7->yz, uVar19 = pCVar7->zz,
     0.6 < (float)uVar12 * (float)uVar16 +
           pCVar7->xz * (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.x +
           (float)uVar15 * (float)uVar19)) {
    return;
  }
  if ((local_34 <= 25.0) ||
     (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28))
  goto LAB_00782594;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if (((((ulong)(this->super_CVehicle).m_nVehicleFlags & 1) != 0) &&
      ((pCVar5 = FindPlayerVehicle(-1,false), pCVar5 != (CVehicle *)0x0 &&
       (pCVar9 = (CVehicle *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity,
       pCVar5 = FindPlayerVehicle(-1,false), pCVar9 == pCVar5)))) &&
     ((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x20 &&
      ((fVar13 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar10 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       pCVar5 = FindPlayerVehicle(-1,false),
       fVar14 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar11 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       fVar18 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
       SQRT(fVar10 * fVar10 + fVar13 * fVar13 + fVar17 * fVar17) <=
       SQRT(fVar11 * fVar11 + fVar14 * fVar14 + fVar18 * fVar18) &&
       (pCVar5 = FindPlayerVehicle(-1,false),
       fVar11 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar10 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       fVar13 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
       0.1 < SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar13 * fVar13))))))) {
    this_00 = FindPlayerPed(-1);
    CPlayerPed::SetWantedLevelNoDrop(this_00,1);
  }
  local_34 = (local_34 + -25.0) * ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier;
  if (local_34 <= 0.0) goto LAB_00782594;
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: float fOldHealth@[???] */
                    /* Begin: lexical_block_14_0
                       Unresolved local var: CEntity * pEnt@[???] */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((((5.0 < local_34) && ((this->super_CVehicle).pDriver != (CPed *)0x0)) &&
       (pCVar4 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity, pCVar4 != (CEntity *)0x0))
      && (((byte)pCVar4->m_info & 7) == 2)) &&
     (((pCVar6 = (CBike *)FindPlayerVehicle(-1,false), pCVar6 != this ||
       (*(char *)&pCVar4[0x10].super_CPlaceable.m_transform.m_translate.super_RwV3d.z != '\x02')) &&
      (pCVar4[0xf].super_CPlaceable._vptr_CPlaceable != (_func_int **)0x0)))) {
    CPed::Say((this->super_CVehicle).pDriver,0x42,0,1.0,'\0','\0','\0');
  }
  fVar10 = (this->super_CVehicle).m_nHealth;
  pCVar6 = (CBike *)FindPlayerVehicle(-1,false);
  CVar8 = (this->super_CVehicle).m_nVehicleFlags;
  if (this == pCVar6) {
    fVar11 = 6.0;
    if (((ulong)CVar8 & 0x8000) == 0) {
      fVar11 = 2.0;
    }
LAB_0078254c:
    fVar11 = local_34 / fVar11;
  }
  else {
    if ((CVar8._0_4_ >> 0xf & 1) != 0) {
      fVar11 = 12.0;
      goto LAB_0078254c;
    }
    pCVar5 = (CVehicle *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity;
    if ((pCVar5 != (CVehicle *)0x0) && (pCVar9 = FindPlayerVehicle(-1,false), pCVar5 == pCVar9)) {
      fVar11 = 1.5;
      goto LAB_0078254c;
    }
    fVar11 = local_34 * 0.25;
  }
  fVar11 = (this->super_CVehicle).m_nHealth - fVar11;
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (fVar11 <= 1.0) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar10)) {
      bVar1 = fVar10 < 1.0;
      bVar2 = fVar10 == 1.0;
      bVar3 = false;
    }
  }
  fVar10 = 1.0;
  if (bVar2 || bVar1 != bVar3) {
    fVar10 = fVar11;
  }
  (this->super_CVehicle).m_nHealth = fVar10;
LAB_00782594:
  if (((this->super_CVehicle).m_nHealth < 250.0) && (((byte)this->m_nBikeFlags >> 6 & 1) == 0)) {
    pCVar4 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
    this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags | 0x40);
    this->m_BlowUpTimer = 0.0;
    this->pEntityThatSetUsOnFire = pCVar4;
    if (pCVar4 != (CEntity *)0x0) {
      CEntity::RegisterReference(pCVar4,&this->pEntityThatSetUsOnFire);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7822a8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1 | `0x7822a8` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7822ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7822ac` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7822ac` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7822ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7822b0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7822b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 8 | `0x7822b8` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7822bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7822bc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7822bc` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000015c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7822bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000464, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7822c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x7822c0` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7822c0` | **INT_RIGHT** | `(unique, 0x1000010c, 1)` | `(unique, 0x1000089f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x7822c0` | **INT_AND** | `(unique, 0x1000010d, 1)` | `(unique, 0x1000010c, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x7822c0` | **CAST** | `(unique, 0x1000089f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x7822c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7822d0` | **CALL** | `` | `(ram, 0x326660, 8), (unique, 0x100008a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x7822d0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7822d0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7822d0` | **INDIRECT** | `(register, 0x4008, 2)` | `(const, 0x0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7822d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7822d0` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7822d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x7822d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7822d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x7822d8` | **CBRANCH** | `` | `(ram, 0x7822f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7822d8` | **INT_RIGHT** | `(unique, 0x1000010e, 1)` | `(unique, 0x100008a8, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x7822d8` | **INT_AND** | `(unique, 0x1000010f, 1)` | `(unique, 0x1000010e, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x7822d8` | **CAST** | `(unique, 0x100008a8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x7822e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than |
| 33 | `0x7822e8` | **CBRANCH** | `` | `(ram, 0x7822f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7822f0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100008a9, 1), (const, 0xef, 1)` | Bitwise AND |
| 35 | `0x7822f0` | **CAST** | `(unique, 0x100008a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x7822f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008aa, 1)` | Store value to memory address |
| 37 | `0x7822f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7822f4` | **CAST** | `(unique, 0x100008aa, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 39 | `0x7822f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7822f8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7822f8` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7822f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000474, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7822fc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7822fc` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7822fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000484, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x782304` | **CALL** | `` | `(ram, 0x781d48, 8), (unique, 0x100008ab, 8), (register, 0x5000, 4), (...` | Direct function call |
| 47 | `0x782304` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x782304` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x782308` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x782308` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x782308` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x782308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x78230c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x78230c` | **CBRANCH** | `` | `(ram, 0x782334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x782310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x782310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x782314` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008b3, 1), (const, 0x7, 1)` | Bitwise AND |
| 58 | `0x782314` | **CAST** | `(unique, 0x100008b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x782318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 60 | `0x78231c` | **CBRANCH** | `` | `(ram, 0x782334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x782324` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x782324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bc, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x782328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x31, 1)` | Store value to memory address |
| 64 | `0x782328` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x782328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cc, 8), (const, 0x694, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78232c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 67 | `0x78232c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x78232c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x782330` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 70 | `0x782330` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x782334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x782334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x782334` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x782334` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x782334` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x100004bc, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x782334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000694, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x782338` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000111, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x782338` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x782338` | **INT_RIGHT** | `(unique, 0x10000110, 1)` | `(unique, 0x100008b4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x782338` | **INT_AND** | `(unique, 0x10000111, 1)` | `(unique, 0x10000110, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x782338` | **CAST** | `(unique, 0x100008b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x78233c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x78233c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78233c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78233c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cc, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x782340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x782340` | **CBRANCH** | `` | `(ram, 0x78238c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x782344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x782344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x782348` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008b5, 1), (const, 0x7, 1)` | Bitwise AND |
| 91 | `0x782348` | **CAST** | `(unique, 0x100008b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 92 | `0x78234c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 93 | `0x782350` | **CBRANCH** | `` | `(ram, 0x78238c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x782354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x782354` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x782354` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x782354` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x782354` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x782354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000794, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x782358` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x78235c` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78235c` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000083f, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x78235c` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x78235c` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x1000084f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78235c` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78235c` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x1000085f, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x78235c` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x10000867, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x78235c` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x1000086f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x78235c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000857, 8)` | Load value from memory address |
| 110 | `0x78235c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000877, 8)` | Load value from memory address |
| 111 | `0x782360` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8)` | Load value from memory address |
| 112 | `0x782360` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x782360` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x782360` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x782360` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x782360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000504, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x782364` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x782364` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x782364` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087f, 8)` | Load value from memory address |
| 120 | `0x782364` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000887, 8)` | Load value from memory address |
| 121 | `0x782368` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x782368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x782374` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100008b6, 4), (unique, 0x100008ba, 4)` | Floating-point multiplication |
| 124 | `0x782374` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100008be, 4), (unique, 0x100008c2, 4)` | Floating-point multiplication |
| 125 | `0x782374` | **CAST** | `(unique, 0x100008b6, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 126 | `0x782374` | **CAST** | `(unique, 0x100008ba, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 127 | `0x782374` | **CAST** | `(unique, 0x100008be, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 128 | `0x782374` | **CAST** | `(unique, 0x100008c2, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 129 | `0x782378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x782378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x782380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 132 | `0x782388` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 133 | `0x782388` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x782398` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x782398` | **CBRANCH** | `` | `(ram, 0x782594, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x78239c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x78239c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78239c` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x78239c` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x78239c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7823a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008c6, 1), (const, 0xf8, 1)` | Bitwise AND |
| 142 | `0x7823a0` | **CAST** | `(unique, 0x100008c6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 143 | `0x7823a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 144 | `0x7823a8` | **CBRANCH** | `` | `(ram, 0x782594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7823ac` | **LOAD** | `(unique, 0x1000088f, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x7823ac` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7823ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7823b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000112, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x7823b0` | **CBRANCH** | `` | `(ram, 0x782474, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7823b0` | **INT_AND** | `(unique, 0x10000112, 1)` | `(unique, 0x100008c7, 8), (const, 0x1, 8)` | Bitwise AND |
| 151 | `0x7823b0` | **CAST** | `(unique, 0x100008c7, 8)` | `(unique, 0x1000088f, 8)` | Type cast without changing bit representation |
| 152 | `0x7823bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 153 | `0x7823bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7823c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x7823c0` | **CBRANCH** | `` | `(ram, 0x782474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7823c4` | **LOAD** | `(unique, 0x100008cf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x7823c4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7823c4` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7823c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052c, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7823c4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100008cf, 8)` | Type cast without changing bit representation |
| 161 | `0x7823d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 162 | `0x7823d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7823d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 164 | `0x7823d8` | **CBRANCH** | `` | `(ram, 0x782474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7823dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x7823dc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7823dc` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7823dc` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7823dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ec, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7823e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008d7, 1), (const, 0xf8, 1)` | Bitwise AND |
| 171 | `0x7823e0` | **CAST** | `(unique, 0x100008d7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 172 | `0x7823e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 173 | `0x7823e8` | **CBRANCH** | `` | `(ram, 0x782474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7823ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 175 | `0x7823ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 176 | `0x7823ec` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7823ec` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7823ec` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7823ec` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7823ec` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7823ec` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7823ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000554, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7823ec` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x10000564, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7823ec` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7823ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7823f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x7823f0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7823f0` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7823f0` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x10000574, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7823f0` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x10000714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7823f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7823fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 193 | `0x782400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 194 | `0x782400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x782404` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 196 | `0x782404` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x782408` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 198 | `0x78240c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 199 | `0x78240c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x782410` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 201 | `0x782410` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x782410` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x782410` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x782410` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x782410` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x782410` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x782410` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x100002ec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x782410` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x782410` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000724, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x782414` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x782414` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x782414` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x100002fc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x782414` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x782414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000734, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x782418` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 216 | `0x78241c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 217 | `0x78241c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x782420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 219 | `0x782420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x782424` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 221 | `0x78242c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 222 | `0x78242c` | **CBRANCH** | `` | `(ram, 0x782474, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 223 | `0x782438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 224 | `0x782438` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x78243c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b4, 8)` | Load value from memory address |
| 226 | `0x78243c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x78243c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x78243c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x78243c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x78243c` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x78243c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x78243c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x10000324, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x78243c` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x78243c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000744, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x782440` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x782440` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x782440` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000334, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x782440` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x782440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000754, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x78244c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x782450` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 242 | `0x782450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x782454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 244 | `0x782454` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x782458` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 246 | `0x782460` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 247 | `0x782460` | **CBRANCH** | `` | `(ram, 0x782474, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x782468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 249 | `0x782468` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x782470` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 251 | `0x782470` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x782474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x782474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x782474` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x782474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000344, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x782480` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x782480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x782484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 259 | `0x782488` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 260 | `0x782494` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 261 | `0x782494` | **CBRANCH** | `` | `(ram, 0x782594, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7824a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 263 | `0x7824a0` | **CBRANCH** | `` | `(ram, 0x78250c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7824a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x7824a4` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7824a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035c, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7824a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x7824a8` | **CBRANCH** | `` | `(ram, 0x78250c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7824ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x7824ac` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7824ac` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7824ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f4, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7824b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x7824b0` | **CBRANCH** | `` | `(ram, 0x78250c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7824b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 276 | `0x7824b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7824b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008d8, 1), (const, 0x7, 1)` | Bitwise AND |
| 278 | `0x7824b8` | **CAST** | `(unique, 0x100008d8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 279 | `0x7824bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 280 | `0x7824c0` | **CBRANCH** | `` | `(ram, 0x78250c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7824cc` | **CALL** | `(unique, 0x100008d9, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 282 | `0x7824cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7824cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008d9, 8)` | Type cast without changing bit representation |
| 284 | `0x7824d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 285 | `0x7824d4` | **CBRANCH** | `` | `(ram, 0x7824e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7824d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008e1, 8)` | Load value from memory address |
| 287 | `0x7824d8` | **PTRADD** | `(unique, 0x10000384, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7824d8` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7824d8` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7824d8` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7824d8` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x1000076c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7824d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000804, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7824d8` | **CAST** | `(unique, 0x100008e1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 294 | `0x7824dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 295 | `0x7824e0` | **CBRANCH** | `` | `(ram, 0x78250c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7824e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 297 | `0x7824e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7824e4` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7824e4` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7824e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 301 | `0x7824e8` | **CBRANCH** | `` | `(ram, 0x78250c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7824ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x7824ec` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7824ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ac, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x782508` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x42, 2), (const, ...` | Direct function call |
| 306 | `0x782508` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x78250c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x78250c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x78250c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x78250c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bc, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x782518` | **CALL** | `(unique, 0x100008e9, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 312 | `0x782518` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x782518` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008e9, 8)` | Type cast without changing bit representation |
| 314 | `0x78251c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x78251c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x78251c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cc, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x782520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 318 | `0x782524` | **CBRANCH** | `` | `(ram, 0x782538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x782528` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x782528` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 321 | `0x782528` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 322 | `0x782528` | **CBRANCH** | `` | `(ram, 0x782554, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x782528` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x782530` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 325 | `0x782534` | **BRANCH** | `` | `(ram, 0x78254c, 1)` | Unconditional jump to target address |
| 326 | `0x78253c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100008f1, 8), (const, 0x8000, 8)` | Bitwise AND |
| 327 | `0x78253c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 328 | `0x78253c` | **CAST** | `(unique, 0x100008f1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 329 | `0x782548` | **CBRANCH** | `` | `(ram, 0x78254c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x782548` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 331 | `0x782548` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 332 | `0x78254c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x5020, 4)` | Floating-point division |
| 333 | `0x78254c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x78254c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x782550` | **BRANCH** | `` | `(ram, 0x78257c, 1)` | Unconditional jump to target address |
| 336 | `0x782554` | **LOAD** | `(unique, 0x100008f9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x782554` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x782554` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x782554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000634, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x782554` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100008f9, 8)` | Type cast without changing bit representation |
| 341 | `0x782558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 342 | `0x782558` | **CBRANCH** | `` | `(ram, 0x782570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 343 | `0x782564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 344 | `0x782564` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x782568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 346 | `0x78256c` | **CBRANCH** | `` | `(ram, 0x7825e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x782570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x782578` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 349 | `0x78257c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x78257c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x78257c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x78257c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x78257c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ec, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x782580` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 355 | `0x782588` | **FLOAT_LESSEQUAL** | `(unique, 0x138c00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 356 | `0x782588` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 357 | `0x782588` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 358 | `0x782588` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 359 | `0x782588` | **CBRANCH** | `` | `(ram, 0x78258c, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x782588` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 361 | `0x782588` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x782588` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 363 | `0x782588` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5120, 4)` | Test whether floating-point value is NaN |
| 364 | `0x782588` | **CBRANCH** | `` | `(ram, 0x78258c, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 365 | `0x782588` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 366 | `0x782588` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 367 | `0x782588` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 368 | `0x782588` | **BOOL_NEGATE** | `(unique, 0x10000142, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 369 | `0x78258c` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 370 | `0x78258c` | **CBRANCH** | `` | `(ram, 0x782590, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 371 | `0x78258c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x78258c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x78258c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x78258c` | **BOOL_OR** | `(unique, 0x10000143, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 375 | `0x78258c` | **COPY** | `(unique, 0x10000897, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 376 | `0x78258c` | **COPY** | `(unique, 0x1000089b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 377 | `0x782590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 378 | `0x782590` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000897, 4), (unique, 0x1000089b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x782590` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x782590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fc, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x782594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x782598` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x782598` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x782598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7825a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 386 | `0x7825a4` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 387 | `0x7825a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 388 | `0x7825a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7825ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000114, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 390 | `0x7825ac` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x7825ac` | **INT_RIGHT** | `(unique, 0x10000113, 1)` | `(unique, 0x10000901, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x7825ac` | **INT_AND** | `(unique, 0x10000114, 1)` | `(unique, 0x10000113, 1), (const, 0x1, 1)` | Bitwise AND |
| 393 | `0x7825ac` | **CAST** | `(unique, 0x10000901, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 394 | `0x7825b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x7825b0` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7825b0` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7825b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065c, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7825b4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000902, 1), (const, 0x40, 1)` | Bitwise OR |
| 399 | `0x7825b4` | **CAST** | `(unique, 0x10000902, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 400 | `0x7825b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000903, 1)` | Store value to memory address |
| 401 | `0x7825b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7825b8` | **CAST** | `(unique, 0x10000903, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 403 | `0x7825bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 404 | `0x7825bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9ac, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7825c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 406 | `0x7825c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7825c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 408 | `0x7825c4` | **CBRANCH** | `` | `(ram, 0x7825d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 409 | `0x7825c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7825cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 411 | `0x7825cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7825e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 413 | `0x7825e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 414 | `0x7825e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 415 | `0x7825e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 416 | `0x7825e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 417 | `0x7825e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 418 | `0x7825e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 419 | `0x7825ec` | **BRANCH** | `` | `(ram, 0x78254c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fImpulse | (register, 0x5000, 4) | ? | — | 42 | 42 | 0 |
| pDamageEntity | (register, 0x4010, 8) | ? | — | 144 | 1504 | 1360 |
| pDamageEntity | (register, 0x4010, 8) | ? | — | 1504 | 1504 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | — | — | — |
| pVecDamageNormal | (register, 0x4020, 8) | ? | — | — | — | — |
| pVecDamagePos | (register, 0x4018, 8) | ? | — | 144 | 1527 | 1383 |
| pVecDamagePos | (register, 0x4018, 8) | ? | — | 1527 | 1527 | 0 |
| weaponType | (register, 0x4028, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 623 | 3180 | 2557 |
| CVar8 | (register, 0x4040, 8) | ? | — | 678 | 3196 | 2518 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 873 | 878 | 5 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 349 | 3190 | 2841 |
| nPieceType_00 | (register, 0x4008, 2) | ? | — | 144 | 2564 | 2420 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 211 | 3169 | 2958 |
| this_00 | (register, 0x4000, 8) | ? | — | 518 | 521 | 3 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 623 | 3193 | 2570 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 683 | 3195 | 2512 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 146 | 2940 | 2794 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 812 | 833 | 21 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 190 | 2951 | 2761 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 594 | 3001 | 2407 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 335 | 336 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 344 | 349 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 408 | 2981 | 2573 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 461 | 2988 | 2527 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 867 | 3197 | 2330 |
| bVar2 | (register, 0x101, 1) | ? | — | 1250 | 2918 | 1668 |
| bVar2 | (register, 0x101, 1) | ? | — | 741 | 1250 | 509 |
| bVar2 | (register, 0x101, 1) | ? | — | 748 | 1250 | 502 |
| bVar2 | (register, 0x101, 1) | ? | — | 756 | 1250 | 494 |
| bVar3 | (register, 0x103, 1) | ? | — | 760 | 1324 | 564 |
| bVar3 | (register, 0x103, 1) | ? | — | 745 | 1324 | 579 |
| bVar3 | (register, 0x103, 1) | ? | — | 750 | 1324 | 574 |
| bVar3 | (register, 0x103, 1) | ? | — | 758 | 1324 | 566 |
| bVar1 | (register, 0x100, 1) | ? | — | 760 | 1213 | 453 |
| bVar1 | (register, 0x100, 1) | ? | — | 739 | 1213 | 474 |
| bVar1 | (register, 0x100, 1) | ? | — | 747 | 1213 | 466 |
| bVar1 | (register, 0x100, 1) | ? | — | 755 | 1213 | 458 |
| fVar18 | (register, 0x5040, 4) | ? | — | 422 | 434 | 12 |
| local_34 | (register, 0x5000, 4) | ? | — | 546 | 2731 | 2185 |
| local_34 | (register, 0x5000, 4) | ? | — | 45 | 2712 | 2667 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 121 | 2713 | 2592 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2713 | 2733 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2714 | 2733 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 305 | 2733 | 2428 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2715 | 2730 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2716 | 2730 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2717 | 2730 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2718 | 2730 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2719 | 2720 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2720 | 2730 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 541 | 2730 | 2189 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2721 | 2726 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2722 | 2726 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2723 | 2726 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2723 | 2728 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 706 | 2729 | 2023 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2724 | 2728 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 895 | 2729 | 1834 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2729 | 2731 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2725 | 2731 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2725 | 2725 | 0 |
| uVar19 | (register, 0x5044, 4) | ? | — | 3172 | 3187 | 15 |
| uVar16 | (register, 0x5040, 4) | ? | — | 3171 | 3185 | 14 |
| fVar17 | (register, 0x5040, 4) | ? | — | 385 | 400 | 15 |
| fVar14 | (register, 0x5020, 4) | ? | — | 410 | 432 | 22 |
| uVar15 | (register, 0x5024, 4) | ? | — | 3167 | 3186 | 19 |
| uVar12 | (register, 0x5020, 4) | ? | — | 3166 | 3184 | 18 |
| fVar13 | (register, 0x5020, 4) | ? | — | 373 | 398 | 25 |
| fVar13 | (register, 0x5040, 4) | ? | — | 475 | 494 | 19 |
| fVar10 | (unique, 0x10000897, 4) | ? | — | 1710 | 3173 | 1463 |
| fVar10 | (unique, 0x1000089b, 4) | ? | — | 1710 | 3174 | 1464 |
| fVar10 | (register, 0x5000, 4) | ? | — | 379 | 393 | 14 |
| fVar10 | (register, 0x5000, 4) | ? | — | 469 | 487 | 18 |
| fVar10 | (register, 0x5000, 4) | ? | — | 775 | 1710 | 935 |
| fVar10 | (register, 0x5120, 4) | ? | — | 667 | 756 | 89 |
| fVar11 | (register, 0x5000, 4) | ? | — | 416 | 427 | 11 |
| fVar11 | (register, 0x5000, 4) | ? | — | 718 | 3174 | 2456 |
| fVar11 | (register, 0x5000, 4) | ? | — | 718 | 1714 | 996 |
| fVar11 | (register, 0x5000, 4) | ? | — | 706 | 1714 | 1008 |
| fVar11 | (register, 0x5000, 4) | ? | — | 895 | 1714 | 819 |
| fVar11 | (register, 0x5020, 4) | ? | — | 463 | 492 | 29 |
| fVar11 | (register, 0x5020, 4) | ? | — | 706 | 2665 | 1959 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1903 | 2665 | 762 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1917 | 2665 | 748 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2665 | 2667 | 2 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2665 | 2666 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fImpulse | float | 1 |
| pDamageEntity | CEntity * | 2 |
| nPieceType | typedef uint16 word | 1 |
| pVecDamageNormal | CVector * | 1 |
| pVecDamagePos | CVector * | 2 |
| weaponType | eWeaponType | 1 |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x101, 1) | 0x78258c | BOOL_OR@0x78258c |
| bVar3 | (register, 0x103, 1) | 0x78258c | INT_NOTEQUAL@0x78258c |
| bVar1 | (register, 0x100, 1) | 0x78258c | INT_NOTEQUAL@0x78258c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x782334 | FLOAT_LESSEQUAL@0x782398, INDIRECT@0x7823bc, MULTIEQUAL@0x782474, MULTIEQUAL@0x782594, ... |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x782474 | FLOAT_ADD@0x782484 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x78250c | INDIRECT@0x782518 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x78254c | FLOAT_DIV@0x78254c, MULTIEQUAL@0x78257c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x782570 | FLOAT_MULT@0x782578, MULTIEQUAL@0x78257c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x78257c | MULTIEQUAL@0x782594 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x782594 | INDIRECT@0x7825cc |
| fVar10 | (register, 0x5000, 4) | 0x782590 | STORE@0x782590 |
| fVar11 | (register, 0x5000, 4) | 0x78257c | FLOAT_SUB@0x782580 |
| fVar11 | (register, 0x5020, 4) | 0x78254c | FLOAT_DIV@0x78254c |

### SSA Def-Use Graph

Nodes: 87 | Edges: 262

## Decompiler AST

Nodes: 898 | Edges: 897

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x782288 | — |
| block_1 | BlockNode | B1 | 0x7825d0 | — |
| block_2 | BlockNode | B2 | 0x7822ac | — |
| block_3 | BlockNode | B3 | 0x7825d0 | — |
| block_4 | BlockNode | B4 | 0x7822bc | — |
| block_5 | BlockNode | B5 | 0x7825d0 | — |
| block_6 | BlockNode | B6 | 0x7822c4 | — |
| block_7 | BlockNode | B7 | 0x7822dc | — |
| block_8 | BlockNode | B8 | 0x7822ec | — |
| block_9 | BlockNode | B9 | 0x7822f8 | — |
| block_10 | BlockNode | B10 | 0x782310 | — |
| block_11 | BlockNode | B11 | 0x782320 | — |
| block_12 | BlockNode | B12 | 0x782334 | — |
| block_13 | BlockNode | B13 | 0x7825d0 | — |
| block_14 | BlockNode | B14 | 0x78233c | — |
| block_15 | BlockNode | B15 | 0x782344 | — |
| block_16 | BlockNode | B16 | 0x782354 | — |
| block_17 | BlockNode | B17 | 0x7825d0 | — |
| block_18 | BlockNode | B18 | 0x78238c | — |
| block_19 | BlockNode | B19 | 0x78239c | — |
| block_20 | BlockNode | B20 | 0x7823ac | — |
| block_21 | BlockNode | B21 | 0x7823b4 | — |
| block_22 | BlockNode | B22 | 0x7823c4 | — |
| block_23 | BlockNode | B23 | 0x7823dc | — |
| block_24 | BlockNode | B24 | 0x7823ec | — |
| block_25 | BlockNode | B25 | 0x782430 | — |
| block_26 | BlockNode | B26 | 0x782464 | — |
| block_27 | BlockNode | B27 | 0x782474 | — |
| block_28 | BlockNode | B28 | 0x782498 | — |
| block_29 | BlockNode | B29 | 0x7824a4 | — |
| block_30 | BlockNode | B30 | 0x7824ac | — |
| block_31 | BlockNode | B31 | 0x7824b4 | — |
| block_32 | BlockNode | B32 | 0x7824c4 | — |
| block_33 | BlockNode | B33 | 0x7824d8 | — |
| block_34 | BlockNode | B34 | 0x7824e4 | — |
| block_35 | BlockNode | B35 | 0x7824ec | — |
| block_36 | BlockNode | B36 | 0x78250c | — |
| block_37 | BlockNode | B37 | 0x782538 | — |
| block_38 | BlockNode | B38 | 0x782548 | — |
| block_39 | BlockNode | B39 | 0x782528 | — |
| block_40 | BlockNode | B40 | 0x78252c | — |
| block_41 | BlockNode | B41 | 0x782554 | — |
| block_42 | BlockNode | B42 | 0x78255c | — |
| block_43 | BlockNode | B43 | 0x7825e4 | — |
| block_44 | BlockNode | B44 | 0x78254c | — |
| block_45 | BlockNode | B45 | 0x782570 | — |
| block_46 | BlockNode | B46 | 0x78257c | — |
| block_47 | BlockNode | B47 | 0x782588 | — |
| block_48 | BlockNode | B48 | 0x782588 | — |
| block_49 | BlockNode | B49 | 0x78258c | — |
| block_50 | BlockNode | B50 | 0x78258c | — |
| block_51 | BlockNode | B51 | 0x782590 | — |
| block_52 | BlockNode | B52 | 0x782594 | — |
| block_53 | BlockNode | B53 | 0x7825a8 | — |
| block_54 | BlockNode | B54 | 0x7825b0 | — |
| block_55 | BlockNode | B55 | 0x7825c8 | — |
| block_56 | BlockNode | B56 | 0x7825d0 | — |
| stmt_0 | StmtNode | assignment | 0x7822a8 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7822a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7825d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7822ac | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7822ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7822ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7822ac | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8), (const, 0x124, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7822b0 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7822b4 | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7822b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x7825d0, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7822bc | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7822bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7822bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000015c, 8), (const, 0x568, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7822bc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000464, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7822c0 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010d, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7822c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7825d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7822c0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x1000089f, 1), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7822c0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x1000010c, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7822c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000089f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7822c4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7822d0 | 19 |
| expr_39 | ExprNode | None (ram, 0x326660, 8), (unique, 0x100008a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7822d0 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7822d0 | 21 |
| expr_43 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7822d0 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 2) (const, 0x0, 2), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7822d0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5000, 4), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7822d0 | 24 |
| expr_49 | ExprNode | (unique, 0x100008a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7822d4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7822d4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7822d8 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010f, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7822d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x7822f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7822d8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x100008a8, 1), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7822d8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x1000010e, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7822d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100008a8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7822e8 | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (const, 0x41a00000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7822e8 | 33 |
| expr_67 | ExprNode | None (ram, 0x7822f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7822f0 | 34 |
| expr_69 | ExprNode | (unique, 0x74700, 1) (unique, 0x100008a9, 1), (const, 0xef, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7822f0 | 35 |
| expr_71 | ExprNode | (unique, 0x100008a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | store | 0x7822f4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008aa, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7822f4 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7822f4 | 38 |
| expr_77 | ExprNode | (unique, 0x100008aa, 1) (unique, 0x74700, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7822f8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7822f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7822f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000474, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7822f8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000474, 8), (const, 0x124, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7822fc | 43 |
| expr_87 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7822fc | 44 |
| expr_89 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7822fc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000484, 8), (const, 0x130, 8) | — | — |
| stmt_92 | StmtNode | call | 0x782304 | 46 |
| expr_93 | ExprNode | None (ram, 0x781d48, 8), (unique, 0x100008ab, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_94 | StmtNode | assignment | 0x782304 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x782304 | 48 |
| expr_97 | ExprNode | (unique, 0x100008ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x782308 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x782308 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x782308 | 51 |
| expr_103 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x782308 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000494, 8), (const, 0x128, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78230c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x78230c | 54 |
| expr_109 | ExprNode | None (ram, 0x782334, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x782310 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x782310 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x782314 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 1) (unique, 0x100008b3, 1), (const, 0x7, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x782314 | 58 |
| expr_117 | ExprNode | (unique, 0x100008b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x782318 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x78231c | 60 |
| expr_121 | ExprNode | None (ram, 0x782334, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x782324 | 61 |
| expr_123 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x782324 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bc, 8), (const, 0x698, 8) | — | — |
| stmt_126 | StmtNode | store | 0x782328 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x31, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x782328 | 64 |
| expr_129 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x782328 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cc, 8), (const, 0x694, 8) | — | — |
| stmt_132 | StmtNode | store | 0x78232c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78232c | 67 |
| expr_135 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78232c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x698, 8) | — | — |
| stmt_138 | StmtNode | call | 0x782330 | 69 |
| expr_139 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x782330 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4) | — | — |
| stmt_142 | StmtNode | load | 0x782334 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x782334 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x782334 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x782334 | 74 |
| expr_149 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x782334 | 75 |
| expr_151 | ExprNode | (unique, 0x10000694, 8) (unique, 0x100004bc, 8), (const, 0x64, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x782334 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000694, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x782338 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000111, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x782338 | 78 |
| expr_157 | ExprNode | None (ram, 0x7825d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x782338 | 79 |
| expr_159 | ExprNode | (unique, 0x10000110, 1) (unique, 0x100008b4, 1), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x782338 | 80 |
| expr_161 | ExprNode | (unique, 0x10000111, 1) (unique, 0x10000110, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x782338 | 81 |
| expr_163 | ExprNode | (unique, 0x100008b4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | load | 0x78233c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78233c | 83 |
| expr_167 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78233c | 84 |
| expr_169 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78233c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cc, 8), (const, 0x128, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x782340 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x782340 | 87 |
| expr_175 | ExprNode | None (ram, 0x78238c, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x782344 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x782344 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x782348 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 1) (unique, 0x100008b5, 1), (const, 0x7, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x782348 | 91 |
| expr_183 | ExprNode | (unique, 0x100008b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x78234c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x782350 | 93 |
| expr_187 | ExprNode | None (ram, 0x78238c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x782354 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x782354 | 95 |
| expr_191 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x782354 | 96 |
| expr_193 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x782354 | 97 |
| expr_195 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x782354 | 98 |
| expr_197 | ExprNode | (unique, 0x10000794, 8) (unique, 0x100006ac, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x782354 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000794, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x782358 | 100 |
| expr_201 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x78235c | 101 |
| expr_203 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78235c | 102 |
| expr_205 | ExprNode | (unique, 0x10000847, 8) (unique, 0x1000083f, 8), (const, 0x130, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78235c | 103 |
| expr_207 | ExprNode | (unique, 0x1000084f, 8) (unique, 0x10000847, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78235c | 104 |
| expr_209 | ExprNode | (unique, 0x10000857, 8) (unique, 0x1000084f, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78235c | 105 |
| expr_211 | ExprNode | (unique, 0x1000085f, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78235c | 106 |
| expr_213 | ExprNode | (unique, 0x10000867, 8) (unique, 0x1000085f, 8), (const, 0x130, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78235c | 107 |
| expr_215 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x10000867, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78235c | 108 |
| expr_217 | ExprNode | (unique, 0x10000877, 8) (unique, 0x1000086f, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x78235c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000857, 8) | — | — |
| stmt_220 | StmtNode | load | 0x78235c | 110 |
| expr_221 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000877, 8) | — | — |
| stmt_222 | StmtNode | load | 0x782360 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004fc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x782360 | 112 |
| expr_225 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x782360 | 113 |
| expr_227 | ExprNode | (unique, 0x10000244, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x782360 | 114 |
| expr_229 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x782360 | 115 |
| expr_231 | ExprNode | (unique, 0x10000504, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x782360 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000504, 8), (const, 0x130, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x782364 | 117 |
| expr_235 | ExprNode | (unique, 0x1000087f, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x782364 | 118 |
| expr_237 | ExprNode | (unique, 0x10000887, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | load | 0x782364 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000087f, 8) | — | — |
| stmt_240 | StmtNode | load | 0x782364 | 120 |
| expr_241 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000887, 8) | — | — |
| stmt_242 | StmtNode | load | 0x782368 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x782368 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x782374 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (unique, 0x100008b6, 4), (unique, 0x100008ba, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x782374 | 124 |
| expr_249 | ExprNode | (register, 0x5024, 4) (unique, 0x100008be, 4), (unique, 0x100008c2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x782374 | 125 |
| expr_251 | ExprNode | (unique, 0x100008b6, 4) (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x782374 | 126 |
| expr_253 | ExprNode | (unique, 0x100008ba, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x782374 | 127 |
| expr_255 | ExprNode | (unique, 0x100008be, 4) (register, 0x5024, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x782374 | 128 |
| expr_257 | ExprNode | (unique, 0x100008c2, 4) (register, 0x5044, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x782378 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x782378 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x782380 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x782388 | 132 |
| expr_265 | ExprNode | (unique, 0x2800, 1) (const, 0x3f19999a, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x782388 | 133 |
| expr_267 | ExprNode | None (ram, 0x7825d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x782398 | 134 |
| expr_269 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x41c80000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x782398 | 135 |
| expr_271 | ExprNode | None (ram, 0x782594, 1), (unique, 0x2b00, 1) | — | — |
| stmt_272 | StmtNode | load | 0x78239c | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78239c | 137 |
| expr_275 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78239c | 138 |
| expr_277 | ExprNode | (unique, 0x10000514, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78239c | 139 |
| expr_279 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x10000514, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78239c | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006d4, 8), (const, 0x5a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7823a0 | 141 |
| expr_283 | ExprNode | (unique, 0x24300, 1) (unique, 0x100008c6, 1), (const, 0xf8, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7823a0 | 142 |
| expr_285 | ExprNode | (unique, 0x100008c6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7823a4 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x7823a8 | 144 |
| expr_289 | ExprNode | None (ram, 0x782594, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | load | 0x7823ac | 145 |
| expr_291 | ExprNode | (unique, 0x1000088f, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7823ac | 146 |
| expr_293 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7823ac | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026c, 8), (const, 0x568, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7823b0 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000112, 1), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x7823b0 | 149 |
| expr_299 | ExprNode | None (ram, 0x782474, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7823b0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000112, 1) (unique, 0x100008c7, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7823b0 | 151 |
| expr_303 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x1000088f, 8) | — | — |
| stmt_304 | StmtNode | call | 0x7823bc | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_306 | StmtNode | assignment | 0x7823bc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x14f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7823c0 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7823c0 | 155 |
| expr_311 | ExprNode | None (ram, 0x782474, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | load | 0x7823c4 | 156 |
| expr_313 | ExprNode | (unique, 0x100008cf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7823c4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7823c4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7823c4 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052c, 8), (const, 0x128, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7823c4 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (unique, 0x100008cf, 8) | — | — |
| stmt_322 | StmtNode | call | 0x7823d0 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_324 | StmtNode | assignment | 0x7823d0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x158, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7823d4 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x7823d8 | 164 |
| expr_329 | ExprNode | None (ram, 0x782474, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | load | 0x7823dc | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7823dc | 166 |
| expr_333 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7823dc | 167 |
| expr_335 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7823dc | 168 |
| expr_337 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x1000053c, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7823dc | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006ec, 8), (const, 0x5a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7823e0 | 170 |
| expr_341 | ExprNode | (unique, 0x24300, 1) (unique, 0x100008d7, 1), (const, 0xf8, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7823e0 | 171 |
| expr_343 | ExprNode | (unique, 0x100008d7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7823e4 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x7823e8 | 173 |
| expr_347 | ExprNode | None (ram, 0x782474, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | load | 0x7823ec | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7823ec | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7823ec | 176 |
| expr_353 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7823ec | 177 |
| expr_355 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7823ec | 178 |
| expr_357 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7823ec | 179 |
| expr_359 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7823ec | 180 |
| expr_361 | ExprNode | (unique, 0x10000554, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7823ec | 181 |
| expr_363 | ExprNode | (unique, 0x10000564, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7823ec | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000554, 8), (const, 0x68, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7823ec | 183 |
| expr_367 | ExprNode | (unique, 0x10000704, 8) (unique, 0x10000564, 8), (const, 0x68, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7823ec | 184 |
| expr_369 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x10000704, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7823ec | 185 |
| expr_371 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100007c4, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7823f0 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7823f0 | 187 |
| expr_375 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7823f0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000574, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7823f0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000714, 8) (unique, 0x10000574, 8), (const, 0x68, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7823f0 | 190 |
| expr_381 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x10000714, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7823f0 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007d4, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7823fc | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x782400 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x782400 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x782404 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x782404 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x782408 | 197 |
| expr_395 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | call | 0x78240c | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_398 | StmtNode | assignment | 0x78240c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x198, 4) | — | — |
| stmt_400 | StmtNode | load | 0x782410 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000584, 8) | — | — |
| stmt_402 | StmtNode | load | 0x782410 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x782410 | 202 |
| expr_405 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x782410 | 203 |
| expr_407 | ExprNode | (unique, 0x100002e4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x782410 | 204 |
| expr_409 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x782410 | 205 |
| expr_411 | ExprNode | (unique, 0x10000584, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x782410 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d4, 8), (const, 0x68, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x782410 | 207 |
| expr_415 | ExprNode | (unique, 0x10000594, 8) (unique, 0x100002ec, 8), (const, 0x68, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x782410 | 208 |
| expr_417 | ExprNode | (unique, 0x10000724, 8) (unique, 0x10000594, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x782410 | 209 |
| expr_419 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000724, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | load | 0x782414 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x782414 | 211 |
| expr_423 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x782414 | 212 |
| expr_425 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x100002fc, 8), (const, 0x68, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x782414 | 213 |
| expr_427 | ExprNode | (unique, 0x10000734, 8) (unique, 0x100005a4, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x782414 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000734, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x782418 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x78241c | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x78241c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x782420 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x782420 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x782424 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7822a8 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7822a8 | if ((unique, 0x2800, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x7822ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7822ac | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7822ac | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7822ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8), (const, 0x124, 8) | inferred |
| 6 | 0x7822b0 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 7 | 0x7822b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 8 | 0x7822b8 | if ((register, 0x100, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (register, 0x100, 1) | inferred |
| 9 | 0x7822bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7822bc | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7822bc | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x568, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000015c, 8), (const, 0x568, 8) | inferred |
| 12 | 0x7822bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000464, 8), (const, 0x2, 8) | inferred |
| 13 | 0x7822c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010d, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7822c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x7822c0 | (unique, 0x1000010c, 1) = int_right((unique, 0x1000089f, 1), (const, 0x5, 4)) | (unique, 0x1000010c, 1) | (unique, 0x1000089f, 1), (const, 0x5, 4) | inferred |
| 16 | 0x7822c0 | (unique, 0x1000010d, 1) = int_and((unique, 0x1000010c, 1), (const, 0x1, 1)) | (unique, 0x1000010d, 1) | (unique, 0x1000010c, 1), (const, 0x1, 1) | inferred |
| 17 | 0x7822c0 | (unique, 0x1000089f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000089f, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x7822c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 19 | 0x7822d0 | (ram, 0x326660, 8)((unique, 0x100008a0, 8), (unique, 0x23700, 8)) |  | (ram, 0x326660, 8), (unique, 0x100008a0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x7822d0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x58, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x58, 4) | inferred |
| 21 | 0x7822d0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x58, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x58, 4) | inferred |
| 22 | 0x7822d0 | (register, 0x4008, 2) = indirect((const, 0x0, 2), (const, 0x58, 4)) | (register, 0x4008, 2) | (const, 0x0, 2), (const, 0x58, 4) | inferred |
| 23 | 0x7822d0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5000, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (const, 0x58, 4) | inferred |
| 24 | 0x7822d0 | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7822d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x7822d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 27 | 0x7822d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010f, 1), (const, 0x0, 1) | inferred |
| 28 | 0x7822d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7822f8, 1) |  | (ram, 0x7822f8, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x7822d8 | (unique, 0x1000010e, 1) = int_right((unique, 0x100008a8, 1), (const, 0x4, 4)) | (unique, 0x1000010e, 1) | (unique, 0x100008a8, 1), (const, 0x4, 4) | inferred |
| 30 | 0x7822d8 | (unique, 0x1000010f, 1) = int_and((unique, 0x1000010e, 1), (const, 0x1, 1)) | (unique, 0x1000010f, 1) | (unique, 0x1000010e, 1), (const, 0x1, 1) | inferred |
| 31 | 0x7822d8 | (unique, 0x100008a8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008a8, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x7822e8 | (unique, 0x2b00, 1) = float_less((const, 0x41a00000, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x2b00, 1) | (const, 0x41a00000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 33 | 0x7822e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7822f8, 1) |  | (ram, 0x7822f8, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x7822f0 | (unique, 0x74700, 1) = int_and((unique, 0x100008a9, 1), (const, 0xef, 1)) | (unique, 0x74700, 1) | (unique, 0x100008a9, 1), (const, 0xef, 1) | inferred |
| 35 | 0x7822f0 | (unique, 0x100008a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008a9, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x7822f4 | *((unique, 0xbc00, 8)) = (unique, 0x100008aa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008aa, 1) | exact |
| 37 | 0x7822f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 38 | 0x7822f4 | (unique, 0x100008aa, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100008aa, 1) | (unique, 0x74700, 1) | inferred |
| 39 | 0x7822f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7822f8 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7822f8 | (unique, 0x10000474, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7822f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000474, 8), (const, 0x124, 8) | inferred |
| 43 | 0x7822fc | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7822fc | (unique, 0x10000484, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7822fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x10000484, 8), (const, 0x130, 8) | inferred |
| 46 | 0x782304 | (ram, 0x781d48, 8)((unique, 0x100008ab, 8), (register, 0x5000, 4), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x781d48, 8), (unique, 0x100008ab, 8), (register, 0x5000, 4),... | inferred |
| 47 | 0x782304 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | inferred |
| 48 | 0x782304 | (unique, 0x100008ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x782308 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x782308 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x782308 | (unique, 0x10000494, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 52 | 0x782308 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x128, 8) | inferred |
| 53 | 0x78230c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x78230c | if ((unique, 0x31600, 1)) goto (ram, 0x782334, 1) |  | (ram, 0x782334, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x782310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x782310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 57 | 0x782314 | (unique, 0x24300, 1) = int_and((unique, 0x100008b3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100008b3, 1), (const, 0x7, 1) | inferred |
| 58 | 0x782314 | (unique, 0x100008b3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008b3, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x782318 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 60 | 0x78231c | if ((register, 0x108, 1)) goto (ram, 0x782334, 1) |  | (ram, 0x782334, 1), (register, 0x108, 1) | inferred |
| 61 | 0x782324 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x782324 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x698, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bc, 8), (const, 0x698, 8) | inferred |
| 63 | 0x782328 | *((unique, 0xbc00, 8)) = (const, 0x31, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x31, 1) | exact |
| 64 | 0x782328 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x782328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x694, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cc, 8), (const, 0x694, 8) | inferred |
| 66 | 0x78232c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 67 | 0x78232c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x78232c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x698, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x698, 8) | inferred |
| 69 | 0x782330 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x782330 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4) | inferred |
| 71 | 0x782334 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x782334 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 73 | 0x782334 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x782334 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 75 | 0x782334 | (unique, 0x10000694, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x64, 8)) | (unique, 0x10000694, 8) | (unique, 0x100004bc, 8), (const, 0x64, 8) | inferred |
| 76 | 0x782334 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000694, 8), (const, 0x2, 8) | inferred |
| 77 | 0x782338 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000111, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000111, 1), (const, 0x0, 1) | inferred |
| 78 | 0x782338 | if ((unique, 0x30c00, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x782338 | (unique, 0x10000110, 1) = int_right((unique, 0x100008b4, 1), (const, 0x4, 4)) | (unique, 0x10000110, 1) | (unique, 0x100008b4, 1), (const, 0x4, 4) | inferred |
| 80 | 0x782338 | (unique, 0x10000111, 1) = int_and((unique, 0x10000110, 1), (const, 0x1, 1)) | (unique, 0x10000111, 1) | (unique, 0x10000110, 1), (const, 0x1, 1) | inferred |
| 81 | 0x782338 | (unique, 0x100008b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008b4, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x78233c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x78233c | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x78233c | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 85 | 0x78233c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cc, 8), (const, 0x128, 8) | inferred |
| 86 | 0x782340 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x782340 | if ((unique, 0x31600, 1)) goto (ram, 0x78238c, 1) |  | (ram, 0x78238c, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x782344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x782344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 90 | 0x782348 | (unique, 0x24300, 1) = int_and((unique, 0x100008b5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100008b5, 1), (const, 0x7, 1) | inferred |
| 91 | 0x782348 | (unique, 0x100008b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008b5, 1) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x78234c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 93 | 0x782350 | if ((register, 0x108, 1)) goto (ram, 0x78238c, 1) |  | (ram, 0x78238c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x782354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x782354 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x782354 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 97 | 0x782354 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 98 | 0x782354 | (unique, 0x10000794, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 99 | 0x782354 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000794, 8), (const, 0x18, 8) | inferred |
| 100 | 0x782358 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x78235c | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 102 | 0x78235c | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x130, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000083f, 8), (const, 0x130, 8) | inferred |
| 103 | 0x78235c | (unique, 0x1000084f, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x10000847, 8), (const, 0x0, 8) | inferred |
| 104 | 0x78235c | (unique, 0x10000857, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x4, 8)) | (unique, 0x10000857, 8) | (unique, 0x1000084f, 8), (const, 0x4, 8) | inferred |
| 105 | 0x78235c | (unique, 0x1000085f, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 106 | 0x78235c | (unique, 0x10000867, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x130, 8)) | (unique, 0x10000867, 8) | (unique, 0x1000085f, 8), (const, 0x130, 8) | inferred |
| 107 | 0x78235c | (unique, 0x1000086f, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0x10000867, 8), (const, 0x0, 8) | inferred |
| 108 | 0x78235c | (unique, 0x10000877, 8) = ptrsub((unique, 0x1000086f, 8), (const, 0x8, 8)) | (unique, 0x10000877, 8) | (unique, 0x1000086f, 8), (const, 0x8, 8) | inferred |
| 109 | 0x78235c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000857, 8) | exact |
| 110 | 0x78235c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000877, 8) | exact |
| 111 | 0x782360 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004fc, 8) | exact |
| 112 | 0x782360 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x782360 | (unique, 0x10000244, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x782360 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 115 | 0x782360 | (unique, 0x10000504, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 116 | 0x782360 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (unique, 0x10000504, 8), (const, 0x130, 8) | inferred |
| 117 | 0x782364 | (unique, 0x1000087f, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000087f, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 118 | 0x782364 | (unique, 0x10000887, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000887, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 119 | 0x782364 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000087f, 8) | exact |
| 120 | 0x782364 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000887, 8) | exact |
| 121 | 0x782368 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x782368 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 123 | 0x782374 | (register, 0x5020, 4) = float_mult((unique, 0x100008b6, 4), (unique, 0x100008ba, 4)) | (register, 0x5020, 4) | (unique, 0x100008b6, 4), (unique, 0x100008ba, 4) | inferred |
| 124 | 0x782374 | (register, 0x5024, 4) = float_mult((unique, 0x100008be, 4), (unique, 0x100008c2, 4)) | (register, 0x5024, 4) | (unique, 0x100008be, 4), (unique, 0x100008c2, 4) | inferred |
| 125 | 0x782374 | (unique, 0x100008b6, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008b6, 4) | (register, 0x5020, 4) | inferred |
| 126 | 0x782374 | (unique, 0x100008ba, 4) = cast((register, 0x5040, 4)) | (unique, 0x100008ba, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x782374 | (unique, 0x100008be, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008be, 4) | (register, 0x5024, 4) | inferred |
| 128 | 0x782374 | (unique, 0x100008c2, 4) = cast((register, 0x5044, 4)) | (unique, 0x100008c2, 4) | (register, 0x5044, 4) | inferred |
| 129 | 0x782378 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x782378 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x782380 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 132 | 0x782388 | (unique, 0x2800, 1) = float_less((const, 0x3f19999a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f19999a, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x782388 | if ((unique, 0x2800, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (unique, 0x2800, 1) | inferred |
| 134 | 0x782398 | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffffcc, 4), (const, 0x41c80000, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x41c80000, 4) | inferred |
| 135 | 0x782398 | if ((unique, 0x2b00, 1)) goto (ram, 0x782594, 1) |  | (ram, 0x782594, 1), (unique, 0x2b00, 1) | inferred |
| 136 | 0x78239c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x78239c | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x78239c | (unique, 0x10000514, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 139 | 0x78239c | (unique, 0x100006d4, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 140 | 0x78239c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d4, 8), (const, 0x5a, 8) | inferred |
| 141 | 0x7823a0 | (unique, 0x24300, 1) = int_and((unique, 0x100008c6, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100008c6, 1), (const, 0xf8, 1) | inferred |
| 142 | 0x7823a0 | (unique, 0x100008c6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008c6, 1) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x7823a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 144 | 0x7823a8 | if ((register, 0x108, 1)) goto (ram, 0x782594, 1) |  | (ram, 0x782594, 1), (register, 0x108, 1) | inferred |
| 145 | 0x7823ac | (unique, 0x1000088f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000088f, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x7823ac | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7823ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026c, 8), (const, 0x568, 8) | inferred |
| 148 | 0x7823b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000112, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000112, 1), (const, 0x0, 8) | inferred |
| 149 | 0x7823b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x782474, 1) |  | (ram, 0x782474, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x7823b0 | (unique, 0x10000112, 1) = int_and((unique, 0x100008c7, 8), (const, 0x1, 8)) | (unique, 0x10000112, 1) | (unique, 0x100008c7, 8), (const, 0x1, 8) | inferred |
| 151 | 0x7823b0 | (unique, 0x100008c7, 8) = cast((unique, 0x1000088f, 8)) | (unique, 0x100008c7, 8) | (unique, 0x1000088f, 8) | inferred |
| 152 | 0x7823bc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 153 | 0x7823bc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x14f, 4) | inferred |
| 154 | 0x7823c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7823c0 | if ((unique, 0x31600, 1)) goto (ram, 0x782474, 1) |  | (ram, 0x782474, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x7823c4 | (unique, 0x100008cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008cf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x7823c4 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7823c4 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7823c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052c, 8), (const, 0x128, 8) | inferred |
| 160 | 0x7823c4 | (register, 0x40a0, 8) = cast((unique, 0x100008cf, 8)) | (register, 0x40a0, 8) | (unique, 0x100008cf, 8) | inferred |
| 161 | 0x7823d0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 162 | 0x7823d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x158, 4) | inferred |
| 163 | 0x7823d4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x7823d8 | if ((register, 0x108, 1)) goto (ram, 0x782474, 1) |  | (ram, 0x782474, 1), (register, 0x108, 1) | inferred |
| 165 | 0x7823dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x7823dc | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7823dc | (unique, 0x1000053c, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7823dc | (unique, 0x100006ec, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7823dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ec, 8), (const, 0x5a, 8) | inferred |
| 170 | 0x7823e0 | (unique, 0x24300, 1) = int_and((unique, 0x100008d7, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100008d7, 1), (const, 0xf8, 1) | inferred |
| 171 | 0x7823e0 | (unique, 0x100008d7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008d7, 1) | (unique, 0x4a100, 1) | inferred |
| 172 | 0x7823e4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 173 | 0x7823e8 | if ((register, 0x108, 1)) goto (ram, 0x782474, 1) |  | (ram, 0x782474, 1), (register, 0x108, 1) | inferred |
| 174 | 0x7823ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 175 | 0x7823ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 176 | 0x7823ec | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7823ec | (unique, 0x100002ac, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7823ec | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7823ec | (unique, 0x1000054c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7823ec | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7823ec | (unique, 0x10000564, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7823ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000554, 8), (const, 0x68, 8) | inferred |
| 183 | 0x7823ec | (unique, 0x10000704, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x68, 8)) | (unique, 0x10000704, 8) | (unique, 0x10000564, 8), (const, 0x68, 8) | inferred |
| 184 | 0x7823ec | (unique, 0x100007c4, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7823ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007c4, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7823f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x7823f0 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7823f0 | (unique, 0x10000574, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7823f0 | (unique, 0x10000714, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x68, 8)) | (unique, 0x10000714, 8) | (unique, 0x10000574, 8), (const, 0x68, 8) | inferred |
| 190 | 0x7823f0 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (unique, 0x10000714, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7823f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d4, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7823fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x782400 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x782400 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x782404 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 196 | 0x782404 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x782408 | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 198 | 0x78240c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 199 | 0x78240c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x198, 4) | inferred |
| 200 | 0x782410 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 201 | 0x782410 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x782410 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x782410 | (unique, 0x100002e4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 204 | 0x782410 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x782410 | (unique, 0x10000584, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 206 | 0x782410 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d4, 8), (const, 0x68, 8) | inferred |
| 207 | 0x782410 | (unique, 0x10000594, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x68, 8)) | (unique, 0x10000594, 8) | (unique, 0x100002ec, 8), (const, 0x68, 8) | inferred |
| 208 | 0x782410 | (unique, 0x10000724, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 209 | 0x782410 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000724, 8), (const, 0x4, 8) | inferred |
| 210 | 0x782414 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x782414 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x782414 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x68, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100002fc, 8), (const, 0x68, 8) | inferred |
| 213 | 0x782414 | (unique, 0x10000734, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 214 | 0x782414 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000734, 8), (const, 0x8, 8) | inferred |
| 215 | 0x782418 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x78241c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x78241c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x782420 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 219 | 0x782420 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x782424 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 221 | 0x78242c | (unique, 0x2800, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x78242c | if ((unique, 0x2800, 1)) goto (ram, 0x782474, 1) |  | (ram, 0x782474, 1), (unique, 0x2800, 1) | inferred |
| 223 | 0x782438 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 224 | 0x782438 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4) | inferred |
| 225 | 0x78243c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005b4, 8) | exact |
| 226 | 0x78243c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x78243c | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x78243c | (unique, 0x1000031c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 229 | 0x78243c | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x78243c | (unique, 0x100005b4, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 231 | 0x78243c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030c, 8), (const, 0x68, 8) | inferred |
| 232 | 0x78243c | (unique, 0x100005c4, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x68, 8)) | (unique, 0x100005c4, 8) | (unique, 0x10000324, 8), (const, 0x68, 8) | inferred |
| 233 | 0x78243c | (unique, 0x10000744, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 234 | 0x78243c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000744, 8), (const, 0x4, 8) | inferred |
| 235 | 0x782440 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x782440 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x782440 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x68, 8)) | (unique, 0x100005d4, 8) | (unique, 0x10000334, 8), (const, 0x68, 8) | inferred |
| 238 | 0x782440 | (unique, 0x10000754, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 239 | 0x782440 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000754, 8), (const, 0x8, 8) | inferred |
| 240 | 0x78244c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x782450 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x782450 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x782454 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x782454 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x782458 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 246 | 0x782460 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x782460 | if ((unique, 0x2b00, 1)) goto (ram, 0x782474, 1) |  | (ram, 0x782474, 1), (unique, 0x2b00, 1) | inferred |
| 248 | 0x782468 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 249 | 0x782468 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x206, 4) | inferred |
| 250 | 0x782470 | (ram, 0x320410, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 251 | 0x782470 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x209, 4) | inferred |
| 252 | 0x782474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x782474 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 254 | 0x782474 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x782474 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000344, 8), (const, 0x4a8, 8) | inferred |
| 256 | 0x782480 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x782480 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 258 | 0x782484 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffcc, 4), (const, 0xc1c80000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc1c80000, 4) | inferred |
| 259 | 0x782488 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 260 | 0x782494 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 261 | 0x782494 | if ((unique, 0x2b00, 1)) goto (ram, 0x782594, 1) |  | (ram, 0x782594, 1), (unique, 0x2b00, 1) | inferred |
| 262 | 0x7824a0 | (unique, 0x2b00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40a00000, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x7824a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x78250c, 1) |  | (ram, 0x78250c, 1), (unique, 0x2b00, 1) | inferred |
| 264 | 0x7824a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x7824a4 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7824a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035c, 8), (const, 0x5a0, 8) | inferred |
| 267 | 0x7824a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7824a8 | if ((unique, 0x31600, 1)) goto (ram, 0x78250c, 1) |  | (ram, 0x78250c, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x7824ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x7824ac | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7824ac | (unique, 0x100005f4, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7824ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f4, 8), (const, 0x128, 8) | inferred |
| 273 | 0x7824b0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7824b0 | if ((unique, 0x31600, 1)) goto (ram, 0x78250c, 1) |  | (ram, 0x78250c, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x7824b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 276 | 0x7824b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x5a, 8) | inferred |
| 277 | 0x7824b8 | (unique, 0x24300, 1) = int_and((unique, 0x100008d8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100008d8, 1), (const, 0x7, 1) | inferred |
| 278 | 0x7824b8 | (unique, 0x100008d8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008d8, 1) | (unique, 0x4a100, 1) | inferred |
| 279 | 0x7824bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 280 | 0x7824c0 | if ((register, 0x108, 1)) goto (ram, 0x78250c, 1) |  | (ram, 0x78250c, 1), (register, 0x108, 1) | inferred |
| 281 | 0x7824cc | (unique, 0x100008d9, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100008d9, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 282 | 0x7824cc | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5000, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (const, 0x26a, 4) | inferred |
| 283 | 0x7824cc | (register, 0x4000, 8) = cast((unique, 0x100008d9, 8)) | (register, 0x4000, 8) | (unique, 0x100008d9, 8) | inferred |
| 284 | 0x7824d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x7824d4 | if ((register, 0x108, 1)) goto (ram, 0x7824e4, 1) |  | (ram, 0x7824e4, 1), (register, 0x108, 1) | inferred |
| 286 | 0x7824d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008e1, 8) | exact |
| 287 | 0x7824d8 | (unique, 0x10000384, 8) = ptradd((register, 0x40a0, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x10000384, 8) | (register, 0x40a0, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 288 | 0x7824d8 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7824d8 | (unique, 0x10000604, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0x10000604, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 290 | 0x7824d8 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000604, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7824d8 | (unique, 0x10000804, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x1000076c, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7824d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000804, 8), (const, 0x8, 8) | inferred |
| 293 | 0x7824d8 | (unique, 0x100008e1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100008e1, 8) | (unique, 0xbc00, 8) | inferred |
| 294 | 0x7824dc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 295 | 0x7824e0 | if ((register, 0x108, 1)) goto (ram, 0x78250c, 1) |  | (ram, 0x78250c, 1), (register, 0x108, 1) | inferred |
| 296 | 0x7824e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000614, 8) | exact |
| 297 | 0x7824e4 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 298 | 0x7824e4 | (unique, 0x100003a4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7824e4 | (unique, 0x10000614, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7824e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7824e8 | if ((unique, 0x31600, 1)) goto (ram, 0x78250c, 1) |  | (ram, 0x78250c, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x7824ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x7824ec | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7824ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ac, 8), (const, 0x5a0, 8) | inferred |
| 305 | 0x782508 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x42, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x42, 2), (const... | inferred |
| 306 | 0x782508 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x299, 4) | inferred |
| 307 | 0x78250c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x78250c | (stack, 0xffffffffffffffcc, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 309 | 0x78250c | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x78250c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bc, 8), (const, 0x634, 8) | inferred |
| 311 | 0x782518 | (unique, 0x100008e9, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100008e9, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 312 | 0x782518 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2a4, 4) | inferred |
| 313 | 0x782518 | (register, 0x4000, 8) = cast((unique, 0x100008e9, 8)) | (register, 0x4000, 8) | (unique, 0x100008e9, 8) | inferred |
| 314 | 0x78251c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x78251c | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x78251c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cc, 8), (const, 0x568, 8) | inferred |
| 317 | 0x782520 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 318 | 0x782524 | if ((register, 0x108, 1)) goto (ram, 0x782538, 1) |  | (ram, 0x782538, 1), (register, 0x108, 1) | inferred |
| 319 | 0x782528 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 320 | 0x782528 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 321 | 0x782528 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 322 | 0x782528 | if ((unique, 0x30c00, 1)) goto (ram, 0x782554, 1) |  | (ram, 0x782554, 1), (unique, 0x30c00, 1) | inferred |
| 323 | 0x782528 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 324 | 0x782530 | (register, 0x5020, 4) = copy((const, 0x41400000, 4)) | (register, 0x5020, 4) | (const, 0x41400000, 4) | inferred |
| 325 | 0x782534 | branch((ram, 0x78254c, 1)) |  | (ram, 0x78254c, 1) | inferred |
| 326 | 0x78253c | (unique, 0x7e500, 8) = int_and((unique, 0x100008f1, 8), (const, 0x8000, 8)) | (unique, 0x7e500, 8) | (unique, 0x100008f1, 8), (const, 0x8000, 8) | inferred |
| 327 | 0x78253c | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 328 | 0x78253c | (unique, 0x100008f1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008f1, 8) | (register, 0x4040, 8) | inferred |
| 329 | 0x782548 | if ((register, 0x108, 1)) goto (ram, 0x78254c, 1) |  | (ram, 0x78254c, 1), (register, 0x108, 1) | inferred |
| 330 | 0x782548 | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 331 | 0x782548 | (register, 0x5020, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5020, 4) | (const, 0x40c00000, 4) | inferred |
| 332 | 0x78254c | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffcc, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x78254c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 334 | 0x78254c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 335 | 0x782550 | branch((ram, 0x78257c, 1)) |  | (ram, 0x78257c, 1) | inferred |
| 336 | 0x782554 | (unique, 0x100008f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008f9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x782554 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x782554 | (unique, 0x10000634, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 339 | 0x782554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000634, 8), (const, 0x128, 8) | inferred |
| 340 | 0x782554 | (register, 0x40a0, 8) = cast((unique, 0x100008f9, 8)) | (register, 0x40a0, 8) | (unique, 0x100008f9, 8) | inferred |
| 341 | 0x782558 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 342 | 0x782558 | if ((unique, 0x31600, 1)) goto (ram, 0x782570, 1) |  | (ram, 0x782570, 1), (unique, 0x31600, 1) | inferred |
| 343 | 0x782564 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 344 | 0x782564 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x369, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x369, 4) | inferred |
| 345 | 0x782568 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 346 | 0x78256c | if ((register, 0x108, 1)) goto (ram, 0x7825e4, 1) |  | (ram, 0x7825e4, 1), (register, 0x108, 1) | inferred |
| 347 | 0x782570 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 348 | 0x782578 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffcc, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3e800000, 4) | inferred |
| 349 | 0x78257c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x78257c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x78257c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 352 | 0x78257c | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x78257c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ec, 8), (const, 0x634, 8) | inferred |
| 354 | 0x782580 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x782588 | (unique, 0x138c00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x138c00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 356 | 0x782588 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 357 | 0x782588 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 358 | 0x782588 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 359 | 0x782588 | if ((unique, 0x138c00, 1)) goto (ram, 0x78258c, 1) |  | (ram, 0x78258c, 1), (unique, 0x138c00, 1) | inferred |
| 360 | 0x782588 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 361 | 0x782588 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x782588 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 363 | 0x782588 | (unique, 0x1b500, 1) = float_nan((register, 0x5120, 4)) | (unique, 0x1b500, 1) | (register, 0x5120, 4) | inferred |
| 364 | 0x782588 | if ((unique, 0x10000142, 1)) goto (ram, 0x78258c, 1) |  | (ram, 0x78258c, 1), (unique, 0x10000142, 1) | inferred |
| 365 | 0x782588 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 366 | 0x782588 | (register, 0x101, 1) = float_equal((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 367 | 0x782588 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 368 | 0x782588 | (unique, 0x10000142, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000142, 1) | (unique, 0x1b500, 1) | inferred |
| 369 | 0x78258c | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 370 | 0x78258c | if ((unique, 0x10000143, 1)) goto (ram, 0x782590, 1) |  | (ram, 0x782590, 1), (unique, 0x10000143, 1) | inferred |
| 371 | 0x78258c | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 372 | 0x78258c | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 373 | 0x78258c | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 374 | 0x78258c | (unique, 0x10000143, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000143, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 375 | 0x78258c | (unique, 0x10000897, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000897, 4) | (register, 0x5100, 4) | inferred |
| 376 | 0x78258c | (unique, 0x1000089b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000089b, 4) | (register, 0x5000, 4) | inferred |
| 377 | 0x782590 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 378 | 0x782590 | (register, 0x5000, 4) = phi((unique, 0x10000897, 4), (unique, 0x1000089b, 4)) | (register, 0x5000, 4) | (unique, 0x10000897, 4), (unique, 0x1000089b, 4) | inferred |
| 379 | 0x782590 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x782590 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fc, 8), (const, 0x634, 8) | inferred |
| 381 | 0x782594 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (re... | inferred |
| 382 | 0x782598 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x782598 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x782598 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040c, 8), (const, 0x634, 8) | inferred |
| 385 | 0x7825a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 386 | 0x7825a4 | if ((register, 0x100, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (register, 0x100, 1) | inferred |
| 387 | 0x7825a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 388 | 0x7825a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 389 | 0x7825ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000114, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000114, 1), (const, 0x0, 1) | inferred |
| 390 | 0x7825ac | if ((unique, 0x30c00, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x7825ac | (unique, 0x10000113, 1) = int_right((unique, 0x10000901, 1), (const, 0x6, 4)) | (unique, 0x10000113, 1) | (unique, 0x10000901, 1), (const, 0x6, 4) | inferred |
| 392 | 0x7825ac | (unique, 0x10000114, 1) = int_and((unique, 0x10000113, 1), (const, 0x1, 1)) | (unique, 0x10000114, 1) | (unique, 0x10000113, 1), (const, 0x1, 1) | inferred |
| 393 | 0x7825ac | (unique, 0x10000901, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000901, 1) | (unique, 0x4a100, 1) | inferred |
| 394 | 0x7825b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x7825b0 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7825b0 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7825b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065c, 8), (const, 0x128, 8) | inferred |
| 398 | 0x7825b4 | (unique, 0x74700, 1) = int_or((unique, 0x10000902, 1), (const, 0x40, 1)) | (unique, 0x74700, 1) | (unique, 0x10000902, 1), (const, 0x40, 1) | inferred |
| 399 | 0x7825b4 | (unique, 0x10000902, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000902, 1) | (unique, 0x4a100, 1) | inferred |
| 400 | 0x7825b8 | *((unique, 0xbc00, 8)) = (unique, 0x10000903, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000903, 1) | exact |
| 401 | 0x7825b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 402 | 0x7825b8 | (unique, 0x10000903, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000903, 1) | (unique, 0x74700, 1) | inferred |
| 403 | 0x7825bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 404 | 0x7825bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9ac, 8) | inferred |
| 405 | 0x7825c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 406 | 0x7825c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa00, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa00, 8) | inferred |
| 407 | 0x7825c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7825c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7825d0, 1) |  | (ram, 0x7825d0, 1), (unique, 0x31600, 1) | inferred |
| 409 | 0x7825c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa00, 8) | inferred |
| 410 | 0x7825cc | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 411 | 0x7825cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x341, 4) | inferred |
| 412 | 0x7825e0 | return  |  | (const, 0x0, 8) | inferred |
| 413 | 0x7825e0 | return  |  | (const, 0x0, 8) | inferred |
| 414 | 0x7825e0 | return  |  | (const, 0x0, 8) | inferred |
| 415 | 0x7825e0 | return  |  | (const, 0x0, 8) | inferred |
| 416 | 0x7825e0 | return  |  | (const, 0x0, 8) | inferred |
| 417 | 0x7825e0 | return  |  | (const, 0x0, 8) | inferred |
| 418 | 0x7825e8 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 419 | 0x7825ec | branch((ram, 0x78254c, 1)) |  | (ram, 0x78254c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x782288\n0x7822a8"]
    BB1["Block 1\n0x7825d0\n0x7825e0"]
    BB2["Block 2\n0x7822ac\n0x7822b8"]
    BB3["Block 3\n0x7825d0\n0x7825e0"]
    BB4["Block 4\n0x7822bc\n0x7822c0"]
    BB5["Block 5\n0x7825d0\n0x7825e0"]
    BB6["Block 6\n0x7822c4\n0x7822d8"]
    BB7["Block 7\n0x7822dc\n0x7822e8"]
    BB8["Block 8\n0x7822ec\n0x7822f4"]
    BB9["Block 9\n0x7822f8\n0x78230c"]
    BB10["Block 10\n0x782310\n0x78231c"]
    BB11["Block 11\n0x782320\n0x782330"]
    BB12["Block 12\n0x782334\n0x782338"]
    BB13["Block 13\n0x7825d0\n0x7825e0"]
    BB14["Block 14\n0x78233c\n0x782340"]
    BB15["Block 15\n0x782344\n0x782350"]
    BB16["Block 16\n0x782354\n0x782388"]
    BB17["Block 17\n0x7825d0\n0x7825e0"]
    BB18["Block 18\n0x78238c\n0x782398"]
    BB19["Block 19\n0x78239c\n0x7823a8"]
    BB20["Block 20\n0x7823ac\n0x7823b0"]
    BB21["Block 21\n0x7823b4\n0x7823c0"]
    BB22["Block 22\n0x7823c4\n0x7823d8"]
    BB23["Block 23\n0x7823dc\n0x7823e8"]
    BB24["Block 24\n0x7823ec\n0x78242c"]
    BB25["Block 25\n0x782430\n0x782460"]
    BB26["Block 26\n0x782464\n0x782470"]
    BB27["Block 27\n0x782474\n0x782494"]
    BB28["Block 28\n0x782498\n0x7824a0"]
    BB29["Block 29\n0x7824a4\n0x7824a8"]
    BB30["Block 30\n0x7824ac\n0x7824b0"]
    BB31["Block 31\n0x7824b4\n0x7824c0"]
    BB32["Block 32\n0x7824c4\n0x7824d4"]
    BB33["Block 33\n0x7824d8\n0x7824e0"]
    BB34["Block 34\n0x7824e4\n0x7824e8"]
    BB35["Block 35\n0x7824ec\n0x782508"]
    BB36["Block 36\n0x78250c\n0x782524"]
    BB37["Block 37\n0x782538\n0x782548"]
    BB38["Block 38\n0x782548\n0x782548"]
    BB39["Block 39\n0x782528\n0x782528"]
    BB40["Block 40\n0x78252c\n0x782534"]
    BB41["Block 41\n0x782554\n0x782558"]
    BB42["Block 42\n0x78255c\n0x78256c"]
    BB43["Block 43\n0x7825e4\n0x7825ec"]
    BB44["Block 44\n0x78254c\n0x782550"]
    BB45["Block 45\n0x782570\n0x782578"]
    BB46["Block 46\n0x78257c\n0x782588"]
    BB47["Block 47\n0x782588\n0x782588"]
    BB48["Block 48\n0x782588\n0x782588"]
    BB49["Block 49\n0x78258c\n0x78258c"]
    BB50["Block 50\n0x78258c\n0x78258c"]
    BB51["Block 51\n0x782590\n0x782590"]
    BB52["Block 52\n0x782594\n0x7825a4"]
    BB53["Block 53\n0x7825a8\n0x7825ac"]
    BB54["Block 54\n0x7825b0\n0x7825c4"]
    BB55["Block 55\n0x7825c8\n0x7825cc"]
    BB56["Block 56\n0x7825d0\n0x7825e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB56
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB56
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB56
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB56
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB56
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB52
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB52
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB52
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782288 | 0x7822a8 | 0 | 2 |
| 1 | 0x7825d0 | 0x7825e0 | 1 | 0 |
| 2 | 0x7822ac | 0x7822b8 | 1 | 2 |
| 3 | 0x7825d0 | 0x7825e0 | 1 | 0 |
| 4 | 0x7822bc | 0x7822c0 | 1 | 2 |
| 5 | 0x7825d0 | 0x7825e0 | 1 | 0 |
| 6 | 0x7822c4 | 0x7822d8 | 1 | 2 |
| 7 | 0x7822dc | 0x7822e8 | 1 | 2 |
| 8 | 0x7822ec | 0x7822f4 | 1 | 1 |
| 9 | 0x7822f8 | 0x78230c | 3 | 2 |
| 10 | 0x782310 | 0x78231c | 1 | 2 |
| 11 | 0x782320 | 0x782330 | 1 | 1 |
| 12 | 0x782334 | 0x782338 | 3 | 2 |
| 13 | 0x7825d0 | 0x7825e0 | 1 | 0 |
| 14 | 0x78233c | 0x782340 | 1 | 2 |
| 15 | 0x782344 | 0x782350 | 1 | 2 |
| 16 | 0x782354 | 0x782388 | 1 | 2 |
| 17 | 0x7825d0 | 0x7825e0 | 1 | 0 |
| 18 | 0x78238c | 0x782398 | 3 | 2 |
| 19 | 0x78239c | 0x7823a8 | 1 | 2 |
| 20 | 0x7823ac | 0x7823b0 | 1 | 2 |
| 21 | 0x7823b4 | 0x7823c0 | 1 | 2 |
| 22 | 0x7823c4 | 0x7823d8 | 1 | 2 |
| 23 | 0x7823dc | 0x7823e8 | 1 | 2 |
| 24 | 0x7823ec | 0x78242c | 1 | 2 |
| 25 | 0x782430 | 0x782460 | 1 | 2 |
| 26 | 0x782464 | 0x782470 | 1 | 1 |
| 27 | 0x782474 | 0x782494 | 7 | 2 |
| 28 | 0x782498 | 0x7824a0 | 1 | 2 |
| 29 | 0x7824a4 | 0x7824a8 | 1 | 2 |
| 30 | 0x7824ac | 0x7824b0 | 1 | 2 |
| 31 | 0x7824b4 | 0x7824c0 | 1 | 2 |
| 32 | 0x7824c4 | 0x7824d4 | 1 | 2 |
| 33 | 0x7824d8 | 0x7824e0 | 1 | 2 |
| 34 | 0x7824e4 | 0x7824e8 | 2 | 2 |
| 35 | 0x7824ec | 0x782508 | 1 | 1 |
| 36 | 0x78250c | 0x782524 | 7 | 2 |
| 37 | 0x782538 | 0x782548 | 1 | 2 |
| 38 | 0x782548 | 0x782548 | 1 | 1 |
| 39 | 0x782528 | 0x782528 | 1 | 2 |
| 40 | 0x78252c | 0x782534 | 1 | 1 |
| 41 | 0x782554 | 0x782558 | 1 | 2 |
| 42 | 0x78255c | 0x78256c | 1 | 2 |
| 43 | 0x7825e4 | 0x7825ec | 1 | 1 |
| 44 | 0x78254c | 0x782550 | 4 | 1 |
| 45 | 0x782570 | 0x782578 | 2 | 1 |
| 46 | 0x78257c | 0x782588 | 2 | 2 |
| 47 | 0x782588 | 0x782588 | 1 | 2 |
| 48 | 0x782588 | 0x782588 | 1 | 1 |
| 49 | 0x78258c | 0x78258c | 3 | 2 |
| 50 | 0x78258c | 0x78258c | 1 | 1 |
| 51 | 0x782590 | 0x782590 | 2 | 1 |
| 52 | 0x782594 | 0x7825a4 | 4 | 2 |
| 53 | 0x7825a8 | 0x7825ac | 1 | 2 |
| 54 | 0x7825b0 | 0x7825c4 | 1 | 2 |
| 55 | 0x7825c8 | 0x7825cc | 1 | 1 |
| 56 | 0x7825d0 | 0x7825e0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x782288\n0x7822ab"]
    BB1["Block 1\n0x7822ac\n0x7822bb"]
    BB2["Block 2\n0x7822bc\n0x7822c3"]
    BB3["Block 3\n0x7822c4\n0x7822db"]
    BB4["Block 4\n0x7822dc\n0x7822eb"]
    BB5["Block 5\n0x7822ec\n0x7822f7"]
    BB6["Block 6\n0x7822f8\n0x78230f"]
    BB7["Block 7\n0x782310\n0x78231f"]
    BB8["Block 8\n0x782320\n0x782333"]
    BB9["Block 9\n0x782334\n0x78233b"]
    BB10["Block 10\n0x78233c\n0x782343"]
    BB11["Block 11\n0x782344\n0x782353"]
    BB12["Block 12\n0x782354\n0x78238b"]
    BB13["Block 13\n0x78238c\n0x78239b"]
    BB14["Block 14\n0x78239c\n0x7823ab"]
    BB15["Block 15\n0x7823ac\n0x7823b3"]
    BB16["Block 16\n0x7823b4\n0x7823c3"]
    BB17["Block 17\n0x7823c4\n0x7823db"]
    BB18["Block 18\n0x7823dc\n0x7823eb"]
    BB19["Block 19\n0x7823ec\n0x78242f"]
    BB20["Block 20\n0x782430\n0x782463"]
    BB21["Block 21\n0x782464\n0x782473"]
    BB22["Block 22\n0x782474\n0x782497"]
    BB23["Block 23\n0x782498\n0x7824a3"]
    BB24["Block 24\n0x7824a4\n0x7824ab"]
    BB25["Block 25\n0x7824ac\n0x7824b3"]
    BB26["Block 26\n0x7824b4\n0x7824c3"]
    BB27["Block 27\n0x7824c4\n0x7824d7"]
    BB28["Block 28\n0x7824d8\n0x7824e3"]
    BB29["Block 29\n0x7824e4\n0x7824eb"]
    BB30["Block 30\n0x7824ec\n0x78250b"]
    BB31["Block 31\n0x78250c\n0x782527"]
    BB32["Block 32\n0x782528\n0x78252b"]
    BB33["Block 33\n0x78252c\n0x782537"]
    BB34["Block 34\n0x782538\n0x78254b"]
    BB35["Block 35\n0x78254c\n0x782553"]
    BB36["Block 36\n0x782554\n0x78255b"]
    BB37["Block 37\n0x78255c\n0x78256f"]
    BB38["Block 38\n0x782570\n0x78257b"]
    BB39["Block 39\n0x78257c\n0x782593"]
    BB40["Block 40\n0x782594\n0x7825a7"]
    BB41["Block 41\n0x7825a8\n0x7825af"]
    BB42["Block 42\n0x7825b0\n0x7825c7"]
    BB43["Block 43\n0x7825c8\n0x7825cf"]
    BB44["Block 44\n0x7825d0\n0x7825e3"]
    BB45["Block 45\n0x7825e4\n0x7825ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB44
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB44
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB44
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB44
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB40
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB40
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x782288 | 0x7822ab | 9 |
| 1 | 0x7822ac | 0x7822bb | 4 |
| 2 | 0x7822bc | 0x7822c3 | 2 |
| 3 | 0x7822c4 | 0x7822db | 6 |
| 4 | 0x7822dc | 0x7822eb | 4 |
| 5 | 0x7822ec | 0x7822f7 | 3 |
| 6 | 0x7822f8 | 0x78230f | 6 |
| 7 | 0x782310 | 0x78231f | 4 |
| 8 | 0x782320 | 0x782333 | 5 |
| 9 | 0x782334 | 0x78233b | 2 |
| 10 | 0x78233c | 0x782343 | 2 |
| 11 | 0x782344 | 0x782353 | 4 |
| 12 | 0x782354 | 0x78238b | 14 |
| 13 | 0x78238c | 0x78239b | 4 |
| 14 | 0x78239c | 0x7823ab | 4 |
| 15 | 0x7823ac | 0x7823b3 | 2 |
| 16 | 0x7823b4 | 0x7823c3 | 4 |
| 17 | 0x7823c4 | 0x7823db | 6 |
| 18 | 0x7823dc | 0x7823eb | 4 |
| 19 | 0x7823ec | 0x78242f | 17 |
| 20 | 0x782430 | 0x782463 | 13 |
| 21 | 0x782464 | 0x782473 | 4 |
| 22 | 0x782474 | 0x782497 | 9 |
| 23 | 0x782498 | 0x7824a3 | 3 |
| 24 | 0x7824a4 | 0x7824ab | 2 |
| 25 | 0x7824ac | 0x7824b3 | 2 |
| 26 | 0x7824b4 | 0x7824c3 | 4 |
| 27 | 0x7824c4 | 0x7824d7 | 5 |
| 28 | 0x7824d8 | 0x7824e3 | 3 |
| 29 | 0x7824e4 | 0x7824eb | 2 |
| 30 | 0x7824ec | 0x78250b | 8 |
| 31 | 0x78250c | 0x782527 | 7 |
| 32 | 0x782528 | 0x78252b | 1 |
| 33 | 0x78252c | 0x782537 | 3 |
| 34 | 0x782538 | 0x78254b | 5 |
| 35 | 0x78254c | 0x782553 | 2 |
| 36 | 0x782554 | 0x78255b | 2 |
| 37 | 0x78255c | 0x78256f | 5 |
| 38 | 0x782570 | 0x78257b | 3 |
| 39 | 0x78257c | 0x782593 | 6 |
| 40 | 0x782594 | 0x7825a7 | 5 |
| 41 | 0x7825a8 | 0x7825af | 2 |
| 42 | 0x7825b0 | 0x7825c7 | 6 |
| 43 | 0x7825c8 | 0x7825cf | 2 |
| 44 | 0x7825d0 | 0x7825e3 | 5 |
| 45 | 0x7825e4 | 0x7825ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 28 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 36 | 44 |
| 41 | 45 |
| 36 | 46 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fImpulse | float |
| parameter | pDamageEntity | CEntity * |
| parameter | nPieceType | typedef uint16 word |
| parameter | pVecDamageNormal | CVector * |
| parameter | pVecDamagePos | CVector * |
| parameter | weaponType | eWeaponType |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326660, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x781d48, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320410, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VehicleDamage["VehicleDamage"]
    ReduceVehicleDamage_callee["ReduceVehicleDamage"]
    VehicleDamage -->|"call"| ReduceVehicleDamage_callee
    DamageKnockOffRider_callee["DamageKnockOffRider"]
    VehicleDamage -->|"call"| DamageKnockOffRider_callee
    RegisterReference_callee["RegisterReference"]
    VehicleDamage -->|"call"| RegisterReference_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    VehicleDamage -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    VehicleDamage -->|"call"| SetWantedLevelNoDrop_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    Say_callee["Say"]
    VehicleDamage -->|"call"| Say_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    RegisterReference_callee["RegisterReference"]
    VehicleDamage -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReduceVehicleDamage` | `CVehicle` | `0x326660` | `0x7822d0` | No | Yes | ReduceVehicleDamage |
| `DamageKnockOffRider` | `CBike` | `0x781d48` | `0x782304` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x782330` | No | Yes | RegisterReference |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7823bc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7823d0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x78240c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x782438` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x782468` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x782470` | No | Yes | SetWantedLevelNoDrop |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7824cc` | No | Yes | FindPlayerVehicle |
| `Say` | `CPed` | `0x325d10` | `0x782508` | No | Yes | Say |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x782518` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x782564` | No | Yes | FindPlayerVehicle |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7825cc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c78` | — | — | INDIRECTION | No | Yes |
| `0x903928` | — | — | DATA | No | Yes |
| `0x93c008` | — | — | DATA | No | Yes |
| `0x93c238` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
