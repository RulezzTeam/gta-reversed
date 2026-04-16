# Function: `DoVehicleLights`

> **Qualified Name:** `CVehicle::DoVehicleLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b50a4` |
| **Signature** | `void DoVehicleLights(CVehicle * this, CMatrix * matVehicle, uint32 nLightFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 456 |
| **Body Range** | `0x7b50a4` .. `0x7b57c3` |

## Function Metadata

**Comment:**

Vehicle.cpp:10895
DWARF DIE: 11b09b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoVehicleLights(CVehicle * this, CMatrix * matVehicle, uint32 nLightFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b50a4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoVehicleLights(CVehicle * this, CMatrix * matVehicle, uint32 nLightFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleLightsStatus @ 0x7b4234 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetLightStatus @ 0x32aa70 | CDamageManager
 * CALLEE: DoHeadLightEffect @ 0x7b4368 | CVehicle
 * CALLEE: DoTailLightEffect @ 0x7b4db8 | CVehicle
 * CALLEE: DoHeadLightReflectionTwin @ 0x7b4c74 | CVehicle
 * CALLEE: DoHeadLightReflectionSingle @ 0x7b4b28 | CVehicle
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10895
   DWARF DIE: 11b09b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoVehicleLights(CVehicle * this, CMatrix * matVehicle, uint32
   nLightFlags) */

void __thiscall CVehicle::DoVehicleLights(CVehicle *this,CMatrix *matVehicle,uint32 nLightFlags)

{
  CVehicle *pCVar1;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  CSimpleTransform *pCVar4;
  UInt16 UVar5;
  CVector Dir;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint32 uVar10;
  uint32 uVar11;
  bool8 isRight;
  byte forcedOff;
  byte forcedOff_00;
  byte bVar12;
  byte bVar13;
  uint32 in_w5;
  uint uVar14;
  uint uVar15;
  CVehicleFlags CVar16;
  CMatrix *pCVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar30;
  ulong uVar29;
  float fVar31;
  CVector Coors;
  CVector Dir_00;
  
                    /* Unresolved local var: float redLight@[???]
                       Unresolved local var: float greenLight@[???]
                       Unresolved local var: float blueLight@[???]
                       Unresolved local var: bool bForcedOn@[???]
                       Unresolved local var: bool bForcedOff@[???]
                       Unresolved local var: CAutomobile * pCar@[???]
                       Unresolved local var: bool bUseFR@[???]
                       Unresolved local var: bool bUseFL@[???]
                       Unresolved local var: bool bUseRR@[???]
                       Unresolved local var: bool bUseRL@[???]
                       Unresolved local var: bool8 lightsShouldBeOn@[???] */
  if (ms_forceVehicleLightsOff != '\0') {
    return;
  }
  bVar7 = GetVehicleLightsStatus(this);
  CVar16 = this->m_nVehicleFlags;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if (((CVar16._0_4_ >> 6 & 1) != (uint)bVar7) &&
     (bVar13 = (byte)(this->super_CPhysical).super_CEntity.m_info >> 3, bVar13 != 5)) {
    if ((bVar13 == 4) && (this->m_vehicleType != 6)) {
      if ((CVar16._0_4_ >> 6 & 1) != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar17 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar17 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar17->tx;
        }
        pCVar2 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        uVar26 = (pCVar4->m_translate).super_RwV3d.x;
        uVar27 = (pCVar4->m_translate).super_RwV3d.y;
        uVar28 = (pCVar2->m_translate).super_RwV3d.x;
        uVar30 = (pCVar2->m_translate).super_RwV3d.y;
        fVar25 = (float)uVar28 - (float)uVar26;
        fVar31 = (float)uVar30 - (float)uVar27;
        uVar29 = CONCAT44(fVar31,fVar25) ^
                 (CONCAT44(fVar31,fVar25) ^ CONCAT44(-fVar31,-fVar25)) &
                 CONCAT44(-(uint)(fVar31 < 0.0),-(uint)(fVar25 < 0.0));
        if (100.0 < (float)uVar29 + (float)(uVar29 >> 0x20)) {
          CVar16 = (CVehicleFlags)((ulong)CVar16 & 0xffffffffffffffbf);
          goto LAB_007b5128;
        }
      }
    }
    else {
      CVar16 = (CVehicleFlags)((ulong)CVar16 & 0xffffffffffffffbf | (ulong)((bVar7 & 1) << 6));
LAB_007b5128:
      this->m_nVehicleFlags = CVar16;
    }
  }
  bVar7 = (byte)this->field_0x61a >> 3 & 3;
  if (bVar7 == 0) {
    uVar21 = 0;
  }
  else {
    if (bVar7 == 1) {
      CVar16 = (CVehicleFlags)((ulong)CVar16 & 0xffffffffffffffbf);
      this->m_nVehicleFlags = CVar16;
    }
    uVar21 = (uint)((this->field_0x61a & 0x18) == 0x10);
  }
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
  UVar5 = this->CarAlarmState;
  uVar20 = 0;
  if ((UVar5 != 0) && (UVar5 != 0xffff)) {
    if (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x28) {
      uVar20 = 0;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar20 = (uint)((CTimer::m_snTimeInMilliseconds & 0x100) == 0);
      uVar21 = CTimer::m_snTimeInMilliseconds >> 8 & 1;
    }
  }
  if ((((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1dd) &&
      (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28)) &&
     ((CVar16._0_4_ >> 4 & 1) != 0)) {
    if ((uVar21 == 0 && ((ulong)CVar16 >> 6 & 1) == 0) && ((UVar5 == 0 || (UVar5 == 0xffff)))) {
      fVar25 = *(float *)&this[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound
                          .m_bCurrentlyInUse;
      if (0.0 < fVar25) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar25 = fVar25 + CTimer::ms_fTimeStep * -0.01;
                    /* Begin: inline float Max(float v1, float v2) */
        if (fVar25 <= 0.0) {
          fVar25 = 0.0;
        }
        *(float *)&this[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                   m_bCurrentlyInUse = fVar25;
      }
    }
    else {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar25 = (float)NEON_fminnm(*(float *)&this[1].m_VehicleAudioEntity.m_SkidSound.
                                             super_CAEAudioEntity.ScratchSound.m_bCurrentlyInUse +
                                  CTimer::ms_fTimeStep * 0.01,0x3f32b8c3);
      *(float *)&this[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                 m_bCurrentlyInUse = fVar25;
      if (fVar25 < 0.69813174) {
        return;
      }
    }
  }
  pCVar1 = this;
  if (this->m_baseVehicleType != 0) {
    pCVar1 = (CVehicle *)0x0;
  }
  this->field_0x720 = this->field_0x720 & 0xf0;
  if ((nLightFlags >> 2 & 1) == 0) {
    if (pCVar1 == (CVehicle *)0x0) {
      uVar22 = 0;
    }
    else {
      uVar10 = CDamageManager::GetLightStatus((CDamageManager *)(pCVar1 + 1),RIGHT_HEADLIGHT);
      uVar22 = (uint)(uVar10 == 0);
    }
    if ((nLightFlags & 1) == 0) {
      if (pCVar1 == (CVehicle *)0x0) {
        uVar24 = 0;
        uVar23 = 0;
        uVar19 = 0;
        uVar14 = 0;
      }
      else {
        uVar10 = CDamageManager::GetLightStatus((CDamageManager *)(pCVar1 + 1),RIGHT_TAIL_LIGHT);
        uVar23 = 0;
        uVar24 = (uint)(uVar10 == 0);
        uVar19 = 0;
        uVar14 = 0;
      }
    }
    else {
      if (pCVar1 == (CVehicle *)0x0) {
        uVar24 = 0;
        uVar19 = 0;
        uVar14 = 0;
      }
      else {
        pCVar1 = pCVar1 + 1;
        uVar10 = CDamageManager::GetLightStatus((CDamageManager *)pCVar1,LEFT_HEADLIGHT);
        uVar11 = CDamageManager::GetLightStatus((CDamageManager *)pCVar1,RIGHT_TAIL_LIGHT);
        uVar24 = (uint)(uVar11 == 0);
        uVar19 = (uint)(uVar10 == 0);
        uVar10 = CDamageManager::GetLightStatus((CDamageManager *)pCVar1,RIGHT_TAIL_LIGHT);
        uVar14 = (uint)(uVar10 == 0);
      }
      uVar23 = 1;
    }
  }
  else {
    uVar23 = nLightFlags & 1;
    uVar24 = 1;
    uVar22 = 1;
    uVar19 = uVar23;
    uVar14 = uVar23;
  }
  bVar6 = (nLightFlags & 0x20) == 0;
  if ((SUB84(this->m_nVehicleFlags,0) >> 4 & 1) == 0) {
    return;
  }
  bVar13 = bVar6 & (byte)uVar14;
  bVar7 = bVar6 & (byte)uVar24;
  if ((uVar20 | uVar21 | (uint)((ulong)this->m_nVehicleFlags >> 6) & 1) != 1) {
    bVar7 = bVar7 ^ 1;
    bVar8 = DoTailLightEffect(this,0,matVehicle,'\x01',bVar7,in_w5,'\0');
    this->field_0x720 = this->field_0x720 & 0xf8 | this->field_0x720 & 3 | (bVar8 & 1) << 2;
    if ((bVar8 & 1) != 0) {
      DoTailLightEffect(this,1,matVehicle,'\x01',bVar7,in_w5,'\0');
    }
    if (uVar23 == 0) {
      return;
    }
    bVar13 = bVar13 ^ 1;
    bVar7 = DoTailLightEffect(this,0,matVehicle,'\0',bVar13,in_w5,'\0');
    this->field_0x720 = this->field_0x720 & 0xf0 | this->field_0x720 & 7 | (bVar7 & 1) << 3;
    if ((bVar7 & 1) == 0) {
      return;
    }
    DoTailLightEffect(this,1,matVehicle,'\0',bVar13,in_w5,'\0');
    return;
  }
  uVar18 = (uint)((nLightFlags & 0x10) == 0);
  uVar21 = uVar18 & uVar19;
  bVar12 = (byte)uVar20;
  forcedOff = bVar12 | (byte)(uVar18 & uVar22) ^ 1;
  bVar8 = DoHeadLightEffect(this,0,matVehicle,'\x01',forcedOff);
  forcedOff_00 = bVar12 | (byte)uVar21 ^ 1;
  this->field_0x720 = this->field_0x720 & 0xfe | bVar8 & 1;
  bVar9 = DoHeadLightEffect(this,0,matVehicle,'\0',forcedOff_00);
  bVar8 = this->field_0x720;
  uVar15 = bVar8 & 0xfc | bVar8 & 1 | (bVar9 & 1) << 1;
  this->field_0x720 = (char)uVar15;
  if ((bVar8 & 1) != 0) {
    DoHeadLightEffect(this,1,matVehicle,'\x01',forcedOff);
    uVar15 = (uint)(byte)this->field_0x720;
  }
  if ((uVar15 >> 1 & 1) != 0) {
    DoHeadLightEffect(this,1,matVehicle,'\0',forcedOff_00);
  }
  bVar8 = bVar12 | bVar7 ^ 1;
  bVar7 = DoTailLightEffect(this,0,matVehicle,'\x01',bVar8,in_w5,'\x01');
  this->field_0x720 = this->field_0x720 & 0xf8 | this->field_0x720 & 3 | (bVar7 & 1) << 2;
  if ((bVar7 & 1) != 0) {
    DoTailLightEffect(this,1,matVehicle,'\x01',bVar8,in_w5,'\x01');
  }
  if (uVar23 != 0) {
    bVar12 = bVar12 | bVar13 ^ 1;
    bVar7 = DoTailLightEffect(this,0,matVehicle,'\0',bVar12,in_w5,'\x01');
    this->field_0x720 = this->field_0x720 & 0xf0 | this->field_0x720 & 7 | (bVar7 & 1) << 3;
    if ((bVar7 & 1) != 0) {
      DoTailLightEffect(this,1,matVehicle,'\0',bVar12,in_w5,'\x01');
    }
  }
  if (uVar20 != 0 || this->m_vehicleType == 6) goto joined_r0x007b5658;
                    /* Begin: inline void DoHeadLightReflection(CVehicle * this, CMatrix *
                       matVehicle, uint32 nLightFlags, bool8 doLeft, bool8 doRight) */
  if (uVar23 == 0) {
    if ((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x214) {
LAB_007b5648:
      isRight = '\x01';
      goto LAB_007b5654;
    }
  }
  else if ((uVar22 & uVar21) != 1) {
    if (uVar21 == 0) {
      if ((uVar18 & uVar22) == 0) goto joined_r0x007b5658;
      goto LAB_007b5648;
    }
    isRight = '\0';
LAB_007b5654:
    DoHeadLightReflectionSingle(this,matVehicle,isRight);
    goto joined_r0x007b5658;
  }
  DoHeadLightReflectionTwin(this,matVehicle);
joined_r0x007b5658:
  if (uVar20 == 0) {
                    /* Begin: lexical_block_16
                       Unresolved local var: CVector lightPos@[???] */
    if ((uVar18 & (uVar22 | uVar19)) != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar17 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar3 = (RwV3d *)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar17 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar17->tx;
      }
      fVar31 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar25 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      Dir.super_RwV3d.x = matVehicle->xy;
      Dir.super_RwV3d.y = matVehicle->yy;
      Dir.super_RwV3d.z = matVehicle->zy;
      CPointLights::AddLight
                ('\x01',(CVector)*pRVar3,Dir,20.0,1.0,1.0,1.0,
                 fVar25 * fVar25 + fVar31 * fVar31 < 0.20249999,false,(CEntity *)0x0);
    }
    pCVar17 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar17 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar17->tx;
    }
    if (((((uint)bVar6 & (uVar24 | uVar14)) == 1) && (0.0 < this->m_fBrakePedal)) &&
       (((*(byte *)&this->m_nVehicleFlags >> 5 & 1) == 0 && (this->pDriver != (CPed *)0x0)))) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      Coors.super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x - matVehicle->xy * 4.0;
      Coors.super_RwV3d.y = (pCVar4->m_translate).super_RwV3d.y - matVehicle->yy * 4.0;
      Coors.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z - matVehicle->zy * 4.0;
                    /* Begin: inline CVector operator-(CVector * v) */
      Dir_00.super_RwV3d.x = -matVehicle->xy;
      Dir_00.super_RwV3d.y = -matVehicle->yy;
      Dir_00.super_RwV3d.z = -matVehicle->zy;
      CPointLights::AddLight('\x01',Coors,Dir_00,10.0,0.1,0.02,0.02,'\0',false,(CEntity *)this);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b50dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb3238, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x7b50dc` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b50e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b4234, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7b50e4` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7b50e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7b50e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7b50e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7b50e4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7b50e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7b50e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b50ec` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7b50ec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x7b50ec` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7b50f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7b50f0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7b50f4` | **CBRANCH** | `` | `(ram, 0x7b512c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b50f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7b50f8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b50f8` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b50f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000665, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b50fc` | **INT_RIGHT** | `(unique, 0x1000025f, 1)` | `(unique, 0x10000a3a, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7b50fc` | **CAST** | `(unique, 0x10000a3a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x7b5100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000025f, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 23 | `0x7b5104` | **CBRANCH** | `` | `(ram, 0x7b512c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b5108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000025f, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x7b510c` | **CBRANCH** | `` | `(ram, 0x7b511c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7b5110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7b5110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b5114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7b5118` | **CBRANCH** | `` | `(ram, 0x7b55bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b511c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100002bb, 4), (const, 0x6, 4)` | Left bit shift |
| 31 | `0x7b511c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7b511c` | **INT_AND** | `(unique, 0x100002bb, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x7b5120` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000a3b, 8), (const, 0xffffffffffffffbf, 8)` | Bitwise AND |
| 34 | `0x7b5120` | **CAST** | `(unique, 0x10000a3b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 35 | `0x7b5124` | **INT_OR** | `(unique, 0x10000a43, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Bitwise OR |
| 36 | `0x7b5124` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a43, 8)` | Type cast without changing bit representation |
| 37 | `0x7b5128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 38 | `0x7b5128` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7b5128` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b5128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7b5128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b5128` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7b5128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b512c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x7b512c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7b512c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7b512c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7b512c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7b512c` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7b512c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b5130` | **INT_RIGHT** | `(unique, 0x10000260, 1)` | `(unique, 0x10000a7b, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7b5130` | **INT_AND** | `(unique, 0x1000038e, 1)` | `(unique, 0x10000260, 1), (const, 0x3, 1)` | Bitwise AND |
| 53 | `0x7b5130` | **CAST** | `(unique, 0x10000a7b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 54 | `0x7b5134` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000038e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x7b5134` | **CBRANCH** | `` | `(ram, 0x7b5158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7b5138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000038e, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 57 | `0x7b513c` | **CBRANCH** | `` | `(ram, 0x7b5148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7b5140` | **INT_AND** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000a7c, 8), (const, 0xffffffffffffffbf, 8)` | Bitwise AND |
| 59 | `0x7b5140` | **CAST** | `(unique, 0x10000a7c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x7b5140` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a84, 8)` | Type cast without changing bit representation |
| 61 | `0x7b5144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 62 | `0x7b5144` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7b5144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7b5144` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b5144` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b5144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7b5148` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7b5148` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Bitwise AND |
| 69 | `0x7b5148` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7b5148` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7b5148` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7b5148` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7b514c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 74 | `0x7b5150` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x7b5154` | **BRANCH** | `` | `(ram, 0x7b515c, 1)` | Unconditional jump to target address |
| 76 | `0x7b5158` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x7b515c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x7b515c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7b515c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7b515c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7b515c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7b515c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7b515c` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7b515c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b5160` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x7b5164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 87 | `0x7b5164` | **CBRANCH** | `` | `(ram, 0x7b51a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7b516c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 89 | `0x7b5170` | **CBRANCH** | `` | `(ram, 0x7b51a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7b5174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x7b5174` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7b5174` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b5174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000675, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7b5178` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a8c, 1), (const, 0xf8, 1)` | Bitwise AND |
| 95 | `0x7b5178` | **CAST** | `(unique, 0x10000a8c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 96 | `0x7b517c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 97 | `0x7b5180` | **CBRANCH** | `` | `(ram, 0x7b518c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7b5184` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x7b5188` | **BRANCH** | `` | `(ram, 0x7b51a4, 1)` | Unconditional jump to target address |
| 100 | `0x7b5198` | **INT_AND** | `(unique, 0x7e200, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Bitwise AND |
| 101 | `0x7b5198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x7b519c` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x7b51a0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7b51a0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 105 | `0x7b51a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x7b51a4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7b51a4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7b51a4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b51a4` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b51a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000685, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b51a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1dd, 2)` | Integer equality comparison (==) |
| 112 | `0x7b51ac` | **CBRANCH** | `` | `(ram, 0x7b5248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7b51b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x7b51b0` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b51b0` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7b51b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000695, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7b51b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a8d, 1), (const, 0xf8, 1)` | Bitwise AND |
| 118 | `0x7b51b4` | **CAST** | `(unique, 0x10000a8d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 119 | `0x7b51b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 120 | `0x7b51bc` | **CBRANCH** | `` | `(ram, 0x7b5248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7b51c0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x7b51c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 123 | `0x7b51c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x7b51c0` | **CBRANCH** | `` | `(ram, 0x7b5248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7b51c0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x7b51c4` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x10000a8e, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 127 | `0x7b51c4` | **INT_AND** | `(unique, 0x10000352, 8)` | `(unique, 0x82400, 8), (const, 0x1, 8)` | Bitwise AND |
| 128 | `0x7b51c4` | **CAST** | `(unique, 0x10000a8e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 129 | `0x7b51cc` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x1000033a, 1), (unique, 0x1000033b, 1)` | Boolean AND |
| 130 | `0x7b51cc` | **CBRANCH** | `` | `(ram, 0x7b5214, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7b51cc` | **INT_EQUAL** | `(unique, 0x1000033a, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x7b51cc` | **INT_EQUAL** | `(unique, 0x1000033b, 1)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x7b51d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 134 | `0x7b51d0` | **CBRANCH** | `` | `(ram, 0x7b51e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7b51d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 136 | `0x7b51dc` | **CBRANCH** | `` | `(ram, 0x7b5214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7b51e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aaa, 8)` | Load value from memory address |
| 138 | `0x7b51e0` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7b51e0` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7b51e0` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x10000422, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7b51e0` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100006a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7b51e0` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x100007d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7b51e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ae, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7b51e0` | **CAST** | `(unique, 0x10000aaa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 145 | `0x7b51e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 146 | `0x7b51e8` | **CBRANCH** | `` | `(ram, 0x7b5248, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7b5200` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc23d70a, 4)` | Floating-point multiplication |
| 148 | `0x7b5200` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x7b5208` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 150 | `0x7b5208` | **CBRANCH** | `` | `(ram, 0x7b520c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7b5208` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x7b520c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x7b520c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7b520c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7b520c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7b520c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7b520c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7b520c` | **PTRADD** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7b520c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7b520c` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x1000043a, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7b520c` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7b520c` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100007e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7b520c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008be, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b520c` | **CAST** | `(unique, 0x10000ab2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 165 | `0x7b5210` | **BRANCH** | `` | `(ram, 0x7b5248, 1)` | Unconditional jump to target address |
| 166 | `0x7b5218` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a96, 8)` | Load value from memory address |
| 167 | `0x7b5218` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7b5218` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b5218` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000452, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b5218` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b5218` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100007f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7b5218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ce, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b5218` | **CAST** | `(unique, 0x10000a96, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 174 | `0x7b5234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 175 | `0x7b5234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x7b5238` | **CALLOTHER** | `(unique, 0x10000a9e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f32b8c3, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x7b5238` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a9e, 4)` | Type cast without changing bit representation |
| 178 | `0x7b523c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f32b8c3, 4)` | Floating-point less-than |
| 179 | `0x7b5240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x7b5240` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7b5240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7b5240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7b5240` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7b5240` | **PTRADD** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7b5240` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7b5240` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x1000046a, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7b5240` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7b5240` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x10000806, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7b5240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008de, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7b5240` | **CAST** | `(unique, 0x10000aa2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 191 | `0x7b5244` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7b5248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x7b5248` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7b5248` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7b5248` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7b5248` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7b5248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7b524c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x7b524c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7b5250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x7b5254` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 202 | `0x7b5258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7b5258` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x7b5258` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a12, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7b5258` | **COPY** | `(unique, 0x10000a12, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 206 | `0x7b525c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 207 | `0x7b525c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7b525c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7b525c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7b525c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7b525c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7b5260` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x7b5260` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 214 | `0x7b5260` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x7b5260` | **CBRANCH** | `` | `(ram, 0x7b52a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7b5264` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x7b5264` | **CBRANCH** | `` | `(ram, 0x7b52c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7b5268` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7b5270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x10000aba, 8), (const, 0x1, 4)` | Direct function call |
| 220 | `0x7b5270` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7b5270` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7b5270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7b5270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7b5270` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7b5270` | **CAST** | `(unique, 0x10000aba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x7b5274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x7b5278` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x7b5280` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 229 | `0x7b5280` | **CBRANCH** | `` | `(ram, 0x7b5314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7b5284` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7b528c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x10000ada, 8), (const, 0x3, 4)` | Direct function call |
| 232 | `0x7b528c` | **INDIRECT** | `(register, 0x4028, 4)` | `(unique, 0x10000395, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7b528c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7b528c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7b528c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7b528c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7b528c` | **CAST** | `(unique, 0x10000ada, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 238 | `0x7b5290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x7b5294` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x7b5298` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x7b529c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x7b52a0` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x7b52a4` | **BRANCH** | `` | `(ram, 0x7b5338, 1)` | Unconditional jump to target address |
| 244 | `0x7b52a4` | **COPY** | `(unique, 0x10000a1a, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 245 | `0x7b52a4` | **COPY** | `(unique, 0x10000a2a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 246 | `0x7b52a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 247 | `0x7b52ac` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 248 | `0x7b52b0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 249 | `0x7b52bc` | **BRANCH** | `` | `(ram, 0x7b5338, 1)` | Unconditional jump to target address |
| 250 | `0x7b52bc` | **COPY** | `(unique, 0x10000a26, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 251 | `0x7b52bc` | **COPY** | `(unique, 0x10000a36, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 252 | `0x7b52c0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x7b52c4` | **INT_EQUAL** | `(unique, 0x10000394, 1)` | `(unique, 0x1000039d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 254 | `0x7b52c4` | **CBRANCH** | `` | `(ram, 0x7b5280, 1), (unique, 0x10000394, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7b52c4` | **INT_AND** | `(unique, 0x1000039d, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 256 | `0x7b52c4` | **MULTIEQUAL** | `(unique, 0x10000395, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7b52c4` | **MULTIEQUAL** | `(unique, 0x10000399, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7b52c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7b52c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7b52c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7b52c4` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7b52c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x7b52c8` | **CBRANCH** | `` | `(ram, 0x7b5328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7b52cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x7b52d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x10000ac2, 8), (const, 0x0, 4)` | Direct function call |
| 266 | `0x7b52d8` | **INDIRECT** | `(register, 0x4028, 4)` | `(unique, 0x10000395, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7b52d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7b52d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7b52d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7b52d8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7b52d8` | **CAST** | `(unique, 0x10000ac2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x7b52e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x10000aca, 8), (const, 0x3, 4)` | Direct function call |
| 273 | `0x7b52e8` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7b52e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7b52e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7b52e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7b52e8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7b52e8` | **CAST** | `(unique, 0x10000aca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 279 | `0x7b52ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x7b52f0` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x7b52f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x7b5300` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x7b5304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x10000ad2, 8), (const, 0x3, 4)` | Direct function call |
| 284 | `0x7b5304` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7b5304` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7b5304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7b5304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7b5304` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7b5304` | **CAST** | `(unique, 0x10000ad2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x7b5308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x7b530c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x7b5310` | **BRANCH** | `` | `(ram, 0x7b5334, 1)` | Unconditional jump to target address |
| 293 | `0x7b5314` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x7b5318` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 295 | `0x7b531c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 296 | `0x7b5320` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 297 | `0x7b5324` | **BRANCH** | `` | `(ram, 0x7b5338, 1)` | Unconditional jump to target address |
| 298 | `0x7b5324` | **COPY** | `(unique, 0x10000a1e, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 299 | `0x7b5324` | **COPY** | `(unique, 0x10000a2e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 300 | `0x7b5328` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x7b532c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 302 | `0x7b5330` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x7b5334` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x10000395, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7b5334` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 305 | `0x7b5334` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7b5334` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7b5334` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7b5334` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7b5334` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7b5334` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7b5334` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7b5334` | **COPY** | `(unique, 0x10000a22, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 313 | `0x7b5334` | **COPY** | `(unique, 0x10000a32, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 314 | `0x7b5338` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x7b5338` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x10000395, 4), (register, 0x4028, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7b5338` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7b5338` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4), (unique, 0x10000a22...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7b5338` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000a2a, 4), (unique, 0x10000a2e, 4), (unique, 0x10000a32...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7b5338` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000399, 4), (unique, 0x10000399, 4), (unique, 0x10000399...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7b5338` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7b5338` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7b5338` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7b5338` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7b5338` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7b5338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7b533c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000271, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 327 | `0x7b533c` | **INT_AND** | `(unique, 0x10000271, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Bitwise AND |
| 328 | `0x7b5344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000275, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 329 | `0x7b5344` | **INT_AND** | `(unique, 0x10000275, 4)` | `(register, 0x4010, 4), (const, 0x20, 4)` | Bitwise AND |
| 330 | `0x7b534c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4058, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 331 | `0x7b534c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 332 | `0x7b534c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 333 | `0x7b534c` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x7b534c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x7b5350` | **INT_AND** | `(unique, 0x10000313, 1)` | `(register, 0x108, 1), (unique, 0x10000393, 1)` | Bitwise AND |
| 336 | `0x7b5350` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 337 | `0x7b5354` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x10000ae2, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 338 | `0x7b5354` | **INT_AND** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000279, 4), (const, 0x1, 4)` | Bitwise AND |
| 339 | `0x7b5354` | **CAST** | `(unique, 0x10000ae2, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 340 | `0x7b5358` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40c8, 4), (unique, 0x1000033c, 4)` | Bitwise OR |
| 341 | `0x7b5358` | **SUBPIECE** | `(unique, 0x10000279, 4)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x7b535c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40c0, 4), (unique, 0x5a100, 4)` | Bitwise OR |
| 343 | `0x7b5360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 344 | `0x7b5364` | **INT_AND** | `(unique, 0x100002d8, 1)` | `(register, 0x108, 1), (unique, 0x10000391, 1)` | Bitwise AND |
| 345 | `0x7b5368` | **CBRANCH** | `` | `(ram, 0x7b54fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7b5368` | **SUBPIECE** | `(unique, 0x10000391, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x7b5368` | **SUBPIECE** | `(unique, 0x10000393, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x7b536c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (register, 0x40b8, 4)` | Bitwise AND |
| 349 | `0x7b536c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 350 | `0x7b5370` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (register, 0x40d0, 4)` | Bitwise AND |
| 351 | `0x7b5374` | **INT_XOR** | `(unique, 0x100002c0, 1)` | `(unique, 0x100002c1, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 352 | `0x7b537c` | **INT_OR** | `(register, 0x4020, 1)` | `(unique, 0x100002bf, 1), (unique, 0x100002c0, 1)` | Bitwise OR |
| 353 | `0x7b5394` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 354 | `0x7b5394` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7b5394` | **SUBPIECE** | `(unique, 0x100002bf, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x7b5394` | **SUBPIECE** | `(unique, 0x100002c1, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x7b5394` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7b5394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7b5394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7b5394` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7b5398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x7b5398` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7b539c` | **INT_XOR** | `(unique, 0x100002cb, 1)` | `(unique, 0x100002cc, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 364 | `0x7b53a0` | **INT_OR** | `(register, 0x4020, 1)` | `(unique, 0x100002bf, 1), (unique, 0x100002cb, 1)` | Bitwise OR |
| 365 | `0x7b53a8` | **INT_AND** | `(unique, 0x100002c4, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 366 | `0x7b53a8` | **INT_AND** | `(unique, 0x100002c3, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 367 | `0x7b53a8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002c3, 1), (unique, 0x100002c4, 1)` | Bitwise OR |
| 368 | `0x7b53bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 369 | `0x7b53bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7b53bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7b53bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7b53bc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7b53bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7b53c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 375 | `0x7b53c0` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7b53c0` | **SUBPIECE** | `(unique, 0x100002cc, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x7b53c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7b53c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7b53c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7b53c0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7b53c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x7b53c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7b53cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x7b53d0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100002d2, 4), (const, 0x1, 4)` | Left bit shift |
| 385 | `0x7b53d0` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4048, 4), (const, 0xfc, 4)` | Bitwise AND |
| 386 | `0x7b53d0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000281, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 387 | `0x7b53d0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 388 | `0x7b53d0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 389 | `0x7b53d0` | **INT_AND** | `(unique, 0x10000281, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 390 | `0x7b53d0` | **INT_AND** | `(unique, 0x100002d2, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 391 | `0x7b53d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 392 | `0x7b53d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x28800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x7b53d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7b53d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7b53d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7b53d4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7b53d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7b53d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 399 | `0x7b53d8` | **CBRANCH** | `` | `(ram, 0x7b53f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7b53d8` | **INT_AND** | `(unique, 0x100001fa, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 401 | `0x7b53f0` | **CALL** | `` | `(ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 402 | `0x7b53f0` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7b53f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7b53f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7b53f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7b53f0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7b53f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 408 | `0x7b53f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000aea, 1)` | Zero-extend integer to a larger bit-width |
| 409 | `0x7b53f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7b53f4` | **CAST** | `(unique, 0x10000aea, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 411 | `0x7b53f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x7b53f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 413 | `0x7b53f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 414 | `0x7b53f8` | **CBRANCH** | `` | `(ram, 0x7b5414, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x7b53f8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7b53f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x28800, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7b53f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7b53f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7b53f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7b53f8` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7b5410` | **CALL** | `` | `(ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 422 | `0x7b5410` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7b5410` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7b5410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7b5410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7b5410` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7b5414` | **INT_XOR** | `(unique, 0x100002d7, 1)` | `(unique, 0x100002d8, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 428 | `0x7b5414` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7b5414` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7b5414` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7b5414` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7b5414` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7b5418` | **INT_OR** | `(register, 0x4020, 1)` | `(unique, 0x100002bf, 1), (unique, 0x100002d7, 1)` | Bitwise OR |
| 434 | `0x7b5434` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 435 | `0x7b5434` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7b5434` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7b5434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7b5434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7b5434` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7b5438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 441 | `0x7b5438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7b5440` | **INT_AND** | `(unique, 0x100002e2, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 443 | `0x7b5440` | **INT_OR** | `(unique, 0x100002e3, 1)` | `(unique, 0x100002e6, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 444 | `0x7b5440` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002e2, 1), (unique, 0x100002e3, 1)` | Bitwise OR |
| 445 | `0x7b5440` | **INT_AND** | `(unique, 0x100002e6, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 446 | `0x7b5440` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x100002de, 1), (const, 0x2, 1)` | Left bit shift |
| 447 | `0x7b5440` | **INT_AND** | `(unique, 0x100002de, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 448 | `0x7b5444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 449 | `0x7b5444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7b5444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7b5444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7b5444` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7b5444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7b544c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 455 | `0x7b544c` | **CBRANCH** | `` | `(ram, 0x7b546c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x7b544c` | **INT_AND** | `(unique, 0x100002ea, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 457 | `0x7b5468` | **CALL** | `` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 458 | `0x7b5468` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7b5468` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7b5468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7b5468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7b5468` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7b546c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 464 | `0x7b546c` | **CBRANCH** | `` | `(ram, 0x7b54c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 465 | `0x7b546c` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7b546c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7b546c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7b546c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7b546c` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7b5470` | **INT_XOR** | `(unique, 0x100002ec, 1)` | `(unique, 0x10000313, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 471 | `0x7b5474` | **INT_OR** | `(register, 0x4020, 1)` | `(unique, 0x100002bf, 1), (unique, 0x100002ec, 1)` | Bitwise OR |
| 472 | `0x7b5490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 473 | `0x7b5490` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7b5490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7b5490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7b5490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7b5490` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7b5494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 479 | `0x7b5494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7b549c` | **INT_AND** | `(unique, 0x100002f7, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 481 | `0x7b549c` | **INT_OR** | `(unique, 0x100002f8, 1)` | `(unique, 0x100002fb, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 482 | `0x7b549c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002f7, 1), (unique, 0x100002f8, 1)` | Bitwise OR |
| 483 | `0x7b549c` | **INT_AND** | `(unique, 0x100002fb, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 484 | `0x7b549c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x100002f3, 1), (const, 0x3, 1)` | Left bit shift |
| 485 | `0x7b549c` | **INT_AND** | `(unique, 0x100002f3, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 486 | `0x7b54a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 487 | `0x7b54a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7b54a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7b54a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7b54a0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7b54a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7b54a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ff, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 493 | `0x7b54a4` | **CBRANCH** | `` | `(ram, 0x7b54c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 494 | `0x7b54a4` | **INT_AND** | `(unique, 0x100002ff, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 495 | `0x7b54c0` | **CALL** | `` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 496 | `0x7b54c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7b54c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7b54c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7b54c0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7b54c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x7b54c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7b54c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7b54c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7b54c4` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7b54c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7b54c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 507 | `0x7b54d4` | **CBRANCH** | `` | `(ram, 0x7b5658, 1), (unique, 0x1000094a, 1)` | Conditional branch based on boolean condition |
| 508 | `0x7b54d4` | **INT_NOTEQUAL** | `(unique, 0x10000344, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 509 | `0x7b54d4` | **BOOL_OR** | `(unique, 0x1000094a, 1)` | `(unique, 0x10000344, 1), (register, 0x108, 1)` | Boolean OR |
| 510 | `0x7b54d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 511 | `0x7b54d8` | **CBRANCH** | `` | `(ram, 0x7b5624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 512 | `0x7b54dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40d0, 4), (unique, 0x24900, 4)` | Bitwise AND |
| 513 | `0x7b54e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 514 | `0x7b54e4` | **CBRANCH** | `` | `(ram, 0x7b5630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x7b54e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 516 | `0x7b54e8` | **CBRANCH** | `` | `(ram, 0x7b5644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 517 | `0x7b54f4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 518 | `0x7b54f8` | **BRANCH** | `` | `(ram, 0x7b5654, 1)` | Unconditional jump to target address |
| 519 | `0x7b54fc` | **INT_XOR** | `(register, 0x4020, 1)` | `(unique, 0x100002d8, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 520 | `0x7b5518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 521 | `0x7b5518` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7b5518` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7b5518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7b5518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7b5518` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7b551c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 527 | `0x7b551c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7b5524` | **INT_AND** | `(unique, 0x1000030a, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 529 | `0x7b5524` | **INT_OR** | `(unique, 0x1000030b, 1)` | `(unique, 0x1000030e, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 530 | `0x7b5524` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000030a, 1), (unique, 0x1000030b, 1)` | Bitwise OR |
| 531 | `0x7b5524` | **INT_AND** | `(unique, 0x1000030e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 532 | `0x7b5524` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000306, 1), (const, 0x2, 1)` | Left bit shift |
| 533 | `0x7b5524` | **INT_AND** | `(unique, 0x10000306, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 534 | `0x7b5528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 535 | `0x7b5528` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7b5528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7b5528` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7b5528` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7b5528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7b552c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000312, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 541 | `0x7b552c` | **CBRANCH** | `` | `(ram, 0x7b554c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 542 | `0x7b552c` | **INT_AND** | `(unique, 0x10000312, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 543 | `0x7b5548` | **CALL** | `` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 544 | `0x7b5548` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7b5548` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7b5548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7b5548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7b5548` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7b554c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 550 | `0x7b554c` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 551 | `0x7b554c` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7b554c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7b554c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7b554c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7b554c` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7b5550` | **INT_XOR** | `(register, 0x4020, 1)` | `(unique, 0x10000313, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 557 | `0x7b556c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 558 | `0x7b556c` | **INDIRECT** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7b556c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7b556c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7b556c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7b556c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7b5570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 564 | `0x7b5570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7b5578` | **INT_AND** | `(unique, 0x1000031d, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 566 | `0x7b5578` | **INT_OR** | `(unique, 0x1000031e, 1)` | `(unique, 0x10000321, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 567 | `0x7b5578` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000031d, 1), (unique, 0x1000031e, 1)` | Bitwise OR |
| 568 | `0x7b5578` | **INT_AND** | `(unique, 0x10000321, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 569 | `0x7b5578` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000319, 1), (const, 0x3, 1)` | Left bit shift |
| 570 | `0x7b5578` | **INT_AND** | `(unique, 0x10000319, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 571 | `0x7b557c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 572 | `0x7b557c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7b557c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7b557c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7b557c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7b557c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7b5580` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000325, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 578 | `0x7b5580` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 579 | `0x7b5580` | **INT_AND** | `(unique, 0x10000325, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 580 | `0x7b55b8` | **CALL** | `` | `(ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 581 | `0x7b55b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 582 | `0x7b55b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7b55b8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 584 | `0x7b55b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7b55b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 586 | `0x7b55b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7b55b8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 588 | `0x7b55b8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7b55b8` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |
| 590 | `0x7b55bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 591 | `0x7b55bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 592 | `0x7b55bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 593 | `0x7b55bc` | **CBRANCH** | `` | `(ram, 0x7b512c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 594 | `0x7b55c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x7b55c8` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7b55c8` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7b55c8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7b55c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000816, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7b55cc` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7b55cc` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7b55cc` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7b55cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000826, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7b55d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7b55d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 605 | `0x7b55dc` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7b55dc` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7b55dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000054a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7b55e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7b55e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 610 | `0x7b55e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a02, 8), (unique, 0x10000a0a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7b55e4` | **COPY** | `(unique, 0x10000a02, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 612 | `0x7b55e4` | **COPY** | `(unique, 0x10000a0a, 8)` | `(unique, 0x10000a4b, 8)` | Direct copy/assignment of a value |
| 613 | `0x7b55e4` | **CAST** | `(unique, 0x10000a4b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 614 | `0x7b55e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 615 | `0x7b55ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 616 | `0x7b55ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009f2, 8), (unique, 0x100009fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7b55ec` | **COPY** | `(unique, 0x100009f2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 618 | `0x7b55ec` | **COPY** | `(unique, 0x100009fa, 8)` | `(unique, 0x10000a53, 8)` | Direct copy/assignment of a value |
| 619 | `0x7b55ec` | **CAST** | `(unique, 0x10000a53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 620 | `0x7b55f0` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7b55f0` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7b55f0` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7b55f0` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7b55f0` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7b55f0` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000972, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7b55f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000962, 8)` | Load value from memory address |
| 627 | `0x7b55f0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097a, 8)` | Load value from memory address |
| 628 | `0x7b55f4` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7b55f4` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000982, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x7b55f4` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7b55f4` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x7b55f4` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000099a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7b55f4` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7b55f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000992, 8)` | Load value from memory address |
| 635 | `0x7b55f4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100009aa, 8)` | Load value from memory address |
| 636 | `0x7b5600` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a5b, 4), (unique, 0x10000a5f, 4)` | Floating-point subtraction |
| 637 | `0x7b5600` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000a63, 4), (unique, 0x10000a67, 4)` | Floating-point subtraction |
| 638 | `0x7b5600` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 639 | `0x7b5600` | **CAST** | `(unique, 0x10000a5b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 640 | `0x7b5600` | **CAST** | `(unique, 0x10000a5f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 641 | `0x7b5600` | **CAST** | `(unique, 0x10000a63, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 642 | `0x7b5600` | **CAST** | `(unique, 0x10000a67, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 643 | `0x7b5604` | **FLOAT_LESS** | `(unique, 0x164200, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 644 | `0x7b5604` | **INT_ZEXT** | `(unique, 0x164300, 4)` | `(unique, 0x164200, 1)` | Zero-extend integer to a larger bit-width |
| 645 | `0x7b5604` | **INT_2COMP** | `(register, 0x5020, 4)` | `(unique, 0x164300, 4)` | Two's complement negation (unary minus) |
| 646 | `0x7b5604` | **FLOAT_LESS** | `(unique, 0x164500, 1)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Floating-point less-than |
| 647 | `0x7b5604` | **INT_ZEXT** | `(unique, 0x164600, 4)` | `(unique, 0x164500, 1)` | Zero-extend integer to a larger bit-width |
| 648 | `0x7b5604` | **INT_2COMP** | `(register, 0x5024, 4)` | `(unique, 0x164600, 4)` | Two's complement negation (unary minus) |
| 649 | `0x7b5604` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 650 | `0x7b5608` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 651 | `0x7b5608` | **FLOAT_NEG** | `(register, 0x5064, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 652 | `0x7b560c` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x5000, 8), (unique, 0x10000124, 8)` | Bitwise exclusive OR |
| 653 | `0x7b560c` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x5020, 8)` | Bitwise AND |
| 654 | `0x7b560c` | **INT_XOR** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 655 | `0x7b560c` | **PIECE** | `(unique, 0x10000124, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 656 | `0x7b5610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 657 | `0x7b5610` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 658 | `0x7b5610` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100009b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x7b5610` | **INT_RIGHT** | `(unique, 0x100009b2, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 660 | `0x7b5618` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 661 | `0x7b5618` | **CBRANCH** | `` | `(ram, 0x7b512c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 662 | `0x7b561c` | **INT_AND** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000a6b, 8), (const, 0xffffffffffffffbf, 8)` | Bitwise AND |
| 663 | `0x7b561c` | **CAST** | `(unique, 0x10000a6b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 664 | `0x7b561c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a73, 8)` | Type cast without changing bit representation |
| 665 | `0x7b5620` | **BRANCH** | `` | `(ram, 0x7b5128, 1)` | Unconditional jump to target address |
| 666 | `0x7b5624` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 667 | `0x7b5624` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7b5624` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7b5624` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000071d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7b5628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x214, 2)` | Integer inequality comparison (!=) |
| 671 | `0x7b562c` | **CBRANCH** | `` | `(ram, 0x7b5648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 672 | `0x7b5638` | **CALL** | `` | `(ram, 0x7b4c74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 673 | `0x7b5638` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7b5638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7b5638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7b5638` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7b5644` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 678 | `0x7b5644` | **CBRANCH** | `` | `(ram, 0x7b5658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 679 | `0x7b5648` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 680 | `0x7b5654` | **CALL** | `` | `(ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 681 | `0x7b5654` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7b5654` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7b5654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7b5654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7b5654` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7b5658` | **INT_EQUAL** | `(unique, 0x10000652, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 687 | `0x7b5658` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x10000652, 1)` | Conditional branch based on boolean condition |
| 688 | `0x7b5658` | **MULTIEQUAL** | `(unique, 0x10000653, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7b5658` | **MULTIEQUAL** | `(unique, 0x1000065b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7b5658` | **MULTIEQUAL** | `(unique, 0x1000065f, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7b5658` | **MULTIEQUAL** | `(unique, 0x10000663, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7b565c` | **INT_AND** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x10000326, 4)` | Bitwise AND |
| 693 | `0x7b565c` | **INT_OR** | `(unique, 0x10000326, 4)` | `(register, 0x40d0, 4), (register, 0x40b8, 4)` | Bitwise OR |
| 694 | `0x7b5660` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 695 | `0x7b5660` | **CBRANCH** | `` | `(ram, 0x7b56cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 696 | `0x7b5668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 697 | `0x7b5668` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7b5668` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7b5668` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7b5668` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000846, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7b566c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x7b5670` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7b5670` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7b5670` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7b5670` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000856, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x7b5674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 707 | `0x7b5678` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 708 | `0x7b5678` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009e2, 8), (unique, 0x100009ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7b5678` | **COPY** | `(unique, 0x100009e2, 8)` | `(unique, 0x10000aeb, 8)` | Direct copy/assignment of a value |
| 710 | `0x7b5678` | **COPY** | `(unique, 0x100009ea, 8)` | `(unique, 0x10000af3, 8)` | Direct copy/assignment of a value |
| 711 | `0x7b5678` | **CAST** | `(unique, 0x10000aeb, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 712 | `0x7b5678` | **CAST** | `(unique, 0x10000af3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 713 | `0x7b567c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8)` | Load value from memory address |
| 714 | `0x7b567c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 715 | `0x7b567c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7b567c` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x7b567c` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x7b567c` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7b567c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7b567c` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x100005ba, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7b567c` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7b567c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000866, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7b5684` | **LOAD** | `(unique, 0x10000346, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 724 | `0x7b5694` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 725 | `0x7b56a0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7b56a4` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7b56a4` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7b56a4` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7b56a4` | **PIECE** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002b1, 4), (unique, 0x100002ad, 4)` | Concatenate two values into a larger one |
| 730 | `0x7b56a4` | **PIECE** | `(unique, 0x100002a9, 12)` | `(unique, 0x100002ad, 8), (unique, 0x100002a9, 4)` | Concatenate two values into a larger one |
| 731 | `0x7b56a4` | **LOAD** | `(unique, 0x100002a9, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ba, 8)` | Load value from memory address |
| 732 | `0x7b56a4` | **LOAD** | `(unique, 0x100002ad, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c2, 8)` | Load value from memory address |
| 733 | `0x7b56a4` | **LOAD** | `(unique, 0x100002b1, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ca, 8)` | Load value from memory address |
| 734 | `0x7b56a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 735 | `0x7b56a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 736 | `0x7b56b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3e4f5c28, 4)` | Floating-point less-than |
| 737 | `0x7b5704` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x1, 1), (unique, 0x10000afb, 12), (uniqu...` | Direct function call |
| 738 | `0x7b5704` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000653, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7b5704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000065b, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7b5704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000065f, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7b5704` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(unique, 0x10000663, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7b5704` | **CAST** | `(unique, 0x10000afb, 12)` | `(unique, 0x10000346, 12)` | Type cast without changing bit representation |
| 743 | `0x7b5708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 744 | `0x7b5708` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x10000653, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7b5708` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000065b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7b5708` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000065f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7b5708` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (unique, 0x10000663, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7b5708` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7b5708` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7b5708` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7b5708` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7b5708` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7b5708` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7b5708` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7b5708` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7b5708` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000876, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x7b5708` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000886, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7b5710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7b5714` | **INT_AND** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (unique, 0x10000384, 4)` | Bitwise AND |
| 760 | `0x7b5714` | **INT_OR** | `(unique, 0x10000384, 4)` | `(register, 0x40e0, 4), (register, 0x4040, 4)` | Bitwise OR |
| 761 | `0x7b5718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 762 | `0x7b571c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 763 | `0x7b571c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009d2, 8), (unique, 0x100009da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7b571c` | **COPY** | `(unique, 0x100009d2, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 765 | `0x7b571c` | **COPY** | `(unique, 0x100009da, 8)` | `(unique, 0x10000b07, 8)` | Direct copy/assignment of a value |
| 766 | `0x7b571c` | **CAST** | `(unique, 0x10000b07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 767 | `0x7b5720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 768 | `0x7b5724` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 769 | `0x7b5728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x7b5728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7b5730` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 772 | `0x7b5730` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 773 | `0x7b5734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b0f, 8)` | Load value from memory address |
| 774 | `0x7b5734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x7b5734` | **CAST** | `(unique, 0x10000b0f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 776 | `0x7b5738` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 777 | `0x7b5738` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 778 | `0x7b5738` | **INT_RIGHT** | `(unique, 0x100002b5, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 779 | `0x7b5738` | **INT_AND** | `(unique, 0x100002b6, 1)` | `(unique, 0x100002b5, 1), (const, 0x1, 1)` | Bitwise AND |
| 780 | `0x7b573c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 781 | `0x7b573c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x7b5740` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 783 | `0x7b5740` | **CBRANCH** | `` | `(ram, 0x7b57a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 784 | `0x7b5744` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 785 | `0x7b5748` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 786 | `0x7b574c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 787 | `0x7b5750` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000896, 8)` | Load value from memory address |
| 788 | `0x7b5750` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 789 | `0x7b5750` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7b5750` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7b5750` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7b5750` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7b5750` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x7b5750` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000795, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x7b5754` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x7b5754` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7b5754` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x7b5754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7b5768` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 800 | `0x7b5768` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 801 | `0x7b576c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 802 | `0x7b576c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 803 | `0x7b5770` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 804 | `0x7b5770` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 805 | `0x7b5774` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 806 | `0x7b5778` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 807 | `0x7b577c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 808 | `0x7b57a0` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x1, 1), (VARIABLE, 0x0, 12), (VARIABLE, ...` | Direct function call |
| 809 | `0x7b57a0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 810 | `0x7b57a0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 811 | `0x7b57a0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 812 | `0x7b57a0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 813 | `0x7b57a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7b57a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7b57a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7b57a0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7b57a0` | **CAST** | `(unique, 0x10000b17, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 818 | `0x7b57a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000653, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7b57a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000065b, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7b57a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000065f, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7b57a4` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(unique, 0x10000663, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7b57c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 823 | `0x7b57c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 824 | `0x7b57c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 825 | `0x7b57c0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 826 | `0x7b57c0` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |
| 827 | `0x7b57c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 828 | `0x7b57c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 829 | `0x7b57c0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 830 | `0x7b57c0` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |
| 831 | `0x7b57c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 832 | `0x7b57c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 833 | `0x7b57c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 834 | `0x7b57c0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 835 | `0x7b57c0` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |
| 836 | `0x7b57c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 837 | `0x7b57c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 838 | `0x7b57c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 839 | `0x7b57c0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 840 | `0x7b57c0` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |
| 841 | `0x7b57c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 842 | `0x7b57c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 843 | `0x7b57c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 844 | `0x7b57c0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 845 | `0x7b57c0` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |
| 846 | `0x7b57c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 847 | `0x7b57c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 848 | `0x7b57c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 849 | `0x7b57c0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 850 | `0x7b57c0` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |
| 851 | `0x7b57c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_XOR | Bitwise exclusive OR |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_NEG | Floating-point negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar28 | (register, 0x5020, 4) | ? | — | 6503 | 6536 | 33 |
| uVar29 | (register, 0x5020, 8) | ? | — | 1587 | 6505 | 4918 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1042 | 1683 | 641 |
| uVar27 | (register, 0x5004, 4) | ? | — | 6495 | 6539 | 44 |
| fVar31 | (register, 0x5004, 4) | ? | — | 1565 | 3425 | 1860 |
| fVar31 | (register, 0x50c0, 4) | ? | — | 777 | 838 | 61 |
| uVar30 | (register, 0x5024, 4) | ? | — | 6504 | 6538 | 34 |
| Dir_00 | (VARIABLE, 0x10, 12) | ? | — | 1042 | 1695 | 653 |
| in_w5 | (unique, 0x10000395, 4) | ? | — | 2832 | 6037 | 3205 |
| in_w5 | (register, 0x4028, 4) | ? | — | 1314 | 2838 | 1524 |
| in_w5 | (register, 0x4028, 4) | ? | — | 1232 | 2860 | 1628 |
| in_w5 | (register, 0x4028, 4) | ? | — | 693 | 2846 | 2153 |
| in_w5 | (register, 0x4028, 4) | ? | — | 654 | 2857 | 2203 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2845 | 2857 | 12 |
| in_w5 | (register, 0x4028, 4) | ? | — | 638 | 2857 | 2219 |
| in_w5 | (register, 0x4028, 4) | ? | — | 597 | 2858 | 2261 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2843 | 2858 | 15 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2843 | 2859 | 16 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2842 | 2859 | 17 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2841 | 2859 | 18 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2840 | 2841 | 1 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2837 | 2860 | 23 |
| in_w5 | (register, 0x4028, 4) | ? | — | 1217 | 2860 | 1643 |
| in_w5 | (register, 0x4028, 4) | ? | — | 1178 | 2861 | 1683 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2835 | 2861 | 26 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2834 | 2862 | 28 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2833 | 2834 | 1 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2832 | 2833 | 1 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2861 | 2862 | 1 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2831 | 6037 | 3206 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2830 | 6037 | 3207 |
| in_w5 | (register, 0x4028, 4) | ? | — | 2830 | 2830 | 0 |
| uVar14 | (unique, 0x10000a2a, 4) | ? | — | 5155 | 6527 | 1372 |
| uVar14 | (unique, 0x10000a2e, 4) | ? | — | 5155 | 6528 | 1373 |
| uVar14 | (unique, 0x10000a32, 4) | ? | — | 5155 | 6529 | 1374 |
| uVar14 | (unique, 0x10000a36, 4) | ? | — | 5155 | 6530 | 1375 |
| uVar14 | (register, 0x4040, 4) | ? | — | 5155 | 6035 | 880 |
| uVar14 | (register, 0x4040, 4) | ? | — | 5157 | 6529 | 1372 |
| uVar14 | (register, 0x4040, 4) | ? | — | 1384 | 5157 | 3773 |
| uVar14 | (register, 0x4040, 4) | ? | — | 5157 | 5158 | 1 |
| bVar12 | (unique, 0x100002bf, 1) | ? | — | 494 | 5339 | 4845 |
| bVar12 | (register, 0x4020, 1) | ? | — | 643 | 693 | 50 |
| bVar13 | (unique, 0x1000025f, 1) | ? | — | 92 | 5312 | 5220 |
| bVar13 | (unique, 0x10000313, 1) | ? | — | 459 | 1220 | 761 |
| bVar13 | (register, 0x4020, 1) | ? | — | 1220 | 1314 | 94 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 753 | 6306 | 5553 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 880 | 6322 | 5442 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 1488 | 6297 | 4809 |
| uVar18 | (register, 0x4048, 4) | ? | — | 486 | 3033 | 2547 |
| uVar15 | (unique, 0x28800, 4) | ? | — | 552 | 5211 | 4659 |
| uVar15 | (register, 0x4040, 4) | ? | — | 572 | 5211 | 4639 |
| uVar15 | (register, 0x4040, 4) | ? | — | 571 | 5211 | 4640 |
| CVar16 | (register, 0x4040, 8) | ? | — | 2910 | 6547 | 3637 |
| CVar16 | (register, 0x4040, 8) | ? | — | 3002 | 3003 | 1 |
| CVar16 | (register, 0x4040, 8) | ? | — | 3001 | 6543 | 3542 |
| CVar16 | (register, 0x4040, 8) | ? | — | 59 | 6540 | 6481 |
| CVar16 | (register, 0x4040, 8) | ? | — | 136 | 3001 | 2865 |
| CVar16 | (register, 0x4040, 8) | ? | — | 2993 | 6533 | 3540 |
| CVar16 | (register, 0x4040, 8) | ? | — | 2993 | 6541 | 3548 |
| CVar16 | (register, 0x4040, 8) | ? | — | 164 | 6544 | 6380 |
| uVar21 | (unique, 0x24900, 4) | ? | — | 486 | 5352 | 4866 |
| uVar21 | (unique, 0x81f00, 4) | ? | — | 1475 | 5070 | 3595 |
| uVar21 | (register, 0x40c8, 4) | ? | — | 468 | 5416 | 4948 |
| uVar21 | (register, 0x40c8, 4) | ? | — | 5069 | 5070 | 1 |
| uVar21 | (register, 0x40c8, 4) | ? | — | 177 | 5069 | 4892 |
| uVar21 | (register, 0x40c8, 4) | ? | — | 5068 | 5069 | 1 |
| uVar22 | (unique, 0x10000399, 4) | ? | — | 5164 | 6038 | 874 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 488 | 5412 | 4924 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 5164 | 5165 | 1 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 5161 | 6038 | 877 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 398 | 6038 | 5640 |
| uVar19 | (unique, 0x10000a1a, 4) | ? | — | 5148 | 6523 | 1375 |
| uVar19 | (unique, 0x10000a1e, 4) | ? | — | 5148 | 6524 | 1376 |
| uVar19 | (unique, 0x10000a22, 4) | ? | — | 5148 | 6525 | 1377 |
| uVar19 | (unique, 0x10000a26, 4) | ? | — | 5148 | 6526 | 1378 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 486 | 5412 | 4926 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 5150 | 6525 | 1375 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 1371 | 5150 | 3779 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 5150 | 5151 | 1 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 470 | 5420 | 4950 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 5073 | 5074 | 1 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 5074 | 5075 | 1 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 1468 | 5074 | 3606 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1564 | 3425 | 1861 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1452 | 6549 | 5097 |
| fVar25 | (register, 0x5000, 4) | ? | — | 344 | 5110 | 4766 |
| fVar25 | (register, 0x5000, 4) | ? | — | 324 | 5110 | 4786 |
| fVar25 | (register, 0x5000, 4) | ? | — | 5110 | 5111 | 1 |
| fVar25 | (register, 0x5000, 4) | ? | — | 286 | 324 | 38 |
| fVar25 | (register, 0x5080, 4) | ? | — | 783 | 819 | 36 |
| uVar26 | (register, 0x5000, 4) | ? | — | 6494 | 6537 | 43 |
| uVar23 | (unique, 0x24300, 4) | ? | — | 1400 | 6530 | 5130 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 639 | 5142 | 4503 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 5141 | 5142 | 1 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 5142 | 5145 | 3 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 5142 | 5144 | 2 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 5182 | 6033 | 851 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 434 | 5182 | 4748 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 5181 | 5182 | 1 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 5182 | 5184 | 2 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 5182 | 5183 | 1 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 1356 | 5184 | 3828 |
| uVar24 | (register, 0x40e0, 4) | ? | — | 5184 | 5185 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1959 | 6499 | 4540 |
| pCVar2 | (unique, 0x100009f2, 8) | ? | — | 1959 | 6518 | 4559 |
| pCVar2 | (unique, 0x100009fa, 8) | ? | — | 1959 | 6519 | 4560 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 1957 | 5422 | 3465 |
| pRVar3 | (unique, 0x100009e2, 8) | ? | — | 1957 | 6516 | 4559 |
| pRVar3 | (unique, 0x100009ea, 8) | ? | — | 1957 | 6517 | 4560 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 6277 | 6556 | 279 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 376 | 6277 | 5901 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 366 | 1963 | 1597 |
| pCVar1 | (unique, 0x10000a12, 8) | ? | — | 1963 | 6522 | 4559 |
| Dir | (unique, 0x100002a9, 12) | ? | — | 878 | 6510 | 5632 |
| bVar6 | (register, 0x108, 1) | ? | — | 448 | 3105 | 2657 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1962 | 6490 | 4528 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1955 | 6329 | 4374 |
| pCVar4 | (unique, 0x100009d2, 8) | ? | — | 1955 | 6514 | 4559 |
| pCVar4 | (unique, 0x100009da, 8) | ? | — | 1955 | 6515 | 4560 |
| pCVar4 | (unique, 0x10000a02, 8) | ? | — | 1962 | 6520 | 4558 |
| pCVar4 | (unique, 0x10000a0a, 8) | ? | — | 1962 | 6521 | 4559 |
| UVar5 | (unique, 0x4a500, 2) | ? | — | 180 | 278 | 98 |
| bVar9 | (register, 0x4000, 1) | ? | — | 530 | 2545 | 2015 |
| uVar10 | (register, 0x4000, 4) | ? | — | 387 | 393 | 6 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1338 | 1362 | 24 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1373 | 1379 | 6 |
| uVar10 | (register, 0x4000, 4) | ? | — | 417 | 423 | 6 |
| bVar7 | (unique, 0x100002d8, 1) | ? | — | 482 | 1167 | 685 |
| bVar7 | (unique, 0x1000038e, 1) | ? | — | 148 | 6030 | 5882 |
| bVar7 | (register, 0x4000, 1) | ? | — | 57 | 2536 | 2479 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1232 | 6001 | 4769 |
| bVar7 | (register, 0x4000, 1) | ? | — | 597 | 5984 | 5387 |
| bVar7 | (register, 0x4000, 1) | ? | — | 654 | 5989 | 5335 |
| bVar7 | (register, 0x4020, 1) | ? | — | 1167 | 1217 | 50 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 532 | 5212 | 4680 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1178 | 5995 | 4817 |
| bVar8 | (register, 0x4000, 1) | ? | — | 503 | 516 | 13 |
| bVar8 | (register, 0x4020, 1) | ? | — | 587 | 638 | 51 |
| forcedOff | (register, 0x4020, 1) | ? | — | 494 | 568 | 74 |
| nLightFlags | (register, 0x4010, 4) | ? | — | 371 | 5319 | 4948 |
| forcedOff_00 | (register, 0x4020, 1) | ? | — | 509 | 584 | 75 |
| matVehicle | (register, 0x4008, 8) | ? | — | 503 | 6508 | 6005 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1345 | 1351 | 6 |
| isRight | (register, 0x4010, 1) | ? | — | 738 | 6016 | 5278 |
| isRight | (register, 0x4010, 1) | ? | — | 6014 | 6016 | 2 |
| isRight | (register, 0x4010, 1) | ? | — | 6015 | 6016 | 1 |
| this | (register, 0x4000, 8) | ? | — | 57 | 6565 | 6508 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nLightFlags | typedef uint32 dword | 1 |
| matVehicle | CMatrix * | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_w5 | (unique, 0x10000395, 4) | 0x7b52c4 | INDIRECT@0x7b52d8, MULTIEQUAL@0x7b5334, INDIRECT@0x7b528c, MULTIEQUAL@0x7b5338 |
| in_w5 | (register, 0x4028, 4) | 0x7b554c | INDIRECT@0x7b556c, CALL@0x7b556c |
| in_w5 | (register, 0x4028, 4) | 0x7b546c | INDIRECT@0x7b5490, CALL@0x7b5490 |
| in_w5 | (register, 0x4028, 4) | 0x7b5414 | INDIRECT@0x7b5434, CALL@0x7b5434 |
| in_w5 | (register, 0x4028, 4) | 0x7b53f8 | INDIRECT@0x7b5410, MULTIEQUAL@0x7b5414 |
| in_w5 | (register, 0x4028, 4) | 0x7b5338 | INDIRECT@0x7b5518, CALL@0x7b5518, INDIRECT@0x7b5394 |
| in_w5 | (register, 0x4028, 4) | 0x7b5334 | MULTIEQUAL@0x7b5338 |
| uVar14 | (register, 0x4040, 4) | 0x7b5338 | SUBPIECE@0x7b5368, INT_OR@0x7b5714 |
| uVar14 | (register, 0x4040, 4) | 0x7b5334 | COPY@0x7b5334 |
| uVar15 | (register, 0x4040, 4) | 0x7b53f8 | INT_RIGHT@0x7b53f8 |
| CVar16 | (register, 0x4040, 8) | 0x7b515c | SUBPIECE@0x7b51c0, CAST@0x7b51c4 |
| CVar16 | (register, 0x4040, 8) | 0x7b5148 | MULTIEQUAL@0x7b515c |
| CVar16 | (register, 0x4040, 8) | 0x7b512c | CAST@0x7b5140, MULTIEQUAL@0x7b5148, MULTIEQUAL@0x7b515c |
| CVar16 | (register, 0x4040, 8) | 0x7b5128 | STORE@0x7b5128, MULTIEQUAL@0x7b512c |
| uVar21 | (register, 0x40c8, 4) | 0x7b51a4 | INT_EQUAL@0x7b51cc, INT_OR@0x7b5358 |
| uVar21 | (register, 0x40c8, 4) | 0x7b515c | MULTIEQUAL@0x7b51a4, MULTIEQUAL@0x7b51a4, MULTIEQUAL@0x7b51a4 |
| uVar22 | (unique, 0x10000399, 4) | 0x7b52c4 | MULTIEQUAL@0x7b5338, MULTIEQUAL@0x7b5338, MULTIEQUAL@0x7b5338 |
| uVar22 | (register, 0x40d0, 4) | 0x7b5338 | INT_AND@0x7b5370, INT_AND@0x7b54dc, INT_OR@0x7b565c |
| uVar19 | (register, 0x40b8, 4) | 0x7b5338 | INT_AND@0x7b536c, INT_OR@0x7b565c |
| uVar19 | (register, 0x40b8, 4) | 0x7b5334 | COPY@0x7b5334 |
| uVar20 | (register, 0x40c0, 4) | 0x7b51a4 | INT_OR@0x7b535c, SUBPIECE@0x7b5394, INT_NOTEQUAL@0x7b54d4, INT_EQUAL@0x7b5658 |
| fVar25 | (register, 0x5000, 4) | 0x7b520c | STORE@0x7b520c |
| uVar23 | (register, 0x40d8, 4) | 0x7b5338 | INT_EQUAL@0x7b554c, INT_NOTEQUAL@0x7b546c, INT_EQUAL@0x7b54d8 |
| uVar24 | (register, 0x40e0, 4) | 0x7b5338 | SUBPIECE@0x7b5368, INT_OR@0x7b5714 |
| uVar24 | (register, 0x40e0, 4) | 0x7b5334 | MULTIEQUAL@0x7b5338 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7b55ec | PTRSUB@0x7b55f4, PTRSUB@0x7b55f4 |
| pRVar3 | (unique, 0x3b500, 8) | 0x7b5678 | LOAD@0x7b5684 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b5258 | INT_EQUAL@0x7b5264, PTRADD@0x7b5268, INT_EQUAL@0x7b52c8, PTRADD@0x7b52cc, INT_EQUAL@0x7... |
| pCVar4 | (unique, 0x3b500, 8) | 0x7b55e4 | PTRSUB@0x7b55f0, PTRSUB@0x7b55f0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7b571c | PTRSUB@0x7b5750, PTRSUB@0x7b5750, PTRSUB@0x7b5754 |
| isRight | (register, 0x4010, 1) | 0x7b5654 | CALL@0x7b5654 |

### SSA Def-Use Graph

Nodes: 147 | Edges: 470

## Decompiler AST

Nodes: 1799 | Edges: 1798

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b50a4 | — |
| block_1 | BlockNode | B1 | 0x7b57a4 | — |
| block_2 | BlockNode | B2 | 0x7b50e0 | — |
| block_3 | BlockNode | B3 | 0x7b50f8 | — |
| block_4 | BlockNode | B4 | 0x7b5108 | — |
| block_5 | BlockNode | B5 | 0x7b5110 | — |
| block_6 | BlockNode | B6 | 0x7b511c | — |
| block_7 | BlockNode | B7 | 0x7b55bc | — |
| block_8 | BlockNode | B8 | 0x7b55c0 | — |
| block_9 | BlockNode | B9 | 0x7b55e4 | — |
| block_10 | BlockNode | B10 | 0x7b55e4 | — |
| block_11 | BlockNode | B11 | 0x7b55ec | — |
| block_12 | BlockNode | B12 | 0x7b55ec | — |
| block_13 | BlockNode | B13 | 0x7b561c | — |
| block_14 | BlockNode | B14 | 0x7b5128 | — |
| block_15 | BlockNode | B15 | 0x7b512c | — |
| block_16 | BlockNode | B16 | 0x7b5158 | — |
| block_17 | BlockNode | B17 | 0x7b5138 | — |
| block_18 | BlockNode | B18 | 0x7b5140 | — |
| block_19 | BlockNode | B19 | 0x7b5148 | — |
| block_20 | BlockNode | B20 | 0x7b515c | — |
| block_21 | BlockNode | B21 | 0x7b5168 | — |
| block_22 | BlockNode | B22 | 0x7b5174 | — |
| block_23 | BlockNode | B23 | 0x7b518c | — |
| block_24 | BlockNode | B24 | 0x7b5184 | — |
| block_25 | BlockNode | B25 | 0x7b51a4 | — |
| block_26 | BlockNode | B26 | 0x7b51b0 | — |
| block_27 | BlockNode | B27 | 0x7b51c0 | — |
| block_28 | BlockNode | B28 | 0x7b51c4 | — |
| block_29 | BlockNode | B29 | 0x7b51d0 | — |
| block_30 | BlockNode | B30 | 0x7b51d4 | — |
| block_31 | BlockNode | B31 | 0x7b5214 | — |
| block_32 | BlockNode | B32 | 0x7b57a4 | — |
| block_33 | BlockNode | B33 | 0x7b51e0 | — |
| block_34 | BlockNode | B34 | 0x7b51ec | — |
| block_35 | BlockNode | B35 | 0x7b5208 | — |
| block_36 | BlockNode | B36 | 0x7b520c | — |
| block_37 | BlockNode | B37 | 0x7b5248 | — |
| block_38 | BlockNode | B38 | 0x7b5258 | — |
| block_39 | BlockNode | B39 | 0x7b5258 | — |
| block_40 | BlockNode | B40 | 0x7b52a8 | — |
| block_41 | BlockNode | B41 | 0x7b5264 | — |
| block_42 | BlockNode | B42 | 0x7b52c0 | — |
| block_43 | BlockNode | B43 | 0x7b5268 | — |
| block_44 | BlockNode | B44 | 0x7b52c4 | — |
| block_45 | BlockNode | B45 | 0x7b52c8 | — |
| block_46 | BlockNode | B46 | 0x7b5328 | — |
| block_47 | BlockNode | B47 | 0x7b52cc | — |
| block_48 | BlockNode | B48 | 0x7b5334 | — |
| block_49 | BlockNode | B49 | 0x7b5280 | — |
| block_50 | BlockNode | B50 | 0x7b5314 | — |
| block_51 | BlockNode | B51 | 0x7b5284 | — |
| block_52 | BlockNode | B52 | 0x7b5338 | — |
| block_53 | BlockNode | B53 | 0x7b57a4 | — |
| block_54 | BlockNode | B54 | 0x7b5350 | — |
| block_55 | BlockNode | B55 | 0x7b54fc | — |
| block_56 | BlockNode | B56 | 0x7b5530 | — |
| block_57 | BlockNode | B57 | 0x7b554c | — |
| block_58 | BlockNode | B58 | 0x7b5550 | — |
| block_59 | BlockNode | B59 | 0x7b5584 | — |
| block_60 | BlockNode | B60 | 0x7b57a4 | — |
| block_61 | BlockNode | B61 | 0x7b57a4 | — |
| block_62 | BlockNode | B62 | 0x7b536c | — |
| block_63 | BlockNode | B63 | 0x7b53dc | — |
| block_64 | BlockNode | B64 | 0x7b53f8 | — |
| block_65 | BlockNode | B65 | 0x7b53fc | — |
| block_66 | BlockNode | B66 | 0x7b5414 | — |
| block_67 | BlockNode | B67 | 0x7b5450 | — |
| block_68 | BlockNode | B68 | 0x7b546c | — |
| block_69 | BlockNode | B69 | 0x7b5470 | — |
| block_70 | BlockNode | B70 | 0x7b54a8 | — |
| block_71 | BlockNode | B71 | 0x7b54c4 | — |
| block_72 | BlockNode | B72 | 0x7b54d8 | — |
| block_73 | BlockNode | B73 | 0x7b5624 | — |
| block_74 | BlockNode | B74 | 0x7b54dc | — |
| block_75 | BlockNode | B75 | 0x7b54e8 | — |
| block_76 | BlockNode | B76 | 0x7b54ec | — |
| block_77 | BlockNode | B77 | 0x7b5644 | — |
| block_78 | BlockNode | B78 | 0x7b5648 | — |
| block_79 | BlockNode | B79 | 0x7b5654 | — |
| block_80 | BlockNode | B80 | 0x7b5630 | — |
| block_81 | BlockNode | B81 | 0x7b5658 | — |
| block_82 | BlockNode | B82 | 0x7b565c | — |
| block_83 | BlockNode | B83 | 0x7b5664 | — |
| block_84 | BlockNode | B84 | 0x7b5678 | — |
| block_85 | BlockNode | B85 | 0x7b5678 | — |
| block_86 | BlockNode | B86 | 0x7b5708 | — |
| block_87 | BlockNode | B87 | 0x7b571c | — |
| block_88 | BlockNode | B88 | 0x7b571c | — |
| block_89 | BlockNode | B89 | 0x7b5728 | — |
| block_90 | BlockNode | B90 | 0x7b5734 | — |
| block_91 | BlockNode | B91 | 0x7b573c | — |
| block_92 | BlockNode | B92 | 0x7b5744 | — |
| block_93 | BlockNode | B93 | 0x7b57a4 | — |
| stmt_0 | StmtNode | assignment | 0x7b50dc | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xdb3238, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7b50dc | 1 |
| expr_3 | ExprNode | None (ram, 0x7b57a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7b50e4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x7b4234, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b50e4 | 3 |
| expr_7 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (const, 0x39, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b50e4 | 4 |
| expr_9 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x39, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b50e4 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b50e4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x39, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b50e4 | 7 |
| expr_15 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7b50e8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b50e8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b50ec | 10 |
| expr_21 | ExprNode | (unique, 0x81900, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b50ec | 11 |
| expr_23 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b50ec | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b50f0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b50f0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7b50f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b512c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7b50f8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b50f8 | 17 |
| expr_35 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b50f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000665, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b50f8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000665, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b50fc | 20 |
| expr_41 | ExprNode | (unique, 0x1000025f, 1) (unique, 0x10000a3a, 1), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b50fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000a3a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b5100 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x1000025f, 1), (const, 0x5, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7b5104 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b512c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b5108 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x1000025f, 1), (const, 0x4, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7b510c | 25 |
| expr_51 | ExprNode | None (ram, 0x7b511c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7b5110 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b5110 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b5114 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7b5118 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b55bc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b511c | 30 |
| expr_61 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100002bb, 4), (const, 0x6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b511c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x7f400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b511c | 32 |
| expr_65 | ExprNode | (unique, 0x100002bb, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b5120 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a3b, 8), (const, 0xffffffffffffffbf, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b5120 | 34 |
| expr_69 | ExprNode | (unique, 0x10000a3b, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b5124 | 35 |
| expr_71 | ExprNode | (unique, 0x10000a43, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b5124 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a43, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7b5128 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b5128 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b5128 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b5128 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b5128 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x88, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b5128 | 42 |
| expr_85 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b5128 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7b512c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b512c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x7b512c | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x7b512c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_96 | StmtNode | assignment | 0x7b512c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_98 | StmtNode | assignment | 0x7b512c | 49 |
| expr_99 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1)... | — | — |
| stmt_100 | StmtNode | assignment | 0x7b512c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b5130 | 51 |
| expr_103 | ExprNode | (unique, 0x10000260, 1) (unique, 0x10000a7b, 1), (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b5130 | 52 |
| expr_105 | ExprNode | (unique, 0x1000038e, 1) (unique, 0x10000260, 1), (const, 0x3, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b5130 | 53 |
| expr_107 | ExprNode | (unique, 0x10000a7b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b5134 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000038e, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x7b5134 | 55 |
| expr_111 | ExprNode | None (ram, 0x7b5158, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b5138 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x1000038e, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x7b513c | 57 |
| expr_115 | ExprNode | None (ram, 0x7b5148, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b5140 | 58 |
| expr_117 | ExprNode | (unique, 0x10000a84, 8) (unique, 0x10000a7c, 8), (const, 0xffffffffffffffbf, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b5140 | 59 |
| expr_119 | ExprNode | (unique, 0x10000a7c, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b5140 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a84, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7b5144 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b5144 | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b5144 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b5144 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b5144 | 65 |
| expr_131 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0xa4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b5144 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b5148 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b5148 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x18, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b5148 | 69 |
| expr_139 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b5148 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b5148 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b5148 | 72 |
| expr_145 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b514c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b5150 | 74 |
| expr_149 | ExprNode | (register, 0x40c8, 4) (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x7b5154 | 75 |
| expr_151 | ExprNode | None (ram, 0x7b515c, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b5158 | 76 |
| expr_153 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7b515c | 77 |
| expr_155 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b515c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b515c | 79 |
| expr_159 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b515c | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b515c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b515c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b515c | 83 |
| expr_167 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b515c | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b5160 | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b5164 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x7b5164 | 87 |
| expr_175 | ExprNode | None (ram, 0x7b51a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b516c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x7b5170 | 89 |
| expr_179 | ExprNode | None (ram, 0x7b51a4, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x7b5174 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b5174 | 91 |
| expr_183 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b5174 | 92 |
| expr_185 | ExprNode | (unique, 0x10000675, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b5174 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000675, 8), (const, 0x5a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b5178 | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a8c, 1), (const, 0xf8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b5178 | 95 |
| expr_191 | ExprNode | (unique, 0x10000a8c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b517c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x7b5180 | 97 |
| expr_195 | ExprNode | None (ram, 0x7b518c, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b5184 | 98 |
| expr_197 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7b5188 | 99 |
| expr_199 | ExprNode | None (ram, 0x7b51a4, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b5198 | 100 |
| expr_201 | ExprNode | (unique, 0x7e200, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b5198 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b519c | 102 |
| expr_205 | ExprNode | (register, 0x40c0, 4) (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b51a0 | 103 |
| expr_207 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b51a0 | 104 |
| expr_209 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7b51a4 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b51a4 | 106 |
| expr_213 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x7b51a4 | 107 |
| expr_215 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x7b51a4 | 108 |
| expr_217 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b51a4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000685, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b51a4 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000685, 8), (const, 0x32, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b51a8 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1dd, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x7b51ac | 112 |
| expr_225 | ExprNode | None (ram, 0x7b5248, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x7b51b0 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b51b0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b51b0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000695, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b51b0 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000695, 8), (const, 0x5a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b51b4 | 117 |
| expr_235 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a8d, 1), (const, 0xf8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b51b4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000a8d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b51b8 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x7b51bc | 120 |
| expr_241 | ExprNode | None (ram, 0x7b5248, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b51c0 | 121 |
| expr_243 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b51c0 | 122 |
| expr_245 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b51c0 | 123 |
| expr_247 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x7b51c0 | 124 |
| expr_249 | ExprNode | None (ram, 0x7b5248, 1), (unique, 0x30c00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b51c0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b51c4 | 126 |
| expr_253 | ExprNode | (unique, 0x82400, 8) (unique, 0x10000a8e, 8), (const, 0x6, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b51c4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000352, 8) (unique, 0x82400, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b51c4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000a8e, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b51cc | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000033a, 1), (unique, 0x1000033b, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x7b51cc | 130 |
| expr_261 | ExprNode | None (ram, 0x7b5214, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b51cc | 131 |
| expr_263 | ExprNode | (unique, 0x1000033a, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b51cc | 132 |
| expr_265 | ExprNode | (unique, 0x1000033b, 1) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b51d0 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x7b51d0 | 134 |
| expr_269 | ExprNode | None (ram, 0x7b51e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b51d8 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_272 | StmtNode | branch | 0x7b51dc | 136 |
| expr_273 | ExprNode | None (ram, 0x7b5214, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x7b51e0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000aaa, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b51e0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_278 | StmtNode | assignment | 0x7b51e0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x198, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b51e0 | 140 |
| expr_281 | ExprNode | (unique, 0x100006a5, 8) (unique, 0x10000422, 8), (const, 0x228, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b51e0 | 141 |
| expr_283 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100006a5, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b51e0 | 142 |
| expr_285 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x100007d6, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b51e0 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008ae, 8), (const, 0x64, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b51e0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000aaa, 8) (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b51e8 | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7b51e8 | 146 |
| expr_293 | ExprNode | None (ram, 0x7b5248, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b5200 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b5200 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b5208 | 149 |
| expr_299 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7b5208 | 150 |
| expr_301 | ExprNode | None (ram, 0x7b520c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b5208 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | store | 0x7b520c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ab2, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b520c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b520c | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x158, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b520c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x158, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b520c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x158, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b520c | 157 |
| expr_315 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x158, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b520c | 158 |
| expr_317 | ExprNode | (unique, 0x10000432, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_318 | StmtNode | assignment | 0x7b520c | 159 |
| expr_319 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x198, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b520c | 160 |
| expr_321 | ExprNode | (unique, 0x100006b5, 8) (unique, 0x1000043a, 8), (const, 0x228, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b520c | 161 |
| expr_323 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100006b5, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b520c | 162 |
| expr_325 | ExprNode | (unique, 0x100008be, 8) (unique, 0x100007e6, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b520c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008be, 8), (const, 0x64, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b520c | 164 |
| expr_329 | ExprNode | (unique, 0x10000ab2, 8) (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x7b5210 | 165 |
| expr_331 | ExprNode | None (ram, 0x7b5248, 1) | — | — |
| stmt_332 | StmtNode | load | 0x7b5218 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a96, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b5218 | 167 |
| expr_335 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_336 | StmtNode | assignment | 0x7b5218 | 168 |
| expr_337 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x198, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b5218 | 169 |
| expr_339 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x10000452, 8), (const, 0x228, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b5218 | 170 |
| expr_341 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x100006c5, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b5218 | 171 |
| expr_343 | ExprNode | (unique, 0x100008ce, 8) (unique, 0x100007f6, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b5218 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008ce, 8), (const, 0x64, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b5218 | 173 |
| expr_347 | ExprNode | (unique, 0x10000a96, 8) (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b5234 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b5234 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | call | 0x7b5238 | 176 |
| expr_353 | ExprNode | (unique, 0x10000a9e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_354 | StmtNode | assignment | 0x7b5238 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (unique, 0x10000a9e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b523c | 178 |
| expr_357 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f32b8c3, 4) | — | — |
| stmt_358 | StmtNode | store | 0x7b5240 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aa2, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b5240 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5ac, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b5240 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5ac, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b5240 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5ac, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b5240 | 183 |
| expr_367 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x5ac, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b5240 | 184 |
| expr_369 | ExprNode | (unique, 0x10000462, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_370 | StmtNode | assignment | 0x7b5240 | 185 |
| expr_371 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000462, 8), (const, 0x198, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b5240 | 186 |
| expr_373 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x1000046a, 8), (const, 0x228, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b5240 | 187 |
| expr_375 | ExprNode | (unique, 0x10000806, 8) (unique, 0x100006d5, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b5240 | 188 |
| expr_377 | ExprNode | (unique, 0x100008de, 8) (unique, 0x10000806, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b5240 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008de, 8), (const, 0x64, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b5240 | 190 |
| expr_381 | ExprNode | (unique, 0x10000aa2, 8) (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x7b5244 | 191 |
| expr_383 | ExprNode | None (ram, 0x7b57a4, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | load | 0x7b5248 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b5248 | 193 |
| expr_387 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x7b5248 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_390 | StmtNode | assignment | 0x7b5248 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x7b5248 | 196 |
| expr_393 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1)... | — | — |
| stmt_394 | StmtNode | assignment | 0x7b5248 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_396 | StmtNode | load | 0x7b524c | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b524c | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b5250 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b5254 | 201 |
| expr_403 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x7b5258 | 202 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b50dc | (unique, 0x31300, 1) = int_notequal((ram, 0xdb3238, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdb3238, 1), (const, 0x0, 1) | inferred |
| 1 | 0x7b50dc | if ((unique, 0x31300, 1)) goto (ram, 0x7b57a4, 1) |  | (ram, 0x7b57a4, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x7b50e4 | (register, 0x4000, 1) = (ram, 0x7b4234, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7b4234, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7b50e4 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x39, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x39, 4) | inferred |
| 4 | 0x7b50e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x39, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x39, 4) | inferred |
| 5 | 0x7b50e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 6 | 0x7b50e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x39, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x39, 4) | inferred |
| 7 | 0x7b50e4 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x39, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x39, 4) | inferred |
| 8 | 0x7b50e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7b50e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 10 | 0x7b50ec | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 11 | 0x7b50ec | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x7b50ec | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7b50f0 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x7b50f0 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 15 | 0x7b50f4 | if ((register, 0x108, 1)) goto (ram, 0x7b512c, 1) |  | (ram, 0x7b512c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b50f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7b50f8 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b50f8 | (unique, 0x10000665, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7b50f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000665, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x7b50fc | (unique, 0x1000025f, 1) = int_right((unique, 0x10000a3a, 1), (const, 0x3, 4)) | (unique, 0x1000025f, 1) | (unique, 0x10000a3a, 1), (const, 0x3, 4) | inferred |
| 21 | 0x7b50fc | (unique, 0x10000a3a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a3a, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x7b5100 | (register, 0x108, 1) = int_notequal((unique, 0x1000025f, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x1000025f, 1), (const, 0x5, 1) | inferred |
| 23 | 0x7b5104 | if ((register, 0x108, 1)) goto (ram, 0x7b512c, 1) |  | (ram, 0x7b512c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7b5108 | (register, 0x108, 1) = int_equal((unique, 0x1000025f, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x1000025f, 1), (const, 0x4, 1) | inferred |
| 25 | 0x7b510c | if ((register, 0x108, 1)) goto (ram, 0x7b511c, 1) |  | (ram, 0x7b511c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7b5110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7b5110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 28 | 0x7b5114 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 29 | 0x7b5118 | if ((register, 0x108, 1)) goto (ram, 0x7b55bc, 1) |  | (ram, 0x7b55bc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7b511c | (unique, 0x7f400, 4) = int_left((unique, 0x100002bb, 4), (const, 0x6, 4)) | (unique, 0x7f400, 4) | (unique, 0x100002bb, 4), (const, 0x6, 4) | inferred |
| 31 | 0x7b511c | (register, 0x4048, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4048, 8) | (unique, 0x7f400, 4) | inferred |
| 32 | 0x7b511c | (unique, 0x100002bb, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100002bb, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 33 | 0x7b5120 | (register, 0x4040, 8) = int_and((unique, 0x10000a3b, 8), (const, 0xffffffffffffffbf, 8)) | (register, 0x4040, 8) | (unique, 0x10000a3b, 8), (const, 0xffffffffffffffbf, 8) | inferred |
| 34 | 0x7b5120 | (unique, 0x10000a3b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a3b, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x7b5124 | (unique, 0x10000a43, 8) = int_or((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x10000a43, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 36 | 0x7b5124 | (register, 0x4040, 8) = cast((unique, 0x10000a43, 8)) | (register, 0x4040, 8) | (unique, 0x10000a43, 8) | inferred |
| 37 | 0x7b5128 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 38 | 0x7b5128 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x7b5128 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x88, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x88, 4) | inferred |
| 40 | 0x7b5128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 41 | 0x7b5128 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x88, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x88, 4) | inferred |
| 42 | 0x7b5128 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x88, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x88, 4) | inferred |
| 43 | 0x7b5128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 44 | 0x7b512c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x7b512c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 46 | 0x7b512c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 47 | 0x7b512c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 48 | 0x7b512c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 49 | 0x7b512c | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0... | inferred |
| 50 | 0x7b512c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 51 | 0x7b5130 | (unique, 0x10000260, 1) = int_right((unique, 0x10000a7b, 1), (const, 0x3, 4)) | (unique, 0x10000260, 1) | (unique, 0x10000a7b, 1), (const, 0x3, 4) | inferred |
| 52 | 0x7b5130 | (unique, 0x1000038e, 1) = int_and((unique, 0x10000260, 1), (const, 0x3, 1)) | (unique, 0x1000038e, 1) | (unique, 0x10000260, 1), (const, 0x3, 1) | inferred |
| 53 | 0x7b5130 | (unique, 0x10000a7b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a7b, 1) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x7b5134 | (unique, 0x31500, 1) = int_equal((unique, 0x1000038e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000038e, 1), (const, 0x0, 1) | inferred |
| 55 | 0x7b5134 | if ((unique, 0x31500, 1)) goto (ram, 0x7b5158, 1) |  | (ram, 0x7b5158, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x7b5138 | (register, 0x108, 1) = int_equal((unique, 0x1000038e, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x1000038e, 1), (const, 0x1, 1) | inferred |
| 57 | 0x7b513c | if ((register, 0x108, 1)) goto (ram, 0x7b5148, 1) |  | (ram, 0x7b5148, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7b5140 | (unique, 0x10000a84, 8) = int_and((unique, 0x10000a7c, 8), (const, 0xffffffffffffffbf, 8)) | (unique, 0x10000a84, 8) | (unique, 0x10000a7c, 8), (const, 0xffffffffffffffbf, 8) | inferred |
| 59 | 0x7b5140 | (unique, 0x10000a7c, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a7c, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x7b5140 | (register, 0x4040, 8) = cast((unique, 0x10000a84, 8)) | (register, 0x4040, 8) | (unique, 0x10000a84, 8) | inferred |
| 61 | 0x7b5144 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 62 | 0x7b5144 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa4, 4) | inferred |
| 63 | 0x7b5144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 64 | 0x7b5144 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa4, 4) | inferred |
| 65 | 0x7b5144 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0xa4, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0xa4, 4) | inferred |
| 66 | 0x7b5144 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 67 | 0x7b5148 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x7b5148 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x18, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 69 | 0x7b5148 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 70 | 0x7b5148 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 71 | 0x7b5148 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 72 | 0x7b5148 | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | inferred |
| 73 | 0x7b514c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 74 | 0x7b5150 | (register, 0x40c8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40c8, 4) | (register, 0x108, 1) | inferred |
| 75 | 0x7b5154 | branch((ram, 0x7b515c, 1)) |  | (ram, 0x7b515c, 1) | inferred |
| 76 | 0x7b5158 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x7b515c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x7b515c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 79 | 0x7b515c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 80 | 0x7b515c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 81 | 0x7b515c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x7b515c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 83 | 0x7b515c | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | inferred |
| 84 | 0x7b515c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 85 | 0x7b5160 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x7b5164 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 87 | 0x7b5164 | if ((unique, 0x31500, 1)) goto (ram, 0x7b51a4, 1) |  | (ram, 0x7b51a4, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x7b516c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 89 | 0x7b5170 | if ((register, 0x108, 1)) goto (ram, 0x7b51a4, 1) |  | (ram, 0x7b51a4, 1), (register, 0x108, 1) | inferred |
| 90 | 0x7b5174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x7b5174 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7b5174 | (unique, 0x10000675, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7b5174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000675, 8), (const, 0x5a, 8) | inferred |
| 94 | 0x7b5178 | (unique, 0x24300, 1) = int_and((unique, 0x10000a8c, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a8c, 1), (const, 0xf8, 1) | inferred |
| 95 | 0x7b5178 | (unique, 0x10000a8c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a8c, 1) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x7b517c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 97 | 0x7b5180 | if ((register, 0x108, 1)) goto (ram, 0x7b518c, 1) |  | (ram, 0x7b518c, 1), (register, 0x108, 1) | inferred |
| 98 | 0x7b5184 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x7b5188 | branch((ram, 0x7b51a4, 1)) |  | (ram, 0x7b51a4, 1) | inferred |
| 100 | 0x7b5198 | (unique, 0x7e200, 4) = int_and((ram, 0xcdc558, 4), (const, 0x100, 4)) | (unique, 0x7e200, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 101 | 0x7b5198 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 102 | 0x7b519c | (register, 0x40c0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40c0, 4) | (register, 0x108, 1) | inferred |
| 103 | 0x7b51a0 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 104 | 0x7b51a0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 105 | 0x7b51a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x7b51a4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x81f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)... | inferred |
| 107 | 0x7b51a4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 108 | 0x7b51a4 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7b51a4 | (unique, 0x10000685, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7b51a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000685, 8), (const, 0x32, 8) | inferred |
| 111 | 0x7b51a8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1dd, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1dd, 2) | inferred |
| 112 | 0x7b51ac | if ((register, 0x108, 1)) goto (ram, 0x7b5248, 1) |  | (ram, 0x7b5248, 1), (register, 0x108, 1) | inferred |
| 113 | 0x7b51b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x7b51b0 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7b51b0 | (unique, 0x10000695, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7b51b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000695, 8), (const, 0x5a, 8) | inferred |
| 117 | 0x7b51b4 | (unique, 0x24300, 1) = int_and((unique, 0x10000a8d, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a8d, 1), (const, 0xf8, 1) | inferred |
| 118 | 0x7b51b4 | (unique, 0x10000a8d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a8d, 1) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x7b51b8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 120 | 0x7b51bc | if ((register, 0x108, 1)) goto (ram, 0x7b5248, 1) |  | (ram, 0x7b5248, 1), (register, 0x108, 1) | inferred |
| 121 | 0x7b51c0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 122 | 0x7b51c0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 123 | 0x7b51c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x7b51c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b5248, 1) |  | (ram, 0x7b5248, 1), (unique, 0x30c00, 1) | inferred |
| 125 | 0x7b51c0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7b51c4 | (unique, 0x82400, 8) = int_right((unique, 0x10000a8e, 8), (const, 0x6, 8)) | (unique, 0x82400, 8) | (unique, 0x10000a8e, 8), (const, 0x6, 8) | inferred |
| 127 | 0x7b51c4 | (unique, 0x10000352, 8) = int_and((unique, 0x82400, 8), (const, 0x1, 8)) | (unique, 0x10000352, 8) | (unique, 0x82400, 8), (const, 0x1, 8) | inferred |
| 128 | 0x7b51c4 | (unique, 0x10000a8e, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a8e, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x7b51cc | (unique, 0x30c00, 1) = bool_and((unique, 0x1000033a, 1), (unique, 0x1000033b, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000033a, 1), (unique, 0x1000033b, 1) | inferred |
| 130 | 0x7b51cc | if ((unique, 0x30c00, 1)) goto (ram, 0x7b5214, 1) |  | (ram, 0x7b5214, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x7b51cc | (unique, 0x1000033a, 1) = int_equal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x1000033a, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 132 | 0x7b51cc | (unique, 0x1000033b, 1) = int_equal((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 1) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7b51d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 134 | 0x7b51d0 | if ((unique, 0x31500, 1)) goto (ram, 0x7b51e0, 1) |  | (ram, 0x7b51e0, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x7b51d8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 136 | 0x7b51dc | if ((register, 0x108, 1)) goto (ram, 0x7b5214, 1) |  | (ram, 0x7b5214, 1), (register, 0x108, 1) | inferred |
| 137 | 0x7b51e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000aaa, 8) | exact |
| 138 | 0x7b51e0 | (unique, 0x1000041a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 139 | 0x7b51e0 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x198, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x198, 8) | inferred |
| 140 | 0x7b51e0 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x228, 8)) | (unique, 0x100006a5, 8) | (unique, 0x10000422, 8), (const, 0x228, 8) | inferred |
| 141 | 0x7b51e0 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100006a5, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100006a5, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7b51e0 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x10, 8)) | (unique, 0x100008ae, 8) | (unique, 0x100007d6, 8), (const, 0x10, 8) | inferred |
| 143 | 0x7b51e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ae, 8), (const, 0x64, 8) | inferred |
| 144 | 0x7b51e0 | (unique, 0x10000aaa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000aaa, 8) | (unique, 0xc000, 8) | inferred |
| 145 | 0x7b51e8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x7b51e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5248, 1) |  | (ram, 0x7b5248, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x7b5200 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc23d70a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbc23d70a, 4) | inferred |
| 148 | 0x7b5200 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x7b5208 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x7b5208 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b520c, 1) |  | (ram, 0x7b520c, 1), (unique, 0x177b00, 1) | inferred |
| 151 | 0x7b5208 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x7b520c | *((unique, 0x10000ab2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ab2, 8), (register, 0x5000, 4) | exact |
| 153 | 0x7b520c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x7b520c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x158, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x158, 4) | inferred |
| 155 | 0x7b520c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 156 | 0x7b520c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x158, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x158, 4) | inferred |
| 157 | 0x7b520c | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x158, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x158, 4) | inferred |
| 158 | 0x7b520c | (unique, 0x10000432, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 159 | 0x7b520c | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x198, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x198, 8) | inferred |
| 160 | 0x7b520c | (unique, 0x100006b5, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x228, 8)) | (unique, 0x100006b5, 8) | (unique, 0x1000043a, 8), (const, 0x228, 8) | inferred |
| 161 | 0x7b520c | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100006b5, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7b520c | (unique, 0x100008be, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x10, 8)) | (unique, 0x100008be, 8) | (unique, 0x100007e6, 8), (const, 0x10, 8) | inferred |
| 163 | 0x7b520c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100008be, 8), (const, 0x64, 8) | inferred |
| 164 | 0x7b520c | (unique, 0x10000ab2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ab2, 8) | (unique, 0xc000, 8) | inferred |
| 165 | 0x7b5210 | branch((ram, 0x7b5248, 1)) |  | (ram, 0x7b5248, 1) | inferred |
| 166 | 0x7b5218 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a96, 8) | exact |
| 167 | 0x7b5218 | (unique, 0x1000044a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 168 | 0x7b5218 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x198, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x198, 8) | inferred |
| 169 | 0x7b5218 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x228, 8)) | (unique, 0x100006c5, 8) | (unique, 0x10000452, 8), (const, 0x228, 8) | inferred |
| 170 | 0x7b5218 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7b5218 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x10, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100007f6, 8), (const, 0x10, 8) | inferred |
| 172 | 0x7b5218 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ce, 8), (const, 0x64, 8) | inferred |
| 173 | 0x7b5218 | (unique, 0x10000a96, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a96, 8) | (unique, 0xc000, 8) | inferred |
| 174 | 0x7b5234 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | inferred |
| 175 | 0x7b5234 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x7b5238 | (unique, 0x10000a9e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f32b8c3, 4)) | (unique, 0x10000a9e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f32b8c3, 4) | inferred |
| 177 | 0x7b5238 | (register, 0x5000, 4) = cast((unique, 0x10000a9e, 4)) | (register, 0x5000, 4) | (unique, 0x10000a9e, 4) | inferred |
| 178 | 0x7b523c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f32b8c3, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f32b8c3, 4) | inferred |
| 179 | 0x7b5240 | *((unique, 0x10000aa2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aa2, 8), (register, 0x5000, 4) | exact |
| 180 | 0x7b5240 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5ac, 4) | inferred |
| 181 | 0x7b5240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5ac, 4) | inferred |
| 182 | 0x7b5240 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5ac, 4) | inferred |
| 183 | 0x7b5240 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x5ac, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x5ac, 4) | inferred |
| 184 | 0x7b5240 | (unique, 0x10000462, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000462, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 185 | 0x7b5240 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x198, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x198, 8) | inferred |
| 186 | 0x7b5240 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x228, 8)) | (unique, 0x100006d5, 8) | (unique, 0x1000046a, 8), (const, 0x228, 8) | inferred |
| 187 | 0x7b5240 | (unique, 0x10000806, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7b5240 | (unique, 0x100008de, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x10, 8)) | (unique, 0x100008de, 8) | (unique, 0x10000806, 8), (const, 0x10, 8) | inferred |
| 189 | 0x7b5240 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100008de, 8), (const, 0x64, 8) | inferred |
| 190 | 0x7b5240 | (unique, 0x10000aa2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000aa2, 8) | (unique, 0xc000, 8) | inferred |
| 191 | 0x7b5244 | if ((register, 0x100, 1)) goto (ram, 0x7b57a4, 1) |  | (ram, 0x7b57a4, 1), (register, 0x100, 1) | inferred |
| 192 | 0x7b5248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x7b5248 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 194 | 0x7b5248 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 195 | 0x7b5248 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 196 | 0x7b5248 | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0... | inferred |
| 197 | 0x7b5248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 198 | 0x7b524c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x7b524c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 200 | 0x7b5250 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x7b5254 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 202 | 0x7b5258 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 203 | 0x7b5258 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x7b5258 | (unique, 0x3b500, 8) = phi((unique, 0x10000a12, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a12, 8), (unique, 0x3b500, 8) | inferred |
| 205 | 0x7b5258 | (unique, 0x10000a12, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000a12, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x7b525c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 207 | 0x7b525c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x172, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x172, 4) | inferred |
| 208 | 0x7b525c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 209 | 0x7b525c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x172, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x172, 4) | inferred |
| 210 | 0x7b525c | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x172, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x172, 4) | inferred |
| 211 | 0x7b525c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 212 | 0x7b5260 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 213 | 0x7b5260 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 214 | 0x7b5260 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x7b5260 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b52a8, 1) |  | (ram, 0x7b52a8, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x7b5264 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7b5264 | if ((unique, 0x31600, 1)) goto (ram, 0x7b52c0, 1) |  | (ram, 0x7b52c0, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x7b5268 | (unique, 0x23700, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 219 | 0x7b5270 | (register, 0x4000, 4) = (ram, 0x32aa70, 8)((unique, 0x10000aba, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32aa70, 8), (unique, 0x10000aba, 8), (const, 0x1, 4) | inferred |
| 220 | 0x7b5270 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x183, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x183, 4) | inferred |
| 221 | 0x7b5270 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x183, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x183, 4) | inferred |
| 222 | 0x7b5270 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 223 | 0x7b5270 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x183, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x183, 4) | inferred |
| 224 | 0x7b5270 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x183, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x183, 4) | inferred |
| 225 | 0x7b5270 | (unique, 0x10000aba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aba, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x7b5274 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x7b5278 | (register, 0x40d0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40d0, 4) | (register, 0x108, 1) | inferred |
| 228 | 0x7b5280 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7b5280 | if ((unique, 0x31600, 1)) goto (ram, 0x7b5314, 1) |  | (ram, 0x7b5314, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x7b5284 | (unique, 0x23700, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 231 | 0x7b528c | (register, 0x4000, 4) = (ram, 0x32aa70, 8)((unique, 0x10000ada, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x32aa70, 8), (unique, 0x10000ada, 8), (const, 0x3, 4) | inferred |
| 232 | 0x7b528c | (register, 0x4028, 4) = indirect((unique, 0x10000395, 4), (const, 0x1a1, 4)) | (register, 0x4028, 4) | (unique, 0x10000395, 4), (const, 0x1a1, 4) | inferred |
| 233 | 0x7b528c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a1, 4) | inferred |
| 234 | 0x7b528c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 235 | 0x7b528c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 236 | 0x7b528c | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x1a1, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x1a1, 4) | inferred |
| 237 | 0x7b528c | (unique, 0x10000ada, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ada, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x7b5290 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 239 | 0x7b5294 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x7b5298 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x7b529c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 242 | 0x7b52a0 | (register, 0x40e0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40e0, 4) | (register, 0x108, 1) | inferred |
| 243 | 0x7b52a4 | branch((ram, 0x7b5338, 1)) |  | (ram, 0x7b5338, 1) | inferred |
| 244 | 0x7b52a4 | (unique, 0x10000a1a, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000a1a, 4) | (register, 0x40b8, 4) | inferred |
| 245 | 0x7b52a4 | (unique, 0x10000a2a, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000a2a, 4) | (register, 0x4040, 4) | inferred |
| 246 | 0x7b52a8 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 247 | 0x7b52ac | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 248 | 0x7b52b0 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 249 | 0x7b52bc | branch((ram, 0x7b5338, 1)) |  | (ram, 0x7b5338, 1) | inferred |
| 250 | 0x7b52bc | (unique, 0x10000a26, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000a26, 4) | (unique, 0x24300, 4) | inferred |
| 251 | 0x7b52bc | (unique, 0x10000a36, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000a36, 4) | (unique, 0x24300, 4) | inferred |
| 252 | 0x7b52c0 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 253 | 0x7b52c4 | (unique, 0x10000394, 1) = int_equal((unique, 0x1000039d, 4), (const, 0x0, 4)) | (unique, 0x10000394, 1) | (unique, 0x1000039d, 4), (const, 0x0, 4) | inferred |
| 254 | 0x7b52c4 | if ((unique, 0x10000394, 1)) goto (ram, 0x7b5280, 1) |  | (ram, 0x7b5280, 1), (unique, 0x10000394, 1) | inferred |
| 255 | 0x7b52c4 | (unique, 0x1000039d, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x1000039d, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 256 | 0x7b52c4 | (unique, 0x10000395, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (unique, 0x10000395, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 257 | 0x7b52c4 | (unique, 0x10000399, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (unique, 0x10000399, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 258 | 0x7b52c4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 259 | 0x7b52c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 260 | 0x7b52c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 261 | 0x7b52c4 | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | inferred |
| 262 | 0x7b52c8 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7b52c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7b5328, 1) |  | (ram, 0x7b5328, 1), (unique, 0x31600, 1) | inferred |
| 264 | 0x7b52cc | (unique, 0x23700, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 265 | 0x7b52d8 | (register, 0x4000, 4) = (ram, 0x32aa70, 8)((unique, 0x10000ac2, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32aa70, 8), (unique, 0x10000ac2, 8), (const, 0x0, 4) | inferred |
| 266 | 0x7b52d8 | (register, 0x4028, 4) = indirect((unique, 0x10000395, 4), (const, 0x53a, 4)) | (register, 0x4028, 4) | (unique, 0x10000395, 4), (const, 0x53a, 4) | inferred |
| 267 | 0x7b52d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x53a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x53a, 4) | inferred |
| 268 | 0x7b52d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53a, 4) | inferred |
| 269 | 0x7b52d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x53a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x53a, 4) | inferred |
| 270 | 0x7b52d8 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x53a, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x53a, 4) | inferred |
| 271 | 0x7b52d8 | (unique, 0x10000ac2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac2, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x7b52e8 | (register, 0x4000, 4) = (ram, 0x32aa70, 8)((unique, 0x10000aca, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x32aa70, 8), (unique, 0x10000aca, 8), (const, 0x3, 4) | inferred |
| 273 | 0x7b52e8 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x541, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x541, 4) | inferred |
| 274 | 0x7b52e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x541, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x541, 4) | inferred |
| 275 | 0x7b52e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x541, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x541, 4) | inferred |
| 276 | 0x7b52e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x541, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x541, 4) | inferred |
| 277 | 0x7b52e8 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x541, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x541, 4) | inferred |
| 278 | 0x7b52e8 | (unique, 0x10000aca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aca, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x7b52ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 280 | 0x7b52f0 | (register, 0x40e0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40e0, 4) | (register, 0x108, 1) | inferred |
| 281 | 0x7b52f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 282 | 0x7b5300 | (register, 0x40b8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40b8, 4) | (register, 0x108, 1) | inferred |
| 283 | 0x7b5304 | (register, 0x4000, 4) = (ram, 0x32aa70, 8)((unique, 0x10000ad2, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x32aa70, 8), (unique, 0x10000ad2, 8), (const, 0x3, 4) | inferred |
| 284 | 0x7b5304 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x55d, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x55d, 4) | inferred |
| 285 | 0x7b5304 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x55d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x55d, 4) | inferred |
| 286 | 0x7b5304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55d, 4) | inferred |
| 287 | 0x7b5304 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55d, 4) | inferred |
| 288 | 0x7b5304 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x55d, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x55d, 4) | inferred |
| 289 | 0x7b5304 | (unique, 0x10000ad2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ad2, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x7b5308 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 291 | 0x7b530c | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 292 | 0x7b5310 | branch((ram, 0x7b5334, 1)) |  | (ram, 0x7b5334, 1) | inferred |
| 293 | 0x7b5314 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x7b5318 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 295 | 0x7b531c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 296 | 0x7b5320 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 297 | 0x7b5324 | branch((ram, 0x7b5338, 1)) |  | (ram, 0x7b5338, 1) | inferred |
| 298 | 0x7b5324 | (unique, 0x10000a1e, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000a1e, 4) | (register, 0x40b8, 4) | inferred |
| 299 | 0x7b5324 | (unique, 0x10000a2e, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000a2e, 4) | (register, 0x4040, 4) | inferred |
| 300 | 0x7b5328 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 301 | 0x7b532c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 302 | 0x7b5330 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 303 | 0x7b5334 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x10000395, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x10000395, 4) | inferred |
| 304 | 0x7b5334 | (register, 0x40d8, 4) = copy((const, 0x1, 4)) | (register, 0x40d8, 4) | (const, 0x1, 4) | inferred |
| 305 | 0x7b5334 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 306 | 0x7b5334 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 307 | 0x7b5334 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 308 | 0x7b5334 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 309 | 0x7b5334 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 310 | 0x7b5334 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 311 | 0x7b5334 | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | inferred |
| 312 | 0x7b5334 | (unique, 0x10000a22, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000a22, 4) | (register, 0x40b8, 4) | inferred |
| 313 | 0x7b5334 | (unique, 0x10000a32, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000a32, 4) | (register, 0x4040, 4) | inferred |
| 314 | 0x7b5338 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x7b5338 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x10000395, 4), (register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x10000395, 4), (register, 0x4028, ... | inferred |
| 316 | 0x7b5338 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x24300, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 317 | 0x7b5338 | (register, 0x40b8, 4) = phi((unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4), (unique, 0x10000a22, 4), (unique, 0x10000a26, 4)) | (register, 0x40b8, 4) | (unique, 0x10000a1a, 4), (unique, 0x10000a1e, 4), (unique, 0x10000a... | inferred |
| 318 | 0x7b5338 | (register, 0x4040, 4) = phi((unique, 0x10000a2a, 4), (unique, 0x10000a2e, 4), (unique, 0x10000a32, 4), (unique, 0x10000a36, 4)) | (register, 0x4040, 4) | (unique, 0x10000a2a, 4), (unique, 0x10000a2e, 4), (unique, 0x10000a... | inferred |
| 319 | 0x7b5338 | (register, 0x40d0, 4) = phi((unique, 0x10000399, 4), (unique, 0x10000399, 4), (unique, 0x10000399, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000399, 4), (unique, 0x10000399, 4), (unique, 0x100003... | inferred |
| 320 | 0x7b5338 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 321 | 0x7b5338 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 322 | 0x7b5338 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 323 | 0x7b5338 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 324 | 0x7b5338 | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0... | inferred |
| 325 | 0x7b5338 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 326 | 0x7b533c | (register, 0x108, 1) = int_equal((unique, 0x10000271, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000271, 4), (const, 0x0, 4) | inferred |
| 327 | 0x7b533c | (unique, 0x10000271, 4) = int_and((register, 0x4010, 4), (const, 0x10, 4)) | (unique, 0x10000271, 4) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 328 | 0x7b5344 | (register, 0x108, 1) = int_equal((unique, 0x10000275, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000275, 4), (const, 0x0, 4) | inferred |
| 329 | 0x7b5344 | (unique, 0x10000275, 4) = int_and((register, 0x4010, 4), (const, 0x20, 4)) | (unique, 0x10000275, 4) | (register, 0x4010, 4), (const, 0x20, 4) | inferred |
| 330 | 0x7b534c | (unique, 0x30900, 4) = int_right((register, 0x4058, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4058, 4), (const, 0x4, 4) | inferred |
| 331 | 0x7b534c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 332 | 0x7b534c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 333 | 0x7b534c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b57a4, 1) |  | (ram, 0x7b57a4, 1), (unique, 0x30c00, 1) | inferred |
| 334 | 0x7b534c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 335 | 0x7b5350 | (unique, 0x10000313, 1) = int_and((register, 0x108, 1), (unique, 0x10000393, 1)) | (unique, 0x10000313, 1) | (register, 0x108, 1), (unique, 0x10000393, 1) | inferred |
| 336 | 0x7b5350 | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 337 | 0x7b5354 | (unique, 0x82400, 8) = int_right((unique, 0x10000ae2, 8), (const, 0x6, 8)) | (unique, 0x82400, 8) | (unique, 0x10000ae2, 8), (const, 0x6, 8) | inferred |
| 338 | 0x7b5354 | (unique, 0x1000033c, 4) = int_and((unique, 0x10000279, 4), (const, 0x1, 4)) | (unique, 0x1000033c, 4) | (unique, 0x10000279, 4), (const, 0x1, 4) | inferred |
| 339 | 0x7b5354 | (unique, 0x10000ae2, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000ae2, 8) | (register, 0x4058, 8) | inferred |
| 340 | 0x7b5358 | (unique, 0x5a100, 4) = int_or((register, 0x40c8, 4), (unique, 0x1000033c, 4)) | (unique, 0x5a100, 4) | (register, 0x40c8, 4), (unique, 0x1000033c, 4) | inferred |
| 341 | 0x7b5358 | (unique, 0x10000279, 4) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x10000279, 4) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 342 | 0x7b535c | (unique, 0x5a100, 4) = int_or((register, 0x40c0, 4), (unique, 0x5a100, 4)) | (unique, 0x5a100, 4) | (register, 0x40c0, 4), (unique, 0x5a100, 4) | inferred |
| 343 | 0x7b5360 | (register, 0x108, 1) = int_notequal((unique, 0x5a100, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 344 | 0x7b5364 | (unique, 0x100002d8, 1) = int_and((register, 0x108, 1), (unique, 0x10000391, 1)) | (unique, 0x100002d8, 1) | (register, 0x108, 1), (unique, 0x10000391, 1) | inferred |
| 345 | 0x7b5368 | if ((register, 0x108, 1)) goto (ram, 0x7b54fc, 1) |  | (ram, 0x7b54fc, 1), (register, 0x108, 1) | inferred |
| 346 | 0x7b5368 | (unique, 0x10000391, 1) = subpiece((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x10000391, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 347 | 0x7b5368 | (unique, 0x10000393, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000393, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 348 | 0x7b536c | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (register, 0x40b8, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (register, 0x40b8, 4) | inferred |
| 349 | 0x7b536c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 350 | 0x7b5370 | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (register, 0x40d0, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (register, 0x40d0, 4) | inferred |
| 351 | 0x7b5374 | (unique, 0x100002c0, 1) = int_xor((unique, 0x100002c1, 1), (const, 0x1, 1)) | (unique, 0x100002c0, 1) | (unique, 0x100002c1, 1), (const, 0x1, 1) | inferred |
| 352 | 0x7b537c | (register, 0x4020, 1) = int_or((unique, 0x100002bf, 1), (unique, 0x100002c0, 1)) | (register, 0x4020, 1) | (unique, 0x100002bf, 1), (unique, 0x100002c0, 1) | inferred |
| 353 | 0x7b5394 | (register, 0x4000, 1) = (ram, 0x7b4368, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 1), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 354 | 0x7b5394 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x1f7, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x1f7, 4) | inferred |
| 355 | 0x7b5394 | (unique, 0x100002bf, 1) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x100002bf, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 356 | 0x7b5394 | (unique, 0x100002c1, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x100002c1, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 357 | 0x7b5394 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f7, 4) | inferred |
| 358 | 0x7b5394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f7, 4) | inferred |
| 359 | 0x7b5394 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f7, 4) | inferred |
| 360 | 0x7b5394 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x1f7, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x1f7, 4) | inferred |
| 361 | 0x7b5398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x7b5398 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 363 | 0x7b539c | (unique, 0x100002cb, 1) = int_xor((unique, 0x100002cc, 1), (const, 0x1, 1)) | (unique, 0x100002cb, 1) | (unique, 0x100002cc, 1), (const, 0x1, 1) | inferred |
| 364 | 0x7b53a0 | (register, 0x4020, 1) = int_or((unique, 0x100002bf, 1), (unique, 0x100002cb, 1)) | (register, 0x4020, 1) | (unique, 0x100002bf, 1), (unique, 0x100002cb, 1) | inferred |
| 365 | 0x7b53a8 | (unique, 0x100002c4, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x100002c4, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 366 | 0x7b53a8 | (unique, 0x100002c3, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x100002c3, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 367 | 0x7b53a8 | (unique, 0x74700, 1) = int_or((unique, 0x100002c3, 1), (unique, 0x100002c4, 1)) | (unique, 0x74700, 1) | (unique, 0x100002c3, 1), (unique, 0x100002c4, 1) | inferred |
| 368 | 0x7b53bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 369 | 0x7b53bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x210, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x210, 4) | inferred |
| 370 | 0x7b53bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x210, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x210, 4) | inferred |
| 371 | 0x7b53bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x210, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x210, 4) | inferred |
| 372 | 0x7b53bc | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x210, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x210, 4) | inferred |
| 373 | 0x7b53bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 374 | 0x7b53c0 | (register, 0x4000, 1) = (ram, 0x7b4368, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 1), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 375 | 0x7b53c0 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x212, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x212, 4) | inferred |
| 376 | 0x7b53c0 | (unique, 0x100002cc, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x100002cc, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 377 | 0x7b53c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x212, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x212, 4) | inferred |
| 378 | 0x7b53c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x212, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x212, 4) | inferred |
| 379 | 0x7b53c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x212, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x212, 4) | inferred |
| 380 | 0x7b53c0 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x212, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x212, 4) | inferred |
| 381 | 0x7b53c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x7b53c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 383 | 0x7b53cc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 384 | 0x7b53d0 | (unique, 0x28200, 4) = int_left((unique, 0x100002d2, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x100002d2, 4), (const, 0x1, 4) | inferred |
| 385 | 0x7b53d0 | (unique, 0x28600, 4) = int_and((register, 0x4048, 4), (const, 0xfc, 4)) | (unique, 0x28600, 4) | (register, 0x4048, 4), (const, 0xfc, 4) | inferred |
| 386 | 0x7b53d0 | (unique, 0x28700, 4) = int_or((unique, 0x10000281, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000281, 4), (unique, 0x28200, 4) | inferred |
| 387 | 0x7b53d0 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 388 | 0x7b53d0 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 389 | 0x7b53d0 | (unique, 0x10000281, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x10000281, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 390 | 0x7b53d0 | (unique, 0x100002d2, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100002d2, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 391 | 0x7b53d4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 392 | 0x7b53d4 | (unique, 0x74700, 1) = subpiece((unique, 0x28800, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x28800, 4), (const, 0x0, 4) | inferred |
| 393 | 0x7b53d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22c, 4) | inferred |
| 394 | 0x7b53d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22c, 4) | inferred |
| 395 | 0x7b53d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22c, 4) | inferred |
| 396 | 0x7b53d4 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x22c, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x22c, 4) | inferred |
| 397 | 0x7b53d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 398 | 0x7b53d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001fa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001fa, 1), (const, 0x0, 1) | inferred |
| 399 | 0x7b53d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b53f8, 1) |  | (ram, 0x7b53f8, 1), (unique, 0x30c00, 1) | inferred |
| 400 | 0x7b53d8 | (unique, 0x100001fa, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001fa, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 401 | 0x7b53f0 | (ram, 0x7b4368, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0x1, 1), (register, 0x4020, 1)) |  | (ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 402 | 0x7b53f0 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x238, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x238, 4) | inferred |
| 403 | 0x7b53f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x238, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x238, 4) | inferred |
| 404 | 0x7b53f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 405 | 0x7b53f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x238, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x238, 4) | inferred |
| 406 | 0x7b53f0 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x238, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x238, 4) | inferred |
| 407 | 0x7b53f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 408 | 0x7b53f4 | (register, 0x4040, 4) = int_zext((unique, 0x10000aea, 1)) | (register, 0x4040, 4) | (unique, 0x10000aea, 1) | inferred |
| 409 | 0x7b53f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 410 | 0x7b53f4 | (unique, 0x10000aea, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000aea, 1) | (unique, 0x4a100, 1) | inferred |
| 411 | 0x7b53f8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 412 | 0x7b53f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 413 | 0x7b53f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 414 | 0x7b53f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b5414, 1) |  | (ram, 0x7b5414, 1), (unique, 0x30c00, 1) | inferred |
| 415 | 0x7b53f8 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 416 | 0x7b53f8 | (register, 0x4040, 4) = phi((unique, 0x28800, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x28800, 4), (register, 0x4040, 4) | inferred |
| 417 | 0x7b53f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 418 | 0x7b53f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 419 | 0x7b53f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 420 | 0x7b53f8 | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | inferred |
| 421 | 0x7b5410 | (ram, 0x7b4368, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x7b4368, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 422 | 0x7b5410 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x248, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x248, 4) | inferred |
| 423 | 0x7b5410 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x248, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x248, 4) | inferred |
| 424 | 0x7b5410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x248, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x248, 4) | inferred |
| 425 | 0x7b5410 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x248, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x248, 4) | inferred |
| 426 | 0x7b5410 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x248, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x248, 4) | inferred |
| 427 | 0x7b5414 | (unique, 0x100002d7, 1) = int_xor((unique, 0x100002d8, 1), (const, 0x1, 1)) | (unique, 0x100002d7, 1) | (unique, 0x100002d8, 1), (const, 0x1, 1) | inferred |
| 428 | 0x7b5414 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 429 | 0x7b5414 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 430 | 0x7b5414 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 431 | 0x7b5414 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 432 | 0x7b5414 | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | inferred |
| 433 | 0x7b5418 | (register, 0x4020, 1) = int_or((unique, 0x100002bf, 1), (unique, 0x100002d7, 1)) | (register, 0x4020, 1) | (unique, 0x100002bf, 1), (unique, 0x100002d7, 1) | inferred |
| 434 | 0x7b5434 | (register, 0x4000, 1) = (ram, 0x7b4db8, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 1), (register, 0x4020, 1), (register, 0x4028, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 435 | 0x7b5434 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x255, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x255, 4) | inferred |
| 436 | 0x7b5434 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x255, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x255, 4) | inferred |
| 437 | 0x7b5434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x255, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x255, 4) | inferred |
| 438 | 0x7b5434 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x255, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x255, 4) | inferred |
| 439 | 0x7b5434 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x255, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x255, 4) | inferred |
| 440 | 0x7b5438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 441 | 0x7b5438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 442 | 0x7b5440 | (unique, 0x100002e2, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x100002e2, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 443 | 0x7b5440 | (unique, 0x100002e3, 1) = int_or((unique, 0x100002e6, 1), (unique, 0x28200, 1)) | (unique, 0x100002e3, 1) | (unique, 0x100002e6, 1), (unique, 0x28200, 1) | inferred |
| 444 | 0x7b5440 | (unique, 0x74700, 1) = int_or((unique, 0x100002e2, 1), (unique, 0x100002e3, 1)) | (unique, 0x74700, 1) | (unique, 0x100002e2, 1), (unique, 0x100002e3, 1) | inferred |
| 445 | 0x7b5440 | (unique, 0x100002e6, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x100002e6, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 446 | 0x7b5440 | (unique, 0x28200, 1) = int_left((unique, 0x100002de, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (unique, 0x100002de, 1), (const, 0x2, 1) | inferred |
| 447 | 0x7b5440 | (unique, 0x100002de, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x100002de, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 448 | 0x7b5444 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 449 | 0x7b5444 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26e, 4) | inferred |
| 450 | 0x7b5444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 451 | 0x7b5444 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26e, 4) | inferred |
| 452 | 0x7b5444 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x26e, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x26e, 4) | inferred |
| 453 | 0x7b5444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 454 | 0x7b544c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002ea, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002ea, 1), (const, 0x0, 1) | inferred |
| 455 | 0x7b544c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b546c, 1) |  | (ram, 0x7b546c, 1), (unique, 0x30c00, 1) | inferred |
| 456 | 0x7b544c | (unique, 0x100002ea, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x100002ea, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 457 | 0x7b5468 | (ram, 0x7b4db8, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0x1, 1), (register, 0x4020, 1), (register, 0x4028, 4), (const, 0x1, 1)) |  | (ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 458 | 0x7b5468 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x27e, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x27e, 4) | inferred |
| 459 | 0x7b5468 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27e, 4) | inferred |
| 460 | 0x7b5468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27e, 4) | inferred |
| 461 | 0x7b5468 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27e, 4) | inferred |
| 462 | 0x7b5468 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x27e, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x27e, 4) | inferred |
| 463 | 0x7b546c | (unique, 0x31500, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 464 | 0x7b546c | if ((unique, 0x31500, 1)) goto (ram, 0x7b54c4, 1) |  | (ram, 0x7b54c4, 1), (unique, 0x31500, 1) | inferred |
| 465 | 0x7b546c | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 466 | 0x7b546c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 467 | 0x7b546c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 468 | 0x7b546c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 469 | 0x7b546c | (ram, 0xdb3238, 1) = phi((ram, 0xdb3238, 1), (ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (ram, 0xdb3238, 1) | inferred |
| 470 | 0x7b5470 | (unique, 0x100002ec, 1) = int_xor((unique, 0x10000313, 1), (const, 0x1, 1)) | (unique, 0x100002ec, 1) | (unique, 0x10000313, 1), (const, 0x1, 1) | inferred |
| 471 | 0x7b5474 | (register, 0x4020, 1) = int_or((unique, 0x100002bf, 1), (unique, 0x100002ec, 1)) | (register, 0x4020, 1) | (unique, 0x100002bf, 1), (unique, 0x100002ec, 1) | inferred |
| 472 | 0x7b5490 | (register, 0x4000, 1) = (ram, 0x7b4db8, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 1), (register, 0x4020, 1), (register, 0x4028, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 473 | 0x7b5490 | (register, 0x4028, 4) = indirect((register, 0x4028, 4), (const, 0x28e, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (const, 0x28e, 4) | inferred |
| 474 | 0x7b5490 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28e, 4) | inferred |
| 475 | 0x7b5490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28e, 4) | inferred |
| 476 | 0x7b5490 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28e, 4) | inferred |
| 477 | 0x7b5490 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x28e, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x28e, 4) | inferred |
| 478 | 0x7b5494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 479 | 0x7b5494 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 480 | 0x7b549c | (unique, 0x100002f7, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100002f7, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 481 | 0x7b549c | (unique, 0x100002f8, 1) = int_or((unique, 0x100002fb, 1), (unique, 0x28200, 1)) | (unique, 0x100002f8, 1) | (unique, 0x100002fb, 1), (unique, 0x28200, 1) | inferred |
| 482 | 0x7b549c | (unique, 0x74700, 1) = int_or((unique, 0x100002f7, 1), (unique, 0x100002f8, 1)) | (unique, 0x74700, 1) | (unique, 0x100002f7, 1), (unique, 0x100002f8, 1) | inferred |
| 483 | 0x7b549c | (unique, 0x100002fb, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x100002fb, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 484 | 0x7b549c | (unique, 0x28200, 1) = int_left((unique, 0x100002f3, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (unique, 0x100002f3, 1), (const, 0x3, 1) | inferred |
| 485 | 0x7b549c | (unique, 0x100002f3, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x100002f3, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 486 | 0x7b54a0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 487 | 0x7b54a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2a7, 4) | inferred |
| 488 | 0x7b54a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 489 | 0x7b54a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a7, 4) | inferred |
| 490 | 0x7b54a0 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x2a7, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x2a7, 4) | inferred |
| 491 | 0x7b54a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 492 | 0x7b54a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002ff, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002ff, 1), (const, 0x0, 1) | inferred |
| 493 | 0x7b54a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b54c4, 1) |  | (ram, 0x7b54c4, 1), (unique, 0x30c00, 1) | inferred |
| 494 | 0x7b54a4 | (unique, 0x100002ff, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x100002ff, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 495 | 0x7b54c0 | (ram, 0x7b4db8, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0x0, 1), (register, 0x4020, 1), (register, 0x4028, 4), (const, 0x1, 1)) |  | (ram, 0x7b4db8, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 496 | 0x7b54c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b5, 4) | inferred |
| 497 | 0x7b54c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b5, 4) | inferred |
| 498 | 0x7b54c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b5, 4) | inferred |
| 499 | 0x7b54c0 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x2b5, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x2b5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x7b50a4\n0x7b50dc"]
    BB1["Block 1\n0x7b57a4\n0x7b57c0"]
    BB2["Block 2\n0x7b50e0\n0x7b50f4"]
    BB3["Block 3\n0x7b50f8\n0x7b5104"]
    BB4["Block 4\n0x7b5108\n0x7b510c"]
    BB5["Block 5\n0x7b5110\n0x7b5118"]
    BB6["Block 6\n0x7b511c\n0x7b5124"]
    BB7["Block 7\n0x7b55bc\n0x7b55bc"]
    BB8["Block 8\n0x7b55c0\n0x7b55e4"]
    BB9["Block 9\n0x7b55e4\n0x7b55e4"]
    BB10["Block 10\n0x7b55e4\n0x7b55ec"]
    BB11["Block 11\n0x7b55ec\n0x7b55ec"]
    BB12["Block 12\n0x7b55ec\n0x7b5618"]
    BB13["Block 13\n0x7b561c\n0x7b5620"]
    BB14["Block 14\n0x7b5128\n0x7b5128"]
    BB15["Block 15\n0x7b512c\n0x7b5134"]
    BB16["Block 16\n0x7b5158\n0x7b5158"]
    BB17["Block 17\n0x7b5138\n0x7b513c"]
    BB18["Block 18\n0x7b5140\n0x7b5144"]
    BB19["Block 19\n0x7b5148\n0x7b5154"]
    BB20["Block 20\n0x7b515c\n0x7b5164"]
    BB21["Block 21\n0x7b5168\n0x7b5170"]
    BB22["Block 22\n0x7b5174\n0x7b5180"]
    BB23["Block 23\n0x7b518c\n0x7b51a0"]
    BB24["Block 24\n0x7b5184\n0x7b5188"]
    BB25["Block 25\n0x7b51a4\n0x7b51ac"]
    BB26["Block 26\n0x7b51b0\n0x7b51bc"]
    BB27["Block 27\n0x7b51c0\n0x7b51c0"]
    BB28["Block 28\n0x7b51c4\n0x7b51cc"]
    BB29["Block 29\n0x7b51d0\n0x7b51d0"]
    BB30["Block 30\n0x7b51d4\n0x7b51dc"]
    BB31["Block 31\n0x7b5214\n0x7b5244"]
    BB32["Block 32\n0x7b57a4\n0x7b57c0"]
    BB33["Block 33\n0x7b51e0\n0x7b51e8"]
    BB34["Block 34\n0x7b51ec\n0x7b5208"]
    BB35["Block 35\n0x7b5208\n0x7b5208"]
    BB36["Block 36\n0x7b520c\n0x7b5210"]
    BB37["Block 37\n0x7b5248\n0x7b5258"]
    BB38["Block 38\n0x7b5258\n0x7b5258"]
    BB39["Block 39\n0x7b5258\n0x7b5260"]
    BB40["Block 40\n0x7b52a8\n0x7b52bc"]
    BB41["Block 41\n0x7b5264\n0x7b5264"]
    BB42["Block 42\n0x7b52c0\n0x7b52c4"]
    BB43["Block 43\n0x7b5268\n0x7b527c"]
    BB44["Block 44\n0x7b52c4\n0x7b52c4"]
    BB45["Block 45\n0x7b52c8\n0x7b52c8"]
    BB46["Block 46\n0x7b5328\n0x7b5330"]
    BB47["Block 47\n0x7b52cc\n0x7b5310"]
    BB48["Block 48\n0x7b5334\n0x7b5334"]
    BB49["Block 49\n0x7b5280\n0x7b5280"]
    BB50["Block 50\n0x7b5314\n0x7b5324"]
    BB51["Block 51\n0x7b5284\n0x7b52a4"]
    BB52["Block 52\n0x7b5338\n0x7b534c"]
    BB53["Block 53\n0x7b57a4\n0x7b57c0"]
    BB54["Block 54\n0x7b5350\n0x7b5368"]
    BB55["Block 55\n0x7b54fc\n0x7b552c"]
    BB56["Block 56\n0x7b5530\n0x7b5548"]
    BB57["Block 57\n0x7b554c\n0x7b554c"]
    BB58["Block 58\n0x7b5550\n0x7b5580"]
    BB59["Block 59\n0x7b5584\n0x7b55b8"]
    BB60["Block 60\n0x7b57a4\n0x7b57c0"]
    BB61["Block 61\n0x7b57a4\n0x7b57c0"]
    BB62["Block 62\n0x7b536c\n0x7b53d8"]
    BB63["Block 63\n0x7b53dc\n0x7b53f4"]
    BB64["Block 64\n0x7b53f8\n0x7b53f8"]
    BB65["Block 65\n0x7b53fc\n0x7b5410"]
    BB66["Block 66\n0x7b5414\n0x7b544c"]
    BB67["Block 67\n0x7b5450\n0x7b5468"]
    BB68["Block 68\n0x7b546c\n0x7b546c"]
    BB69["Block 69\n0x7b5470\n0x7b54a4"]
    BB70["Block 70\n0x7b54a8\n0x7b54c0"]
    BB71["Block 71\n0x7b54c4\n0x7b54d4"]
    BB72["Block 72\n0x7b54d8\n0x7b54d8"]
    BB73["Block 73\n0x7b5624\n0x7b562c"]
    BB74["Block 74\n0x7b54dc\n0x7b54e4"]
    BB75["Block 75\n0x7b54e8\n0x7b54e8"]
    BB76["Block 76\n0x7b54ec\n0x7b54f8"]
    BB77["Block 77\n0x7b5644\n0x7b5644"]
    BB78["Block 78\n0x7b5648\n0x7b5650"]
    BB79["Block 79\n0x7b5654\n0x7b5654"]
    BB80["Block 80\n0x7b5630\n0x7b563c"]
    BB81["Block 81\n0x7b5658\n0x7b5658"]
    BB82["Block 82\n0x7b565c\n0x7b5660"]
    BB83["Block 83\n0x7b5664\n0x7b5678"]
    BB84["Block 84\n0x7b5678\n0x7b5678"]
    BB85["Block 85\n0x7b5678\n0x7b5704"]
    BB86["Block 86\n0x7b5708\n0x7b571c"]
    BB87["Block 87\n0x7b571c\n0x7b571c"]
    BB88["Block 88\n0x7b571c\n0x7b5724"]
    BB89["Block 89\n0x7b5728\n0x7b5730"]
    BB90["Block 90\n0x7b5734\n0x7b5738"]
    BB91["Block 91\n0x7b573c\n0x7b5740"]
    BB92["Block 92\n0x7b5744\n0x7b57a0"]
    BB93["Block 93\n0x7b57a4\n0x7b57c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB93
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB93
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB52
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB93
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB93
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB93
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB81
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB78
    BB74 -->|"branch false"| BB80
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB79
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB81
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB93
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB93
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB93
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b50a4 | 0x7b50dc | 0 | 2 |
| 1 | 0x7b57a4 | 0x7b57c0 | 1 | 0 |
| 2 | 0x7b50e0 | 0x7b50f4 | 1 | 2 |
| 3 | 0x7b50f8 | 0x7b5104 | 1 | 2 |
| 4 | 0x7b5108 | 0x7b510c | 1 | 2 |
| 5 | 0x7b5110 | 0x7b5118 | 1 | 2 |
| 6 | 0x7b511c | 0x7b5124 | 2 | 1 |
| 7 | 0x7b55bc | 0x7b55bc | 1 | 2 |
| 8 | 0x7b55c0 | 0x7b55e4 | 1 | 2 |
| 9 | 0x7b55e4 | 0x7b55e4 | 1 | 1 |
| 10 | 0x7b55e4 | 0x7b55ec | 2 | 2 |
| 11 | 0x7b55ec | 0x7b55ec | 1 | 1 |
| 12 | 0x7b55ec | 0x7b5618 | 2 | 2 |
| 13 | 0x7b561c | 0x7b5620 | 1 | 1 |
| 14 | 0x7b5128 | 0x7b5128 | 2 | 1 |
| 15 | 0x7b512c | 0x7b5134 | 5 | 2 |
| 16 | 0x7b5158 | 0x7b5158 | 1 | 1 |
| 17 | 0x7b5138 | 0x7b513c | 1 | 2 |
| 18 | 0x7b5140 | 0x7b5144 | 1 | 1 |
| 19 | 0x7b5148 | 0x7b5154 | 2 | 1 |
| 20 | 0x7b515c | 0x7b5164 | 2 | 2 |
| 21 | 0x7b5168 | 0x7b5170 | 1 | 2 |
| 22 | 0x7b5174 | 0x7b5180 | 1 | 2 |
| 23 | 0x7b518c | 0x7b51a0 | 1 | 1 |
| 24 | 0x7b5184 | 0x7b5188 | 1 | 1 |
| 25 | 0x7b51a4 | 0x7b51ac | 4 | 2 |
| 26 | 0x7b51b0 | 0x7b51bc | 1 | 2 |
| 27 | 0x7b51c0 | 0x7b51c0 | 1 | 2 |
| 28 | 0x7b51c4 | 0x7b51cc | 1 | 2 |
| 29 | 0x7b51d0 | 0x7b51d0 | 1 | 2 |
| 30 | 0x7b51d4 | 0x7b51dc | 1 | 2 |
| 31 | 0x7b5214 | 0x7b5244 | 2 | 2 |
| 32 | 0x7b57a4 | 0x7b57c0 | 1 | 0 |
| 33 | 0x7b51e0 | 0x7b51e8 | 2 | 2 |
| 34 | 0x7b51ec | 0x7b5208 | 1 | 2 |
| 35 | 0x7b5208 | 0x7b5208 | 1 | 1 |
| 36 | 0x7b520c | 0x7b5210 | 2 | 1 |
| 37 | 0x7b5248 | 0x7b5258 | 6 | 2 |
| 38 | 0x7b5258 | 0x7b5258 | 1 | 1 |
| 39 | 0x7b5258 | 0x7b5260 | 2 | 2 |
| 40 | 0x7b52a8 | 0x7b52bc | 1 | 1 |
| 41 | 0x7b5264 | 0x7b5264 | 1 | 2 |
| 42 | 0x7b52c0 | 0x7b52c4 | 1 | 1 |
| 43 | 0x7b5268 | 0x7b527c | 1 | 1 |
| 44 | 0x7b52c4 | 0x7b52c4 | 2 | 2 |
| 45 | 0x7b52c8 | 0x7b52c8 | 1 | 2 |
| 46 | 0x7b5328 | 0x7b5330 | 1 | 1 |
| 47 | 0x7b52cc | 0x7b5310 | 1 | 1 |
| 48 | 0x7b5334 | 0x7b5334 | 2 | 1 |
| 49 | 0x7b5280 | 0x7b5280 | 1 | 2 |
| 50 | 0x7b5314 | 0x7b5324 | 1 | 1 |
| 51 | 0x7b5284 | 0x7b52a4 | 1 | 1 |
| 52 | 0x7b5338 | 0x7b534c | 4 | 2 |
| 53 | 0x7b57a4 | 0x7b57c0 | 1 | 0 |
| 54 | 0x7b5350 | 0x7b5368 | 1 | 2 |
| 55 | 0x7b54fc | 0x7b552c | 1 | 2 |
| 56 | 0x7b5530 | 0x7b5548 | 1 | 1 |
| 57 | 0x7b554c | 0x7b554c | 2 | 2 |
| 58 | 0x7b5550 | 0x7b5580 | 1 | 2 |
| 59 | 0x7b5584 | 0x7b55b8 | 1 | 0 |
| 60 | 0x7b57a4 | 0x7b57c0 | 1 | 0 |
| 61 | 0x7b57a4 | 0x7b57c0 | 1 | 0 |
| 62 | 0x7b536c | 0x7b53d8 | 1 | 2 |
| 63 | 0x7b53dc | 0x7b53f4 | 1 | 1 |
| 64 | 0x7b53f8 | 0x7b53f8 | 2 | 2 |
| 65 | 0x7b53fc | 0x7b5410 | 1 | 1 |
| 66 | 0x7b5414 | 0x7b544c | 2 | 2 |
| 67 | 0x7b5450 | 0x7b5468 | 1 | 1 |
| 68 | 0x7b546c | 0x7b546c | 2 | 2 |
| 69 | 0x7b5470 | 0x7b54a4 | 1 | 2 |
| 70 | 0x7b54a8 | 0x7b54c0 | 1 | 1 |
| 71 | 0x7b54c4 | 0x7b54d4 | 3 | 2 |
| 72 | 0x7b54d8 | 0x7b54d8 | 1 | 2 |
| 73 | 0x7b5624 | 0x7b562c | 1 | 2 |
| 74 | 0x7b54dc | 0x7b54e4 | 1 | 2 |
| 75 | 0x7b54e8 | 0x7b54e8 | 1 | 2 |
| 76 | 0x7b54ec | 0x7b54f8 | 1 | 1 |
| 77 | 0x7b5644 | 0x7b5644 | 1 | 2 |
| 78 | 0x7b5648 | 0x7b5650 | 2 | 1 |
| 79 | 0x7b5654 | 0x7b5654 | 2 | 1 |
| 80 | 0x7b5630 | 0x7b563c | 2 | 1 |
| 81 | 0x7b5658 | 0x7b5658 | 4 | 2 |
| 82 | 0x7b565c | 0x7b5660 | 1 | 2 |
| 83 | 0x7b5664 | 0x7b5678 | 1 | 2 |
| 84 | 0x7b5678 | 0x7b5678 | 1 | 1 |
| 85 | 0x7b5678 | 0x7b5704 | 2 | 1 |
| 86 | 0x7b5708 | 0x7b571c | 2 | 2 |
| 87 | 0x7b571c | 0x7b571c | 1 | 1 |
| 88 | 0x7b571c | 0x7b5724 | 2 | 2 |
| 89 | 0x7b5728 | 0x7b5730 | 1 | 2 |
| 90 | 0x7b5734 | 0x7b5738 | 1 | 2 |
| 91 | 0x7b573c | 0x7b5740 | 1 | 2 |
| 92 | 0x7b5744 | 0x7b57a0 | 1 | 1 |
| 93 | 0x7b57a4 | 0x7b57c0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 81 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x7b50a4\n0x7b50df"]
    BB1["Block 1\n0x7b50e0\n0x7b50f7"]
    BB2["Block 2\n0x7b50f8\n0x7b5107"]
    BB3["Block 3\n0x7b5108\n0x7b510f"]
    BB4["Block 4\n0x7b5110\n0x7b511b"]
    BB5["Block 5\n0x7b511c\n0x7b5127"]
    BB6["Block 6\n0x7b5128\n0x7b512b"]
    BB7["Block 7\n0x7b512c\n0x7b5137"]
    BB8["Block 8\n0x7b5138\n0x7b513f"]
    BB9["Block 9\n0x7b5140\n0x7b5147"]
    BB10["Block 10\n0x7b5148\n0x7b5157"]
    BB11["Block 11\n0x7b5158\n0x7b515b"]
    BB12["Block 12\n0x7b515c\n0x7b5167"]
    BB13["Block 13\n0x7b5168\n0x7b5173"]
    BB14["Block 14\n0x7b5174\n0x7b5183"]
    BB15["Block 15\n0x7b5184\n0x7b518b"]
    BB16["Block 16\n0x7b518c\n0x7b51a3"]
    BB17["Block 17\n0x7b51a4\n0x7b51af"]
    BB18["Block 18\n0x7b51b0\n0x7b51bf"]
    BB19["Block 19\n0x7b51c0\n0x7b51c3"]
    BB20["Block 20\n0x7b51c4\n0x7b51cf"]
    BB21["Block 21\n0x7b51d0\n0x7b51d3"]
    BB22["Block 22\n0x7b51d4\n0x7b51df"]
    BB23["Block 23\n0x7b51e0\n0x7b51eb"]
    BB24["Block 24\n0x7b51ec\n0x7b5213"]
    BB25["Block 25\n0x7b5214\n0x7b5247"]
    BB26["Block 26\n0x7b5248\n0x7b5263"]
    BB27["Block 27\n0x7b5264\n0x7b5267"]
    BB28["Block 28\n0x7b5268\n0x7b527f"]
    BB29["Block 29\n0x7b5280\n0x7b5283"]
    BB30["Block 30\n0x7b5284\n0x7b52a7"]
    BB31["Block 31\n0x7b52a8\n0x7b52bf"]
    BB32["Block 32\n0x7b52c0\n0x7b52c7"]
    BB33["Block 33\n0x7b52c8\n0x7b52cb"]
    BB34["Block 34\n0x7b52cc\n0x7b5313"]
    BB35["Block 35\n0x7b5314\n0x7b5327"]
    BB36["Block 36\n0x7b5328\n0x7b5333"]
    BB37["Block 37\n0x7b5334\n0x7b5337"]
    BB38["Block 38\n0x7b5338\n0x7b534f"]
    BB39["Block 39\n0x7b5350\n0x7b536b"]
    BB40["Block 40\n0x7b536c\n0x7b53db"]
    BB41["Block 41\n0x7b53dc\n0x7b53f7"]
    BB42["Block 42\n0x7b53f8\n0x7b53fb"]
    BB43["Block 43\n0x7b53fc\n0x7b5413"]
    BB44["Block 44\n0x7b5414\n0x7b544f"]
    BB45["Block 45\n0x7b5450\n0x7b546b"]
    BB46["Block 46\n0x7b546c\n0x7b546f"]
    BB47["Block 47\n0x7b5470\n0x7b54a7"]
    BB48["Block 48\n0x7b54a8\n0x7b54c3"]
    BB49["Block 49\n0x7b54c4\n0x7b54d7"]
    BB50["Block 50\n0x7b54d8\n0x7b54db"]
    BB51["Block 51\n0x7b54dc\n0x7b54e7"]
    BB52["Block 52\n0x7b54e8\n0x7b54eb"]
    BB53["Block 53\n0x7b54ec\n0x7b54fb"]
    BB54["Block 54\n0x7b54fc\n0x7b552f"]
    BB55["Block 55\n0x7b5530\n0x7b554b"]
    BB56["Block 56\n0x7b554c\n0x7b554f"]
    BB57["Block 57\n0x7b5550\n0x7b5583"]
    BB58["Block 58\n0x7b5584\n0x7b55bb"]
    BB59["Block 59\n0x7b55bc\n0x7b55bf"]
    BB60["Block 60\n0x7b55c0\n0x7b561b"]
    BB61["Block 61\n0x7b561c\n0x7b5623"]
    BB62["Block 62\n0x7b5624\n0x7b562f"]
    BB63["Block 63\n0x7b5630\n0x7b563f"]
    BB64["Block 64\n0x7b5640\n0x7b5643"]
    BB65["Block 65\n0x7b5644\n0x7b5647"]
    BB66["Block 66\n0x7b5648\n0x7b5653"]
    BB67["Block 67\n0x7b5654\n0x7b5657"]
    BB68["Block 68\n0x7b5658\n0x7b565b"]
    BB69["Block 69\n0x7b565c\n0x7b5663"]
    BB70["Block 70\n0x7b5664\n0x7b56b7"]
    BB71["Block 71\n0x7b56b8\n0x7b56cb"]
    BB72["Block 72\n0x7b56cc\n0x7b56e3"]
    BB73["Block 73\n0x7b56e4\n0x7b56f3"]
    BB74["Block 74\n0x7b56f4\n0x7b5707"]
    BB75["Block 75\n0x7b5708\n0x7b5727"]
    BB76["Block 76\n0x7b5728\n0x7b5733"]
    BB77["Block 77\n0x7b5734\n0x7b573b"]
    BB78["Block 78\n0x7b573c\n0x7b5743"]
    BB79["Block 79\n0x7b5744\n0x7b57a3"]
    BB80["Block 80\n0x7b57a4\n0x7b57c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB80
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB59
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB80
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB38
    BB31 -->|"UNCONDITIONAL JUMP"| BB38
    BB32 -->|"CONDITIONAL JUMP"| BB29
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB80
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB68
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB62
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB63
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB65
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB67
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB80
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB80
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"CONDITIONAL JUMP"| BB7
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB7
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB6
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB69
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB80
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB80
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB74
    BB72 -->|"UNCONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB80
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b50a4 | 0x7b50df | 15 |
| 1 | 0x7b50e0 | 0x7b50f7 | 6 |
| 2 | 0x7b50f8 | 0x7b5107 | 4 |
| 3 | 0x7b5108 | 0x7b510f | 2 |
| 4 | 0x7b5110 | 0x7b511b | 3 |
| 5 | 0x7b511c | 0x7b5127 | 3 |
| 6 | 0x7b5128 | 0x7b512b | 1 |
| 7 | 0x7b512c | 0x7b5137 | 3 |
| 8 | 0x7b5138 | 0x7b513f | 2 |
| 9 | 0x7b5140 | 0x7b5147 | 2 |
| 10 | 0x7b5148 | 0x7b5157 | 4 |
| 11 | 0x7b5158 | 0x7b515b | 1 |
| 12 | 0x7b515c | 0x7b5167 | 3 |
| 13 | 0x7b5168 | 0x7b5173 | 3 |
| 14 | 0x7b5174 | 0x7b5183 | 4 |
| 15 | 0x7b5184 | 0x7b518b | 2 |
| 16 | 0x7b518c | 0x7b51a3 | 6 |
| 17 | 0x7b51a4 | 0x7b51af | 3 |
| 18 | 0x7b51b0 | 0x7b51bf | 4 |
| 19 | 0x7b51c0 | 0x7b51c3 | 1 |
| 20 | 0x7b51c4 | 0x7b51cf | 3 |
| 21 | 0x7b51d0 | 0x7b51d3 | 1 |
| 22 | 0x7b51d4 | 0x7b51df | 3 |
| 23 | 0x7b51e0 | 0x7b51eb | 3 |
| 24 | 0x7b51ec | 0x7b5213 | 10 |
| 25 | 0x7b5214 | 0x7b5247 | 13 |
| 26 | 0x7b5248 | 0x7b5263 | 7 |
| 27 | 0x7b5264 | 0x7b5267 | 1 |
| 28 | 0x7b5268 | 0x7b527f | 6 |
| 29 | 0x7b5280 | 0x7b5283 | 1 |
| 30 | 0x7b5284 | 0x7b52a7 | 9 |
| 31 | 0x7b52a8 | 0x7b52bf | 6 |
| 32 | 0x7b52c0 | 0x7b52c7 | 2 |
| 33 | 0x7b52c8 | 0x7b52cb | 1 |
| 34 | 0x7b52cc | 0x7b5313 | 18 |
| 35 | 0x7b5314 | 0x7b5327 | 5 |
| 36 | 0x7b5328 | 0x7b5333 | 3 |
| 37 | 0x7b5334 | 0x7b5337 | 1 |
| 38 | 0x7b5338 | 0x7b534f | 6 |
| 39 | 0x7b5350 | 0x7b536b | 7 |
| 40 | 0x7b536c | 0x7b53db | 28 |
| 41 | 0x7b53dc | 0x7b53f7 | 7 |
| 42 | 0x7b53f8 | 0x7b53fb | 1 |
| 43 | 0x7b53fc | 0x7b5413 | 6 |
| 44 | 0x7b5414 | 0x7b544f | 15 |
| 45 | 0x7b5450 | 0x7b546b | 7 |
| 46 | 0x7b546c | 0x7b546f | 1 |
| 47 | 0x7b5470 | 0x7b54a7 | 14 |
| 48 | 0x7b54a8 | 0x7b54c3 | 7 |
| 49 | 0x7b54c4 | 0x7b54d7 | 5 |
| 50 | 0x7b54d8 | 0x7b54db | 1 |
| 51 | 0x7b54dc | 0x7b54e7 | 3 |
| 52 | 0x7b54e8 | 0x7b54eb | 1 |
| 53 | 0x7b54ec | 0x7b54fb | 4 |
| 54 | 0x7b54fc | 0x7b552f | 13 |
| 55 | 0x7b5530 | 0x7b554b | 7 |
| 56 | 0x7b554c | 0x7b554f | 1 |
| 57 | 0x7b5550 | 0x7b5583 | 13 |
| 58 | 0x7b5584 | 0x7b55bb | 14 |
| 59 | 0x7b55bc | 0x7b55bf | 1 |
| 60 | 0x7b55c0 | 0x7b561b | 23 |
| 61 | 0x7b561c | 0x7b5623 | 2 |
| 62 | 0x7b5624 | 0x7b562f | 3 |
| 63 | 0x7b5630 | 0x7b563f | 4 |
| 64 | 0x7b5640 | 0x7b5643 | 1 |
| 65 | 0x7b5644 | 0x7b5647 | 1 |
| 66 | 0x7b5648 | 0x7b5653 | 3 |
| 67 | 0x7b5654 | 0x7b5657 | 1 |
| 68 | 0x7b5658 | 0x7b565b | 1 |
| 69 | 0x7b565c | 0x7b5663 | 2 |
| 70 | 0x7b5664 | 0x7b56b7 | 21 |
| 71 | 0x7b56b8 | 0x7b56cb | 5 |
| 72 | 0x7b56cc | 0x7b56e3 | 6 |
| 73 | 0x7b56e4 | 0x7b56f3 | 4 |
| 74 | 0x7b56f4 | 0x7b5707 | 5 |
| 75 | 0x7b5708 | 0x7b5727 | 8 |
| 76 | 0x7b5728 | 0x7b5733 | 3 |
| 77 | 0x7b5734 | 0x7b573b | 2 |
| 78 | 0x7b573c | 0x7b5743 | 2 |
| 79 | 0x7b5744 | 0x7b57a3 | 24 |
| 80 | 0x7b57a4 | 0x7b57c3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 25 | 37 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 44 | 49 |
| 49 | 50 |
| 49 | 51 |
| 39 | 52 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 54 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 69 | 70 |
| 68 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 72 | 78 |
| 72 | 79 |
| 72 | 80 |
| 71 | 81 |
| 81 | 82 |
| 82 | 83 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nLightFlags | typedef uint32 dword |
| parameter | matVehicle | CMatrix * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b4234, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000ab2, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000aa2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32aa70, 8) |
| call_arg | callee: (ram, 0x32aa70, 8) |
| call_arg | callee: (ram, 0x32aa70, 8) |
| call_arg | callee: (ram, 0x32aa70, 8) |
| call_arg | callee: (ram, 0x32aa70, 8) |
| call_arg | callee: (ram, 0x7b4368, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7b4368, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7b4368, 8) |
| call_arg | callee: (ram, 0x7b4368, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7b4db8, 8) |

## Call Graph

```mermaid
flowchart LR
    DoVehicleLights["DoVehicleLights"]
    DoVehicleLights_caller["DoVehicleLights"]
    DoVehicleLights_caller --> DoVehicleLights
    GetVehicleLightsStatus_callee["GetVehicleLightsStatus"]
    DoVehicleLights -->|"call"| GetVehicleLightsStatus_callee
    None_callee[""]
    DoVehicleLights -->|"call"| None_callee
    GetLightStatus_callee["GetLightStatus"]
    DoVehicleLights -->|"call"| GetLightStatus_callee
    GetLightStatus_callee["GetLightStatus"]
    DoVehicleLights -->|"call"| GetLightStatus_callee
    GetLightStatus_callee["GetLightStatus"]
    DoVehicleLights -->|"call"| GetLightStatus_callee
    GetLightStatus_callee["GetLightStatus"]
    DoVehicleLights -->|"call"| GetLightStatus_callee
    GetLightStatus_callee["GetLightStatus"]
    DoVehicleLights -->|"call"| GetLightStatus_callee
    DoHeadLightEffect_callee["DoHeadLightEffect"]
    DoVehicleLights -->|"call"| DoHeadLightEffect_callee
    DoHeadLightEffect_callee["DoHeadLightEffect"]
    DoVehicleLights -->|"call"| DoHeadLightEffect_callee
    DoHeadLightEffect_callee["DoHeadLightEffect"]
    DoVehicleLights -->|"call"| DoHeadLightEffect_callee
    DoHeadLightEffect_callee["DoHeadLightEffect"]
    DoVehicleLights -->|"call"| DoHeadLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoTailLightEffect_callee["DoTailLightEffect"]
    DoVehicleLights -->|"call"| DoTailLightEffect_callee
    DoHeadLightReflectionTwin_callee["DoHeadLightReflectionTwin"]
    DoVehicleLights -->|"call"| DoHeadLightReflectionTwin_callee
    DoHeadLightReflectionSingle_callee["DoHeadLightReflectionSingle"]
    DoVehicleLights -->|"call"| DoHeadLightReflectionSingle_callee
    AddLight_callee["AddLight"]
    DoVehicleLights -->|"call"| AddLight_callee
    AddLight_callee["AddLight"]
    DoVehicleLights -->|"call"| AddLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoVehicleLights` | `CVehicle` | `0x32b1c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleLightsStatus` | `CVehicle` | `0x7b4234` | `0x7b50e4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7b5238` | No | No |  |
| `GetLightStatus` | `CDamageManager` | `0x32aa70` | `0x7b5270` | No | Yes | GetLightStatus |
| `GetLightStatus` | `CDamageManager` | `0x32aa70` | `0x7b528c` | No | Yes | GetLightStatus |
| `GetLightStatus` | `CDamageManager` | `0x32aa70` | `0x7b52d8` | No | Yes | GetLightStatus |
| `GetLightStatus` | `CDamageManager` | `0x32aa70` | `0x7b52e8` | No | Yes | GetLightStatus |
| `GetLightStatus` | `CDamageManager` | `0x32aa70` | `0x7b5304` | No | Yes | GetLightStatus |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` | `0x7b5394` | No | No |  |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` | `0x7b53c0` | No | No |  |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` | `0x7b53f0` | No | No |  |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` | `0x7b5410` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b5434` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b5468` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b5490` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b54c0` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b5518` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b5548` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b556c` | No | No |  |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` | `0x7b55b8` | No | No |  |
| `DoHeadLightReflectionTwin` | `CVehicle` | `0x7b4c74` | `0x7b5638` | No | No |  |
| `DoHeadLightReflectionSingle` | `CVehicle` | `0x7b4b28` | `0x7b5654` | No | No |  |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7b5704` | No | Yes | AddLight |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7b57a0` | No | Yes | AddLight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946990` | — | — | DATA | No | Yes |
| `0x32b1cc` | CVehicle::DoVehicleLights | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885c98` | — | — | INDIRECTION | No | Yes |
| `0x907c68` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
