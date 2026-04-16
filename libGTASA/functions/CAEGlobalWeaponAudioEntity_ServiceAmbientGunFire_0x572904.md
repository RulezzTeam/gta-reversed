# Function: `ServiceAmbientGunFire`

> **Qualified Name:** `CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572904` |
| **Signature** | `void ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEGlobalWeaponAudioEntity` |
| **Class** | `CAEGlobalWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 677 |
| **Body Range** | `0x572904` .. `0x573397` |

## Function Metadata

**Comment:**

AEGlobalWeaponAudioEntity.cpp:152
DWARF DIE: 89dfb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x572904
 * Qualified namespace: CAEGlobalWeaponAudioEntity
 * Class / struct (namespace): CAEGlobalWeaponAudioEntity
 * Signature: void ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ReportWeaponEvent @ 0x31a270 | CAudioEngine
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   | /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   2   Int16   2   m_SoundID   ""
   8   CAEAudioEntity *   8   m_pAudioEntity   ""
   16   CEntity *   8   m_pPhysicalEntity   ""
   24   tAudioEvent   4   m_AudioEvent   ""
   28   float   4   m_ClientVariable   ""
   32   float   4   m_EmittedVolume   ""
   36   float   4   m_RollOffFactor   ""
   40   float   4   m_RelativeFrequency   ""
   44   float   4   m_FrequencyVariance   ""
   48   CVector   12   m_Position   ""
   60   CVector   12   m_PositionLastFrame   ""
   72   UInt32   4   m_FramePositionLastUpdated   ""
   76   UInt32   4   m_TimePositionUpdated   ""
   80   UInt32   4   m_TimeLastPositionUpdated   ""
   84   float   4   m_fDistanceFromCamera   ""
   88   float   4   m_fDistanceFromCameraLastFrame   ""
   92   float   4   m_Doppler   ""
   96   UInt8   1   m_FrameDelay   ""
   98   UInt16   2   m_Environment   ""
   100   Bool16   2   m_bCurrentlyInUse   ""
   102   Bool16   2   m_bAudioHardwareAware   ""
   104   Int16   2   m_nPlayTime   ""
   106   Bool16   2   m_bPhysicallyPlaying   ""
   108   float   4   m_ListenerVolume   ""
   112   float   4   m_RelativePlaybackFrequency   ""
   116   Bool16   2   m_bRequestedStopped   ""
   120   float   4   m_fHeadroom   ""
   124   Int16   2   m_nLength   ""
}
Length: 128 Alignment: 8
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: undefined4 | undefined4
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEGlobalWeaponAudioEntity.cpp:152
   DWARF DIE: 89dfb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity * this) */

void __thiscall CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity *this)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  CAESound *this_00;
  Bool8 BVar5;
  int iVar6;
  uint uVar7;
  Int32 IVar8;
  Int32 IVar9;
  CPhysical *pCVar10;
  CMatrix *pCVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  CVector CVar21;
  CVector Position;
  CVector Position_00;
  CVector Position_01;
  CVector Position_02;
  CAESound CStack_d0;
  
                    /* Unresolved local var: float fFogHornRadiusSqr@[???]
                       Unresolved local var: float AE_FOG_HORN_VOLUME@[???]
                       Unresolved local var: float AE_FOG_HORN_ROLL_OFF@[???]
                       Unresolved local var: Int32 AE_FOG_HORN_LENGTH@[???]
                       Unresolved local var: Int32 AE_FOG_HORN_FULL_VOLUME_LENGTH@[???]
                       Unresolved local var: Int32 AE_SECOND_FOG_HORN_DELAY@[???]
                       Unresolved local var: float AE_FOG_HORN_VOLUME_DEC@[???]
                       Unresolved local var: float AE_FOG_HORN_FREQ@[???]
                       Unresolved local var: float AE_FOG_HORN_FREQ_2@[???]
                       Unresolved local var: float AE_WATERFALL_VOLUME@[???]
                       Unresolved local var: float AE_WATERFALL_FREQ@[???]
                       Unresolved local var: float AE_WATERFALL_ROLL_OFF@[???]
                       Unresolved local var: float fWaterfallRadiusSqr@[???]
                       Unresolved local var: float AE_WATERFALL_ANTIPHASE_FREQ@[???]
                       Unresolved local var: float fMag@[???]
                       Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: float fDistanceToWaterfallSqr@[???]
                       Unresolved local var: float fDistanceToFogHornSqr@[???]
                       Unresolved local var: CVector playerPos@[???] */
  if (((ServiceAmbientGunFire()::LastTime & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ServiceAmbientGunFire()::LastTime), iVar6 != 0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    ServiceAmbientGunFire::LastTime = CTimer::m_snTimeInMilliseconds;
    __cxa_guard_release(&ServiceAmbientGunFire()::LastTime);
  }
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  if (((ServiceAmbientGunFire()::vFogHornPosition & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ServiceAmbientGunFire()::vFogHornPosition), iVar6 != 0)) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.x = -2683.0;
    ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.y = 1445.0;
    ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.z = 37.0;
    __cxa_guard_release(&ServiceAmbientGunFire()::vFogHornPosition);
  }
  if (((ServiceAmbientGunFire()::vFogHornPosition2 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ServiceAmbientGunFire()::vFogHornPosition2), iVar6 != 0)) {
    ServiceAmbientGunFire::vFogHornPosition2.super_RwV3d.x = -2683.0;
    ServiceAmbientGunFire::vFogHornPosition2.super_RwV3d.y = 1804.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    ServiceAmbientGunFire::vFogHornPosition2.super_RwV3d.z = 69.0;
    __cxa_guard_release(&ServiceAmbientGunFire()::vFogHornPosition2);
  }
  if (((ServiceAmbientGunFire()::vWaterfallPosition1 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ServiceAmbientGunFire()::vWaterfallPosition1), iVar6 != 0)) {
    ServiceAmbientGunFire::vWaterfallPosition1.super_RwV3d.x = 2075.3;
    ServiceAmbientGunFire::vWaterfallPosition1.super_RwV3d.y = 1925.9;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    ServiceAmbientGunFire::vWaterfallPosition1.super_RwV3d.z = 13.0;
    __cxa_guard_release(&ServiceAmbientGunFire()::vWaterfallPosition1);
  }
  if (((ServiceAmbientGunFire()::vWaterfallPosition2 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ServiceAmbientGunFire()::vWaterfallPosition2), iVar6 != 0)) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.x = 2085.8;
    ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.y = 1905.5;
    ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.z = 11.3;
    __cxa_guard_release(&ServiceAmbientGunFire()::vWaterfallPosition2);
  }
  if (((ServiceAmbientGunFire()::vWaterfallPosition3 & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ServiceAmbientGunFire()::vWaterfallPosition3), iVar6 != 0)) {
    ServiceAmbientGunFire::vWaterfallPosition3.super_RwV3d.x = 2091.5;
    ServiceAmbientGunFire::vWaterfallPosition3.super_RwV3d.y = 1888.9;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    ServiceAmbientGunFire::vWaterfallPosition3.super_RwV3d.z = 11.1;
    __cxa_guard_release(&ServiceAmbientGunFire()::vWaterfallPosition3);
  }
  switch(ServiceAmbientGunFire::State) {
  case 0:
    if (CWeather::WeatherRegion == 3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      uVar17 = (pCVar1->m_translate).super_RwV3d.y;
      uVar19 = (pCVar1->m_translate).super_RwV3d.z;
      fVar12 = (pCVar1->m_translate).super_RwV3d.x -
               ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (((((float)uVar17 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.y) *
            ((float)uVar17 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.y) +
            fVar12 * fVar12 +
            ((float)uVar19 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.z) *
            ((float)uVar19 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.z) < 10000.0) &&
          (BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2), BVar5 != '\0')) &&
         ((pWaterfall[0] == (CAESound *)0x0 &&
          ((pWaterfall[1] == (CAESound *)0x0 && (pWaterfall[2] == (CAESound *)0x0)))))) {
        Position.super_RwV3d.z = ServiceAmbientGunFire::vWaterfallPosition1.super_RwV3d.z;
        Position.super_RwV3d.x = ServiceAmbientGunFire::vWaterfallPosition1.super_RwV3d.x;
        Position.super_RwV3d.y = ServiceAmbientGunFire::vWaterfallPosition1.super_RwV3d.y;
        CAESound::Initialise
                  (&CStack_d0,2,3,(CAEAudioEntity *)this,Position,-3.0,1.0,1.0,1.0,'\0',0,0.0,0);
        CStack_d0.m_RollOffFactor = 2.5;
        CStack_d0.m_RelativeFrequency = 1.0;
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
        CStack_d0.m_Environment = 4;
        pWaterfall[0] = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
        Position_00.super_RwV3d.y = ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.y;
        Position_00.super_RwV3d.x = ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.x;
        Position_00.super_RwV3d.z = ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.z;
        CAESound::Initialise
                  (&CStack_d0,2,3,(CAEAudioEntity *)this,Position_00,-3.0,1.0,1.0,1.0,'\0',0,0.0,0);
        CStack_d0.m_RollOffFactor = 2.5;
        CStack_d0.m_RelativeFrequency = 1.01;
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
        CStack_d0.m_Environment = 4;
        pWaterfall[1] = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
        Position_01.super_RwV3d.z = ServiceAmbientGunFire::vWaterfallPosition3.super_RwV3d.z;
        Position_01.super_RwV3d.x = ServiceAmbientGunFire::vWaterfallPosition3.super_RwV3d.x;
        Position_01.super_RwV3d.y = ServiceAmbientGunFire::vWaterfallPosition3.super_RwV3d.y;
        CAESound::Initialise
                  (&CStack_d0,2,3,(CAEAudioEntity *)this,Position_01,-3.0,1.0,1.0,1.0,'\0',0,0.0,0);
        CStack_d0.m_RollOffFactor = 2.5;
        CStack_d0.m_RelativeFrequency = 0.99;
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
        CStack_d0.m_Environment = 4;
        pWaterfall[2] = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
        ServiceAmbientGunFire::State = 5;
      }
    }
    else if (CWeather::WeatherRegion == 1) {
      if (((ushort)CTimer::m_FrameCounter & 0x3ff) == 0) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = this->m_pGunFirePhysical;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar11 = (pCVar10->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        RVar2 = (pCVar1->m_translate).super_RwV3d.x;
        RVar3 = (pCVar1->m_translate).super_RwV3d.y;
        RVar4 = (pCVar1->m_translate).super_RwV3d.z;
        if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (pCVar10->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.x = RVar2;
          (pCVar10->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.y = RVar3;
          (pCVar10->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.z = RVar4;
        }
        else {
          pCVar11->tx = RVar2;
          ((pCVar10->super_CEntity).super_CPlaceable.m_pMat)->ty = RVar3;
          ((pCVar10->super_CEntity).super_CPlaceable.m_pMat)->tz = RVar4;
        }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar6 = rand();
        fVar13 = (float)iVar6 * 4.656613e-10 * 6.2831855 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar6 = rand();
        fVar16 = (float)iVar6 * 4.656613e-10 * 40.0 + 40.0;
                    /* Begin: inline float Cos(float f) */
        fVar12 = cosf(fVar13);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (this->m_pGunFirePhysical->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &(this->m_pGunFirePhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        (pCVar1->m_translate).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + fVar16 * fVar12;
                    /* Begin: inline float Sin(float f) */
        fVar12 = sinf(fVar13);
                    /* Begin: inline void PickAmbientGunFire(CAEGlobalWeaponAudioEntity * this,
                       Int32 * GunShots, eWeaponType * Weapon, Int32 * Delay) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (this->m_pGunFirePhysical->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &(this->m_pGunFirePhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        (pCVar1->m_translate).super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + fVar12 * fVar16;
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (this->m_pGunFirePhysical->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &(this->m_pGunFirePhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        fVar12 = (float)NEON_fminnm((pCVar1->m_translate).super_RwV3d.z,0x41a00000);
        (pCVar1->m_translate).super_RwV3d.z = fVar12;
        ServiceAmbientGunFire::State = 1;
        IVar8 = CAEAudioUtility::GetRandomNumberInRange(0,1);
        if (IVar8 == 1) {
          ServiceAmbientGunFire::GunShots = CAEAudioUtility::GetRandomNumberInRange(2,4);
          IVar8 = 500;
          IVar9 = 0x4b0;
          ServiceAmbientGunFire::Weapon = WEAPONTYPE_PISTOL;
        }
        else {
          if (IVar8 != 0) break;
          ServiceAmbientGunFire::GunShots = CAEAudioUtility::GetRandomNumberInRange(4,0xe);
          ServiceAmbientGunFire::Weapon = WEAPONTYPE_AK47;
          IVar8 = 0x5a;
          IVar9 = 0x15e;
        }
        ServiceAmbientGunFire::Delay = CAEAudioUtility::GetRandomNumberInRange(IVar8,IVar9);
      }
    }
    else if (((CWeather::WeatherRegion != 4) && (0.5 <= CWeather::Foggyness_SF)) &&
            (((ushort)CTimer::m_FrameCounter & 0x3ff) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      uVar18 = (pCVar1->m_translate).super_RwV3d.y;
      uVar20 = (pCVar1->m_translate).super_RwV3d.z;
      fVar12 = (pCVar1->m_translate).super_RwV3d.x -
               ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (((((float)uVar18 - ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.y) *
            ((float)uVar18 - ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.y) +
            fVar12 * fVar12 +
            ((float)uVar20 - ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.z) *
            ((float)uVar20 - ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.z) < 4e+06) &&
          (BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0), BVar5 != '\0')) &&
         (pFogHorn == (CAESound *)0x0)) {
        Position_02.super_RwV3d.y = ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.y;
        Position_02.super_RwV3d.x = ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.x;
        Position_02.super_RwV3d.z = ServiceAmbientGunFire::vFogHornPosition.super_RwV3d.z;
        CAESound::Initialise
                  (&CStack_d0,0x11,0xd,(CAEAudioEntity *)this,Position_02,12.0,1.0,1.0,1.0,'\0',0,
                   0.0,0);
        CStack_d0.m_RollOffFactor = 60.0;
        CStack_d0.m_RelativeFrequency = 1.0;
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
        CStack_d0.m_Environment = 4;
        pFogHorn = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        ServiceAmbientGunFire::LastTime = CTimer::m_snTimeInMilliseconds;
        ServiceAmbientGunFire::State = 2;
      }
    }
    break;
  case 1:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <
        (uint)(ServiceAmbientGunFire::Delay + ServiceAmbientGunFire::LastTime)) break;
    CVar21 = FindPlayerCoors(-1);
    pCVar10 = this->m_pGunFirePhysical;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pCVar10->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar10->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    fVar13 = CVar21.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar12 = CVar21.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar16 = CVar21.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    if (SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar16 * fVar16) <= 24.0) {
LAB_005731f4:
      ServiceAmbientGunFire::State = 0;
    }
    else {
                    /* Begin: inline void SetType(CEntity * this, int32 nType) */
      (pCVar10->super_CEntity).m_info =
           (CEntityInfo)((byte)(pCVar10->super_CEntity).m_info & 0xf8 | 6);
      CAudioEngine::ReportWeaponEvent
                (&AudioEngine,0x91,ServiceAmbientGunFire::Weapon,this->m_pGunFirePhysical);
      ServiceAmbientGunFire::GunShots = ServiceAmbientGunFire::GunShots + -1;
      if (ServiceAmbientGunFire::GunShots == 0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar7 = rand();
        if (0x27 < (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 100.0)) goto LAB_005731f4;
                    /* Begin: inline void PickAmbientGunFire(CAEGlobalWeaponAudioEntity * this,
                       Int32 * GunShots, eWeaponType * Weapon, Int32 * Delay) */
        IVar8 = CAEAudioUtility::GetRandomNumberInRange(0,1);
        if (IVar8 != 1) {
          if (IVar8 == 0) {
            ServiceAmbientGunFire::GunShots = CAEAudioUtility::GetRandomNumberInRange(4,0xe);
            ServiceAmbientGunFire::Weapon = WEAPONTYPE_AK47;
            IVar8 = 0x5a;
            IVar9 = 0x15e;
            goto LAB_00573364;
          }
          goto LAB_0057336c;
        }
        ServiceAmbientGunFire::GunShots = CAEAudioUtility::GetRandomNumberInRange(2,4);
        ServiceAmbientGunFire::Weapon = WEAPONTYPE_PISTOL;
LAB_0057335c:
        IVar8 = 500;
        IVar9 = 0x4b0;
      }
      else {
        if (ServiceAmbientGunFire::Weapon == WEAPONTYPE_PISTOL) goto LAB_0057335c;
        if (ServiceAmbientGunFire::Weapon != WEAPONTYPE_AK47) goto LAB_0057336c;
        IVar8 = 0x5a;
        IVar9 = 0x1c2;
      }
LAB_00573364:
      ServiceAmbientGunFire::Delay = CAEAudioUtility::GetRandomNumberInRange(IVar8,IVar9);
    }
LAB_0057336c:
    ServiceAmbientGunFire::LastTime = CTimer::m_snTimeInMilliseconds;
    break;
  case 2:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (ServiceAmbientGunFire::LastTime + 5000U < CTimer::m_snTimeInMilliseconds) {
      if (pFogHorn != (CAESound *)0x0) {
        CAESound::StopSound(pFogHorn);
      }
      ServiceAmbientGunFire::State = 3;
    }
    break;
  case 3:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (((ServiceAmbientGunFire::LastTime + 0x1964U < CTimer::m_snTimeInMilliseconds) &&
        (BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0), BVar5 != '\0')) &&
       (pFogHorn == (CAESound *)0x0)) {
      CVar21.super_RwV3d.z = ServiceAmbientGunFire::vFogHornPosition2.super_RwV3d.z;
      CVar21.super_RwV3d.x = ServiceAmbientGunFire::vFogHornPosition2.super_RwV3d.x;
      CVar21.super_RwV3d.y = ServiceAmbientGunFire::vFogHornPosition2.super_RwV3d.y;
      CAESound::Initialise
                (&CStack_d0,0x11,0xd,(CAEAudioEntity *)this,CVar21,12.0,1.0,1.0,1.0,'\0',0,0.0,0);
      CStack_d0.m_RollOffFactor = 60.0;
      CStack_d0.m_RelativeFrequency = 1.2;
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      CStack_d0.m_Environment = 4;
      pFogHorn = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      ServiceAmbientGunFire::LastTime = CTimer::m_snTimeInMilliseconds;
      ServiceAmbientGunFire::State = 4;
    }
    break;
  case 4:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this_00 = pFogHorn;
    if (CTimer::m_snTimeInMilliseconds <= ServiceAmbientGunFire::LastTime + 5000U) break;
    goto joined_r0x00572e54;
  case 5:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((CWeather::WeatherRegion == 3) &&
       (uVar14 = (pCVar1->m_translate).super_RwV3d.y, uVar15 = (pCVar1->m_translate).super_RwV3d.z,
       fVar12 = (pCVar1->m_translate).super_RwV3d.x -
                ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.x,
       ((float)uVar14 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.y) *
       ((float)uVar14 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.y) + fVar12 * fVar12
       + ((float)uVar15 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.z) *
         ((float)uVar15 - ServiceAmbientGunFire::vWaterfallPosition2.super_RwV3d.z) <= 10000.0))
    break;
                    /* Begin: lexical_block_38
                       Unresolved local var: int i@[???] */
    if (pWaterfall[0] != (CAESound *)0x0) {
      CAESound::StopSound(pWaterfall[0]);
    }
    this_00 = pWaterfall[2];
    if (pWaterfall[1] != (CAESound *)0x0) {
      CAESound::StopSound(pWaterfall[1]);
      this_00 = pWaterfall[2];
    }
joined_r0x00572e54:
    if (this_00 != (CAESound *)0x0) {
      CAESound::StopSound(this_00);
    }
    ServiceAmbientGunFire::State = 0;
  }
  CAESound::~CAESound(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x572904` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x572930` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x572930` | **CBRANCH** | `` | `(ram, 0x572964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x572930` | **INT_AND** | `(unique, 0x100002c2, 1)` | `(ram, 0xcaafd8, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x57293c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000342, 8)` | Direct function call |
| 15 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x57293c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57293c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x57293c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x57293c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x57293c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x57293c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x57293c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x57293c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x57293c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x57293c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57293c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57293c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57293c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57293c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x57293c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x57293c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x57293c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57293c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57293c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57293c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57293c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57293c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57293c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(const, 0x0, 8), (const, 0xcaafd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x572940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x572940` | **CBRANCH** | `` | `(ram, 0x572964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x572958` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 53 | `0x572960` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000034a, 8)` | Direct function call |
| 54 | `0x572960` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x572960` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x572960` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x572960` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x572960` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(unique, 0x48f00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x572960` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x572960` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x572960` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x572960` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x572960` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x572960` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x572960` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x572960` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x572960` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x572960` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x572960` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x572960` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x572960` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x572960` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x572960` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x572960` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x572960` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x572960` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x572960` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x572960` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x572960` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x572960` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x572960` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x572960` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x572960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x572960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x572960` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x572960` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x572960` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x572960` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0xcaafd8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x572964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x572964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x572964` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x572964` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x572964` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x572968` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x572974` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x572974` | **CBRANCH** | `` | `(ram, 0x5729b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x572974` | **INT_AND** | `(unique, 0x100002c3, 1)` | `(ram, 0xcaaff0, 1), (const, 0x1, 1)` | Bitwise AND |
| 127 | `0x572980` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000352, 8)` | Direct function call |
| 128 | `0x572980` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x572980` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x572980` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x572980` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x572980` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x572980` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x572980` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x572980` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x572980` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x572980` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x572980` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x572980` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x572980` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x572980` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x572980` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x572980` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x572980` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x572980` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x572980` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x572980` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x572980` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x572980` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x572980` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x572980` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x572980` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x572980` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x572980` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x572980` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x572980` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x572980` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x572980` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x572980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x572980` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x572980` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x572980` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x572980` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(const, 0x0, 8), (const, 0xcaaff0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x572984` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x572984` | **CBRANCH** | `` | `(ram, 0x5729b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5729ac` | **COPY** | `(ram, 0xcaafe0, 4)` | `(const, 0xc527b000, 4)` | Direct copy/assignment of a value |
| 167 | `0x5729ac` | **COPY** | `(ram, 0xcaafe4, 4)` | `(const, 0x44b4a000, 4)` | Direct copy/assignment of a value |
| 168 | `0x5729b0` | **COPY** | `(ram, 0xcaafe8, 4)` | `(const, 0x42140000, 4)` | Direct copy/assignment of a value |
| 169 | `0x5729b4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000035a, 8)` | Direct function call |
| 170 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5729b4` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5729b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5729b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5729b4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5729b4` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5729b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5729b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5729b4` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5729b4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5729b4` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5729b4` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(const, 0x0, 8), (const, 0xcaaff0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5729b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5729b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5729b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5729b8` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5729c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 242 | `0x5729c4` | **CBRANCH** | `` | `(ram, 0x572a08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5729c4` | **INT_AND** | `(unique, 0x100002c4, 1)` | `(ram, 0xcab008, 1), (const, 0x1, 1)` | Bitwise AND |
| 244 | `0x5729d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000362, 8)` | Direct function call |
| 245 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5729d0` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5729d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5729d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5729d0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5729d0` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5729d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5729d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5729d0` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5729d0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5729d0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5729d0` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(const, 0x0, 8), (const, 0xcab008, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5729d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x5729d4` | **CBRANCH** | `` | `(ram, 0x572a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x5729fc` | **PIECE** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaffc, 4), (ram, 0xcaaff8, 4)` | Concatenate two values into a larger one |
| 284 | `0x5729fc` | **COPY** | `(ram, 0xcaaff8, 4)` | `(const, 0xc527b000, 4)` | Direct copy/assignment of a value |
| 285 | `0x5729fc` | **COPY** | `(ram, 0xcaaffc, 4)` | `(const, 0x44e18000, 4)` | Direct copy/assignment of a value |
| 286 | `0x572a00` | **COPY** | `(ram, 0xcab000, 4)` | `(const, 0x428a0000, 4)` | Direct copy/assignment of a value |
| 287 | `0x572a04` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000036a, 8)` | Direct function call |
| 288 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x572a04` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x572a04` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x572a04` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x572a04` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x572a04` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x572a04` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x572a04` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x572a04` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x572a04` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x572a04` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x572a04` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x572a04` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x572a04` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x572a04` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x572a04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x572a04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x572a04` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x572a04` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x572a04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x572a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x572a04` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x572a04` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x572a04` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x572a04` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(const, 0x0, 8), (const, 0xcab008, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x572a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x572a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x572a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x572a08` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x572a14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 360 | `0x572a14` | **CBRANCH** | `` | `(ram, 0x572a58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 361 | `0x572a14` | **INT_AND** | `(unique, 0x100002c5, 1)` | `(ram, 0xcab020, 1), (const, 0x1, 1)` | Bitwise AND |
| 362 | `0x572a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000372, 8)` | Direct function call |
| 363 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x572a20` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x572a20` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x572a20` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x572a20` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x572a20` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x572a20` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x572a20` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x572a20` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x572a20` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x572a20` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x572a20` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x572a20` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x572a20` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x572a20` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x572a20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x572a20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x572a20` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x572a20` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x572a20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x572a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x572a20` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x572a20` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x572a20` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x572a20` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(const, 0x0, 8), (const, 0xcab020, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x572a24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 400 | `0x572a24` | **CBRANCH** | `` | `(ram, 0x572a58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 401 | `0x572a4c` | **PIECE** | `(ram, 0xcab010, 8)` | `(ram, 0xcab014, 4), (ram, 0xcab010, 4)` | Concatenate two values into a larger one |
| 402 | `0x572a4c` | **COPY** | `(ram, 0xcab010, 4)` | `(const, 0x4501b4cd, 4)` | Direct copy/assignment of a value |
| 403 | `0x572a4c` | **COPY** | `(ram, 0xcab014, 4)` | `(const, 0x44f0bccd, 4)` | Direct copy/assignment of a value |
| 404 | `0x572a50` | **COPY** | `(ram, 0xcab018, 4)` | `(const, 0x41500000, 4)` | Direct copy/assignment of a value |
| 405 | `0x572a54` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000037a, 8)` | Direct function call |
| 406 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x572a54` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x572a54` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x572a54` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x572a54` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x572a54` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x572a54` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x572a54` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x572a54` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x572a54` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x572a54` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x572a54` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x572a54` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x572a54` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x572a54` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x572a54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x572a54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x572a54` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x572a54` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x572a54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x572a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x572a54` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x572a54` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x572a54` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x572a54` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(const, 0x0, 8), (const, 0xcab020, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x572a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x572a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x572a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x572a58` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x572a64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 478 | `0x572a64` | **CBRANCH** | `` | `(ram, 0x572aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 479 | `0x572a64` | **INT_AND** | `(unique, 0x100002c6, 1)` | `(ram, 0xcab038, 1), (const, 0x1, 1)` | Bitwise AND |
| 480 | `0x572a70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000382, 8)` | Direct function call |
| 481 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x572a70` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x572a70` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x572a70` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x572a70` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x572a70` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x572a70` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x572a70` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x572a70` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x572a70` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x572a70` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x572a70` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x572a70` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x572a70` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x572a70` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x572a70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x572a70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x572a70` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x572a70` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x572a70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x572a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x572a70` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x572a70` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x572a70` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x572a70` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(const, 0x0, 8), (const, 0xcab038, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x572a74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 518 | `0x572a74` | **CBRANCH** | `` | `(ram, 0x572aac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 519 | `0x572aa0` | **COPY** | `(ram, 0xcab028, 4)` | `(const, 0x45025ccd, 4)` | Direct copy/assignment of a value |
| 520 | `0x572aa0` | **COPY** | `(ram, 0xcab02c, 4)` | `(const, 0x44ee3000, 4)` | Direct copy/assignment of a value |
| 521 | `0x572aa4` | **COPY** | `(ram, 0xcab030, 4)` | `(const, 0x4134cccd, 4)` | Direct copy/assignment of a value |
| 522 | `0x572aa8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000038a, 8)` | Direct function call |
| 523 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x572aa8` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x572aa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x572aa8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x572aa8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x572aa8` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x572aa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x572aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x572aa8` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x572aa8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x572aa8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x572aa8` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(const, 0x0, 8), (const, 0xcab038, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x572aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x572aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x572aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x572aac` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x572ab8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 595 | `0x572ab8` | **CBRANCH** | `` | `(ram, 0x572b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 596 | `0x572ab8` | **INT_AND** | `(unique, 0x100002c7, 1)` | `(ram, 0xcab050, 1), (const, 0x1, 1)` | Bitwise AND |
| 597 | `0x572ac4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000392, 8)` | Direct function call |
| 598 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x572ac4` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x572ac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x572ac4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x572ac4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x572ac4` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x572ac4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x572ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x572ac4` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x572ac4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x572ac4` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x572ac4` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(const, 0x0, 8), (const, 0xcab050, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x572ac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 635 | `0x572ac8` | **CBRANCH** | `` | `(ram, 0x572b00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 636 | `0x572af4` | **PIECE** | `(ram, 0xcab040, 8)` | `(ram, 0xcab044, 4), (ram, 0xcab040, 4)` | Concatenate two values into a larger one |
| 637 | `0x572af4` | **COPY** | `(ram, 0xcab040, 4)` | `(const, 0x4502b800, 4)` | Direct copy/assignment of a value |
| 638 | `0x572af4` | **COPY** | `(ram, 0xcab044, 4)` | `(const, 0x44ec1ccd, 4)` | Direct copy/assignment of a value |
| 639 | `0x572af8` | **COPY** | `(ram, 0xcab048, 4)` | `(const, 0x4131999a, 4)` | Direct copy/assignment of a value |
| 640 | `0x572afc` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000039a, 8)` | Direct function call |
| 641 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x572afc` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x572afc` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x572afc` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x572afc` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x572afc` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x572afc` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x572afc` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x572afc` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x572afc` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x572afc` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x572afc` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x572afc` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x572afc` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x572afc` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x572afc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x572afc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x572afc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x572afc` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x572afc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x572afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x572afc` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x572afc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x572afc` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x572afc` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(const, 0x0, 8), (const, 0xcab050, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x572b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x572b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x572b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x572b00` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x572b20` | **BRANCHIND** | `` | `(ram, 0xcaafc0, 4)` | Indirect (computed) branch; target from register/memory |
| 713 | `0x572b30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 714 | `0x572b34` | **CBRANCH** | `` | `(ram, 0x572e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 715 | `0x572b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 716 | `0x572b3c` | **CBRANCH** | `` | `(ram, 0x573048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 717 | `0x572b4c` | **INT_AND** | `(unique, 0x100002c8, 2)` | `(ram, 0xcdc590, 2), (const, 0x3ff, 2)` | Bitwise AND |
| 718 | `0x572b50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100002c8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 719 | `0x572b50` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 720 | `0x572b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x572b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x572b60` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 723 | `0x572b60` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x572b60` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x572b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x572b68` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x572b68` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x572b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x572b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x572b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 731 | `0x572b74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x572b74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c07, 8), (unique, 0x10000c0f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x572b74` | **COPY** | `(unique, 0x10000c07, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 734 | `0x572b74` | **COPY** | `(unique, 0x10000c0f, 8)` | `(unique, 0x10000cc5, 8)` | Direct copy/assignment of a value |
| 735 | `0x572b74` | **CAST** | `(unique, 0x10000cc5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 736 | `0x572b78` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9f, 8)` | Load value from memory address |
| 737 | `0x572b78` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 738 | `0x572b78` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x572b78` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x572b78` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x572b78` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x1000077f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x572b78` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x572b78` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000096f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x572b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 745 | `0x572b7c` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x572b7c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x572b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x572b80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 749 | `0x572b80` | **CBRANCH** | `` | `(ram, 0x5731fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 750 | `0x572b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 751 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x572b84` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x572b84` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x572b84` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x572b84` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x572b84` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x572b84` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x572b84` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x572b84` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x572b84` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x572b84` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x572b84` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x572b84` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x572b84` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x572b84` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x572b84` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x572b84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x572b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x572b84` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x572b84` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x572b84` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x572b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x572b88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x572b88` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x572b88` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x572b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x572b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 789 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x572b8c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x572b8c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x572b8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x572b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x572b8c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x572b8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x572b8c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x572b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x572b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 823 | `0x572b90` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x572b90` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x572b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x572b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 827 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x572b94` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x572b94` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x572b94` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x572b94` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x572b94` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x572b94` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x572b94` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x572b94` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x572b94` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x572b94` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x572b94` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x572b94` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x572b94` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x572b94` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x572b94` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x572b94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x572b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x572b94` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x572b94` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x572b94` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x572b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x572b98` | **BRANCH** | `` | `(ram, 0x573204, 1)` | Unconditional jump to target address |
| 861 | `0x572bb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafd0, 4)` | Integer addition |
| 862 | `0x572bc0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x10000c77, 4)` | Unsigned integer less-than (<) |
| 863 | `0x572bc0` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 864 | `0x572bc0` | **CAST** | `(unique, 0x10000c77, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 865 | `0x572bc8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 866 | `0x572bc8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 867 | `0x572bc8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 868 | `0x572bc8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 869 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x572bc8` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x572bc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x572bc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x572bc8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x572bc8` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x572bc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x572bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x572bc8` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x572bc8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x572bc8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x572bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 905 | `0x572bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x572bd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 907 | `0x572bd0` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x572bd0` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x572bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x572bd4` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x572bd4` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x572bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x572bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x572bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 915 | `0x572be0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 916 | `0x572be0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c27, 8), (unique, 0x10000c2f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x572be0` | **COPY** | `(unique, 0x10000c27, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 918 | `0x572be0` | **COPY** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000c7b, 8)` | Direct copy/assignment of a value |
| 919 | `0x572be0` | **CAST** | `(unique, 0x10000c7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 920 | `0x572be4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009af, 8)` | Load value from memory address |
| 921 | `0x572be4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 922 | `0x572be4` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x572be4` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x572be4` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x572be4` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x572be4` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x572be4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x572be8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 929 | `0x572be8` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x572be8` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x572be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x572bec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 933 | `0x572bf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 934 | `0x572bf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 935 | `0x572bf8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 936 | `0x572bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 937 | `0x572bfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 938 | `0x572c00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 939 | `0x572c00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 940 | `0x572c04` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 941 | `0x572c10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41c00000, 4)` | Floating-point less-than-or-equal |
| 942 | `0x572c10` | **CBRANCH** | `` | `(ram, 0x5731f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 943 | `0x572c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 944 | `0x572c14` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x572c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x572c24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c83, 1), (const, 0xf8, 1)` | Bitwise AND |
| 947 | `0x572c24` | **CAST** | `(unique, 0x10000c83, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 948 | `0x572c28` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Bitwise OR |
| 949 | `0x572c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c84, 1)` | Store value to memory address |
| 950 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x572c2c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x572c2c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x572c2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x572c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x572c2c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x572c2c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x572c2c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x572c2c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x572c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x572c2c` | **CAST** | `(unique, 0x10000c84, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 985 | `0x572c34` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 986 | `0x572c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x572c3c` | **CALL** | `` | `(ram, 0x31a270, 8), (unique, 0x100003ca, 8), (const, 0x91, 4), (ram, ...` | Direct function call |
| 988 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x572c3c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x572c3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x572c3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x572c3c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x572c3c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x572c3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x572c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x572c3c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x572c3c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x572c3c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x572c3c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x572c48` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcaafc4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1025 | `0x572c50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1026 | `0x572c50` | **CBRANCH** | `` | `(ram, 0x573188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x572c58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaafc8, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 1028 | `0x572c5c` | **CBRANCH** | `` | `(ram, 0x57335c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x572c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcaafc8, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| 1030 | `0x572c64` | **CBRANCH** | `` | `(ram, 0x57336c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x572c68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 1032 | `0x572c6c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1c2, 4)` | Direct copy/assignment of a value |
| 1033 | `0x572c70` | **BRANCH** | `` | `(ram, 0x573364, 1)` | Unconditional jump to target address |
| 1034 | `0x572c8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcaafd0, 4), (const, 0x1388, 4)` | Integer addition |
| 1035 | `0x572c94` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1036 | `0x572c94` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x572ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcaafa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1038 | `0x572ca4` | **CBRANCH** | `` | `(ram, 0x572cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x572ca8` | **CALL** | `` | `(ram, 0x31df80, 8), (ram, 0xcaafa0, 8)` | Direct function call |
| 1040 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x572ca8` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x572ca8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x572ca8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x572ca8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x572ca8` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x572ca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x572ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x572ca8` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x572ca8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x572ca8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x572cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x572cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x572cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x572cac` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x572cb0` | **COPY** | `(ram, 0xcaafc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1110 | `0x572cb4` | **BRANCH** | `` | `(ram, 0x573374, 1)` | Unconditional jump to target address |
| 1111 | `0x572cd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcaafd0, 4), (const, 0x1964, 4)` | Integer addition |
| 1112 | `0x572cd8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1113 | `0x572cd8` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x572cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000032a, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1115 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x572cec` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x572cec` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x572cec` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x572cec` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x572cec` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x572cec` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x572cec` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x572cec` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x572cec` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x572cec` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x572cec` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x572cec` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x572cec` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x572cec` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x572cec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x572cec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x572cec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x572cec` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x572cec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x572cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x572cec` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x572cec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x572cec` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x572cec` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x572cf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1152 | `0x572cf4` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1153 | `0x572d04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcaafa0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1154 | `0x572d04` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x572d48` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x11, 2), (const, 0xd...` | Direct function call |
| 1156 | `0x572d48` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1157 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x572d48` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x572d48` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x572d48` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x572d48` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x572d48` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x572d48` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x572d48` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x572d48` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x572d48` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x572d48` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x572d48` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x572d48` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x572d48` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x572d48` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x572d48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x572d48` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x572d48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x572d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x572d48` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x572d48` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x572d48` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x572d48` | **COPY** | `(register, 0x5040, 4)` | `(ram, 0xcab000, 4)` | Direct copy/assignment of a value |
| 1191 | `0x572d48` | **SUBPIECE** | `(ram, 0xcaaff8, 4)` | `(ram, 0xcaaff8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1192 | `0x572d48` | **SUBPIECE** | `(ram, 0xcaaffc, 4)` | `(ram, 0xcaaff8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1193 | `0x572d48` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1194 | `0x572d48` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xcaaff8, 4)` | Direct copy/assignment of a value |
| 1195 | `0x572d48` | **COPY** | `(register, 0x5020, 4)` | `(ram, 0xcaaffc, 4)` | Direct copy/assignment of a value |
| 1196 | `0x572d48` | **CAST** | `(unique, 0x10000c6f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1197 | `0x572d5c` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1198 | `0x572d5c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 1199 | `0x572d5c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 1200 | `0x572d60` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 1201 | `0x572d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100003a2, 8), (register, 0x8, 8)` | Direct function call |
| 1202 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x572d70` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x572d70` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x572d70` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x572d70` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x572d70` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x572d70` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x572d70` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x572d70` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x572d70` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x572d70` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x572d70` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x572d70` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x572d70` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x572d70` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x572d70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x572d70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x572d70` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x572d70` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x572d70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x572d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x572d70` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x572d70` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x572d70` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x572d70` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x572d74` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1239 | `0x572d7c` | **COPY** | `(ram, 0xcaafc0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1240 | `0x572d84` | **BRANCH** | `` | `(ram, 0x573374, 1)` | Unconditional jump to target address |
| 1241 | `0x572da0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcaafd0, 4), (const, 0x1388, 4)` | Integer addition |
| 1242 | `0x572da8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1243 | `0x572da8` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x572da8` | **COPY** | `(unique, 0x10000c47, 8)` | `(ram, 0xcaafa0, 8)` | Direct copy/assignment of a value |
| 1245 | `0x572dd4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x572dd4` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x572dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000542, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x572dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x572de0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1250 | `0x572de4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x572de4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c37, 8), (unique, 0x10000c3f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x572de4` | **COPY** | `(unique, 0x10000c37, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1253 | `0x572de4` | **COPY** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000c5f, 8)` | Direct copy/assignment of a value |
| 1254 | `0x572de4` | **CAST** | `(unique, 0x10000c5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1255 | `0x572de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 1256 | `0x572dec` | **CBRANCH** | `` | `(ram, 0x572e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1257 | `0x572df8` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x572df8` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x10000b37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x572df8` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x10000b3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x572df8` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x572df8` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000b4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x572df8` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000b57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x572df8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b47, 8)` | Load value from memory address |
| 1264 | `0x572df8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b5f, 8)` | Load value from memory address |
| 1265 | `0x572e00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abf, 8)` | Load value from memory address |
| 1266 | `0x572e00` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x572e00` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x1000082f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x572e00` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x100009d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x572e10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000c67, 4), (ram, 0xcab02c, 4)` | Floating-point subtraction |
| 1270 | `0x572e10` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000c6b, 4), (ram, 0xcab030, 4)` | Floating-point subtraction |
| 1271 | `0x572e10` | **CAST** | `(unique, 0x10000c67, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1272 | `0x572e10` | **CAST** | `(unique, 0x10000c6b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1273 | `0x572e14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcab028, 4)` | Floating-point subtraction |
| 1274 | `0x572e18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1275 | `0x572e18` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1276 | `0x572e1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1277 | `0x572e1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1278 | `0x572e24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1279 | `0x572e2c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point less-than-or-equal |
| 1280 | `0x572e2c` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x572e3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcaafa8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1282 | `0x572e3c` | **CBRANCH** | `` | `(ram, 0x572e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x572e40` | **CALL** | `` | `(ram, 0x31df80, 8), (ram, 0xcaafa8, 8)` | Direct function call |
| 1284 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x572e40` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x572e40` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x572e40` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x572e40` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x572e40` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x572e40` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x572e40` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x572e40` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x572e40` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x572e40` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x572e40` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x572e40` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x572e40` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x572e40` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x572e40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x572e40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x572e40` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x572e40` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x572e40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x572e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x572e40` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x572e40` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x572e40` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x572e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x572e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x572e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x572e44` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x572e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcaafb0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1355 | `0x572e48` | **CBRANCH** | `` | `(ram, 0x572e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x572e48` | **COPY** | `(unique, 0x10000c4f, 8)` | `(ram, 0xcaafb8, 8)` | Direct copy/assignment of a value |
| 1357 | `0x572e4c` | **CALL** | `` | `(ram, 0x31df80, 8), (ram, 0xcaafb0, 8)` | Direct function call |
| 1358 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x572e4c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x572e4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x572e4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x572e4c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x572e4c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x572e4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x572e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x572e4c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x572e4c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x572e4c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x572e4c` | **COPY** | `(unique, 0x10000c57, 8)` | `(ram, 0xcaafb8, 8)` | Direct copy/assignment of a value |
| 1394 | `0x572e54` | **INT_NOTEQUAL** | `(unique, 0x100006ba, 1)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1395 | `0x572e54` | **CBRANCH** | `` | `(ram, 0x572e5c, 1), (unique, 0x100006ba, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006bb, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006bf, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006c3, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006c7, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006cb, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006cf, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006d0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006d4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006d8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006dc, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006dd, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006e5, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006e9, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006ea, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006f2, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006f6, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006f7, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006fb, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x100006ff, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000703, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000704, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x1000070c, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000710, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000711, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000719, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000721, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000723, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x1000072b, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000733, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000c4f, 8), (unique, 0x10000c57, 8), (unique, 0x10000c47...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000743, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x1000074b, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000753, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000757, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x10000759, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x572e54` | **MULTIEQUAL** | `(unique, 0x1000075b, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x572e58` | **CALL** | `` | `(ram, 0x31df80, 8), (unique, 0x1000073b, 8)` | Direct function call |
| 1433 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(unique, 0x100006bb, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(unique, 0x100006bf, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(unique, 0x100006c3, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(unique, 0x100006c7, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(unique, 0x100006cb, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(unique, 0x100006cf, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(unique, 0x100006d0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(unique, 0x100006d4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(unique, 0x100006d8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x572e58` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(unique, 0x100006dc, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x572e58` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(unique, 0x100006dd, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x572e58` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(unique, 0x100006e5, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x572e58` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(unique, 0x100006e9, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x572e58` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(unique, 0x100006ea, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x572e58` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(unique, 0x100006f2, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x572e58` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(unique, 0x100006f6, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x572e58` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(unique, 0x100006f7, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x572e58` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(unique, 0x100006fb, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x572e58` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(unique, 0x100006ff, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x572e58` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(unique, 0x10000703, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x572e58` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(unique, 0x10000704, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x572e58` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(unique, 0x1000070c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x572e58` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(unique, 0x10000710, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x572e58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000711, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x572e58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(unique, 0x10000719, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x572e58` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x10000721, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(unique, 0x10000723, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(unique, 0x1000072b, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(unique, 0x10000733, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x572e58` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(unique, 0x10000743, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x572e58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000074b, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x572e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000753, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x572e58` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(unique, 0x10000757, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x572e58` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000759, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x572e58` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(unique, 0x1000075b, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x572e5c` | **COPY** | `(ram, 0xcaafc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1469 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(unique, 0x100006bf, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(unique, 0x100006c3, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(unique, 0x100006c7, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(unique, 0x100006cb, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(unique, 0x100006cf, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(unique, 0x100006d0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(unique, 0x100006d4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(unique, 0x100006d8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(unique, 0x100006dc, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(unique, 0x100006dd, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(unique, 0x100006e5, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(unique, 0x100006e9, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(unique, 0x100006ea, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(unique, 0x100006f2, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(unique, 0x100006f6, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(unique, 0x100006f7, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(unique, 0x100006fb, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(unique, 0x100006ff, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(unique, 0x10000703, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(unique, 0x10000704, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(unique, 0x1000070c, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(unique, 0x10000710, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x572e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000711, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x572e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(unique, 0x10000719, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x572e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x10000721, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(unique, 0x10000723, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(unique, 0x1000072b, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(unique, 0x10000733, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(unique, 0x10000743, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000074b, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000753, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(unique, 0x10000757, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000759, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x572e5c` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(unique, 0x1000075b, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x572e60` | **BRANCH** | `` | `(ram, 0x573374, 1)` | Unconditional jump to target address |
| 1504 | `0x572e7c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x572e7c` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x572e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000562, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x572e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1508 | `0x572e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x572e8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1510 | `0x572e8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c17, 8), (unique, 0x10000c1f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x572e8c` | **COPY** | `(unique, 0x10000c17, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1512 | `0x572e8c` | **COPY** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000c85, 8)` | Direct copy/assignment of a value |
| 1513 | `0x572e8c` | **CAST** | `(unique, 0x10000c85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1514 | `0x572e90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac7, 8)` | Load value from memory address |
| 1515 | `0x572e90` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x572e90` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x1000083f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x572e90` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x572e94` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x572e94` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x10000b67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x572e94` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x10000b6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x572e94` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x572e94` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x10000b7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x572e94` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000b87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x572e94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b77, 8)` | Load value from memory address |
| 1525 | `0x572e94` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b8f, 8)` | Load value from memory address |
| 1526 | `0x572e9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcab028, 4)` | Floating-point subtraction |
| 1527 | `0x572ea0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000c8d, 4), (ram, 0xcab02c, 4)` | Floating-point subtraction |
| 1528 | `0x572ea0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000c91, 4), (ram, 0xcab030, 4)` | Floating-point subtraction |
| 1529 | `0x572ea0` | **CAST** | `(unique, 0x10000c8d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1530 | `0x572ea0` | **CAST** | `(unique, 0x10000c91, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1531 | `0x572ea8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1532 | `0x572ea8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1533 | `0x572eac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1534 | `0x572eac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1535 | `0x572eb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1536 | `0x572eb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| 1537 | `0x572ebc` | **CBRANCH** | `` | `(ram, 0x573374, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1538 | `0x572ed0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000332, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1539 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x572ed0` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x572ed0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x572ed0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x572ed0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x572ed0` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x572ed0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x572ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x572ed0` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x572ed0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x572ed0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x572ed0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x572ed8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1576 | `0x572ed8` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x572ee8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcaafa8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1578 | `0x572ee8` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1579 | `0x572ef0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcaafb0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1580 | `0x572ef0` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x572ef8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcaafb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1582 | `0x572ef8` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x572f44` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x3,...` | Direct function call |
| 1584 | `0x572f44` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1585 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x572f44` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x572f44` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x572f44` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x572f44` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x572f44` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x572f44` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x572f44` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x572f44` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x572f44` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x572f44` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x572f44` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x572f44` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x572f44` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x572f44` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x572f44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x572f44` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x572f44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x572f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x572f44` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x572f44` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x572f44` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x572f44` | **COPY** | `(register, 0x5040, 4)` | `(ram, 0xcab018, 4)` | Direct copy/assignment of a value |
| 1619 | `0x572f44` | **SUBPIECE** | `(ram, 0xcab010, 4)` | `(ram, 0xcab010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1620 | `0x572f44` | **SUBPIECE** | `(ram, 0xcab014, 4)` | `(ram, 0xcab010, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1621 | `0x572f44` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1622 | `0x572f44` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xcab010, 4)` | Direct copy/assignment of a value |
| 1623 | `0x572f44` | **COPY** | `(register, 0x5020, 4)` | `(ram, 0xcab014, 4)` | Direct copy/assignment of a value |
| 1624 | `0x572f44` | **CAST** | `(unique, 0x10000c95, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1625 | `0x572f54` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1626 | `0x572f54` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 1627 | `0x572f54` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1628 | `0x572f58` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 1629 | `0x572f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100003aa, 8), (register, 0x8, 8)` | Direct function call |
| 1630 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x572f6c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x572f6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x572f6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x572f6c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x572f6c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x572f6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x572f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x572f6c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x572f6c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x572f6c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x572f6c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x572fac` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x3,...` | Direct function call |
| 1667 | `0x572fac` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1668 | `0x572fac` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1669 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x572fac` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x572fac` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x572fac` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x572fac` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x572fac` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x572fac` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x572fac` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x572fac` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x572fac` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x572fac` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x572fac` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x572fac` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x572fac` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x572fac` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x572fac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x572fac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x572fac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(register, 0x4000, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x572fac` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x572fac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x572fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x572fac` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x572fac` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x572fac` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x572fac` | **COPY** | `(register, 0x5040, 4)` | `(ram, 0xcab030, 4)` | Direct copy/assignment of a value |
| 1705 | `0x572fac` | **COPY** | `(register, 0x5020, 4)` | `(ram, 0xcab02c, 4)` | Direct copy/assignment of a value |
| 1706 | `0x572fac` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xcab028, 4)` | Direct copy/assignment of a value |
| 1707 | `0x572fac` | **CAST** | `(unique, 0x10000c9d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1708 | `0x572fc4` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1709 | `0x572fc4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 1710 | `0x572fc4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f8147ae, 4)` | Direct copy/assignment of a value |
| 1711 | `0x572fc8` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 1712 | `0x572fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100003b2, 8), (register, 0x8, 8)` | Direct function call |
| 1713 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x572fcc` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x572fcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x572fcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x572fcc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x572fcc` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x572fcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x572fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x572fcc` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x572fcc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x572fcc` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x572fcc` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x573014` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x3,...` | Direct function call |
| 1750 | `0x573014` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1751 | `0x573014` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x573014` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x573014` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x573014` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x573014` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x573014` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x573014` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x573014` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x573014` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x573014` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x573014` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x573014` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x573014` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x573014` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x573014` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x573014` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x573014` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x573014` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x573014` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x573014` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x573014` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x573014` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x573014` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x573014` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x573014` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x573014` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x573014` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x573014` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x573014` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(register, 0x4000, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x573014` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x573014` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x573014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x573014` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x573014` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x573014` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x573014` | **COPY** | `(register, 0x5040, 4)` | `(ram, 0xcab048, 4)` | Direct copy/assignment of a value |
| 1787 | `0x573014` | **SUBPIECE** | `(ram, 0xcab040, 4)` | `(ram, 0xcab040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1788 | `0x573014` | **SUBPIECE** | `(ram, 0xcab044, 4)` | `(ram, 0xcab040, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1789 | `0x573014` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1790 | `0x573014` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xcab040, 4)` | Direct copy/assignment of a value |
| 1791 | `0x573014` | **COPY** | `(register, 0x5020, 4)` | `(ram, 0xcab044, 4)` | Direct copy/assignment of a value |
| 1792 | `0x573014` | **CAST** | `(unique, 0x10000ca5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1793 | `0x57302c` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1794 | `0x57302c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 1795 | `0x57302c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f7d70a4, 4)` | Direct copy/assignment of a value |
| 1796 | `0x573030` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 1797 | `0x573034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100003ba, 8), (register, 0x8, 8)` | Direct function call |
| 1798 | `0x573034` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x573034` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x573034` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x573034` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x573034` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x573034` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x573034` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x573034` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x573034` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x573034` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x573034` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x573034` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x573034` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x573034` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x573034` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x573034` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x573034` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x573034` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x573034` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x573034` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x573034` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x573034` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x573034` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x573034` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x573034` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x573034` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x573034` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x573034` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x573034` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x573034` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x573034` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x573034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x573034` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x573034` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x573034` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x573034` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x573040` | **COPY** | `(ram, 0xcaafc0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1835 | `0x573044` | **BRANCH** | `` | `(ram, 0x573374, 1)` | Unconditional jump to target address |
| 1836 | `0x573048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 1837 | `0x57304c` | **CBRANCH** | `` | `(ram, 0x573374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1838 | `0x573060` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe2170c, 4)` | Floating-point less-than-or-equal |
| 1839 | `0x573064` | **CBRANCH** | `` | `(ram, 0x573374, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1840 | `0x573074` | **INT_AND** | `(unique, 0x100002ca, 2)` | `(ram, 0xcdc590, 2), (const, 0x3ff, 2)` | Bitwise AND |
| 1841 | `0x573078` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100002ca, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1842 | `0x573078` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1843 | `0x573094` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x573094` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x573094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000582, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x57309c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1847 | `0x5730a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x5730a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1849 | `0x5730a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000be7, 8), (unique, 0x10000bef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x5730a4` | **COPY** | `(unique, 0x10000be7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1851 | `0x5730a4` | **COPY** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000cad, 8)` | Direct copy/assignment of a value |
| 1852 | `0x5730a4` | **CAST** | `(unique, 0x10000cad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1853 | `0x5730a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad7, 8)` | Load value from memory address |
| 1854 | `0x5730a8` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x5730a8` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x5730a8` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x100009f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x5730ac` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x5730ac` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000b97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x5730ac` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x10000b9f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x5730ac` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x5730ac` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x10000baf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x5730ac` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x10000bb7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x5730ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba7, 8)` | Load value from memory address |
| 1864 | `0x5730ac` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbf, 8)` | Load value from memory address |
| 1865 | `0x5730b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcaafe0, 4)` | Floating-point subtraction |
| 1866 | `0x5730b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000cb5, 4), (ram, 0xcaafe4, 4)` | Floating-point subtraction |
| 1867 | `0x5730b8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000cb9, 4), (ram, 0xcaafe8, 4)` | Floating-point subtraction |
| 1868 | `0x5730b8` | **CAST** | `(unique, 0x10000cb5, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1869 | `0x5730b8` | **CAST** | `(unique, 0x10000cb9, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1870 | `0x5730c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1871 | `0x5730c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1872 | `0x5730c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1873 | `0x5730c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1874 | `0x5730cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1875 | `0x5730d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x4a742400, 4)` | Floating-point less-than |
| 1876 | `0x5730d4` | **CBRANCH** | `` | `(ram, 0x573374, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1877 | `0x5730e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000033a, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1878 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5730e8` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5730e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5730e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5730e8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5730e8` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5730e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5730e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5730e8` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5730e8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5730e8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5730e8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x5730f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1915 | `0x5730f0` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x573100` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcaafa0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1917 | `0x573100` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1918 | `0x57313c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x11, 2), (const, 0xd...` | Direct function call |
| 1919 | `0x57313c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1920 | `0x57313c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1921 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x57313c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x57313c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x57313c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x57313c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x57313c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x57313c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x57313c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x57313c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x57313c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x57313c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x57313c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x57313c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x57313c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x57313c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x57313c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x57313c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x57313c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x57313c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x57313c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x57313c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x57313c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x57313c` | **COPY** | `(register, 0x5040, 4)` | `(ram, 0xcaafe8, 4)` | Direct copy/assignment of a value |
| 1955 | `0x57313c` | **COPY** | `(register, 0x5020, 4)` | `(ram, 0xcaafe4, 4)` | Direct copy/assignment of a value |
| 1956 | `0x57313c` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0xcaafe0, 4)` | Direct copy/assignment of a value |
| 1957 | `0x57313c` | **CAST** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1958 | `0x57314c` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1959 | `0x57314c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 1960 | `0x57314c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1961 | `0x573150` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 1962 | `0x573160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100003c2, 8), (register, 0x8, 8)` | Direct function call |
| 1963 | `0x573160` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x573160` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x573160` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x573160` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x573160` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x573160` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x573160` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x573160` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x573160` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x573160` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x573160` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x573160` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x573160` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x573160` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x573160` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x573160` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x573160` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x573160` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x573160` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x573160` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x573160` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x573160` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x573160` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x573160` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x573160` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x573160` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x573160` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x573160` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x573160` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x573160` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x573160` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x573160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x573160` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x573160` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x573160` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x573160` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x573178` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2000 | `0x57317c` | **COPY** | `(ram, 0xcaafc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2001 | `0x573184` | **BRANCH** | `` | `(ram, 0x573374, 1)` | Unconditional jump to target address |
| 2002 | `0x573188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2003 | `0x573188` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x573188` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(unique, 0x78c00, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x573188` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x573188` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x573188` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x573188` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x573188` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x573188` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x573188` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x573188` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x573188` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x573188` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x573188` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x573188` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x573188` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x573188` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x573188` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x573188` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x573188` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x573188` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x573188` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x573188` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x573188` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x573188` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x573188` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x573188` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x573188` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x573188` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x573188` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x573188` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x573188` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x573188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x573188` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x573188` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x573188` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x57319c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2039 | `0x5731a0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 2040 | `0x5731a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 2041 | `0x5731a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 2042 | `0x5731ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2043 | `0x5731b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x27, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 2044 | `0x5731b4` | **CBRANCH** | `` | `(ram, 0x5731f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x5731c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 2046 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5731c0` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5731c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5731c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5731c0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5731c0` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5731c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5731c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5731c0` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5731c0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5731c0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5731c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2082 | `0x5731c8` | **CBRANCH** | `` | `(ram, 0x573344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2083 | `0x5731cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2084 | `0x5731cc` | **CBRANCH** | `` | `(ram, 0x57336c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x5731d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x4, 4), (const, 0xe, 4)` | Direct function call |
| 2086 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5731d8` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5731d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5731d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5731d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5731d8` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5731d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5731d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5731d8` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5731d8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5731d8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5731e4` | **COPY** | `(ram, 0xcaafc8, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 2122 | `0x5731e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 2123 | `0x5731ec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| 2124 | `0x5731f0` | **BRANCH** | `` | `(ram, 0x573364, 1)` | Unconditional jump to target address |
| 2125 | `0x5731f4` | **COPY** | `(ram, 0xcaafc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2126 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5731f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5731f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5731f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5731f4` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x5731f8` | **BRANCH** | `` | `(ram, 0x57336c, 1)` | Unconditional jump to target address |
| 2160 | `0x5731fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0f, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 2161 | `0x5731fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 2162 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5731fc` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5731fc` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5731fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5731fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5731fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5731fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5731fc` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5731fc` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5731fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5731fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5731fc` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5731fc` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5731fc` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x5731fc` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x5731fc` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x5731fc` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x5731fc` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2231 | `0x5731fc` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x100005ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2232 | `0x5731fc` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x5731fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000087f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x5731fc` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x1000088f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x5731fc` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5731fc` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000ae7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x5731fc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000b07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x573200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2239 | `0x573200` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x573200` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x573200` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x573200` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x573200` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x573200` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x573200` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x573200` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x573200` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x573200` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x573200` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x573200` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x573200` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x573200` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x573200` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x573200` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x573200` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x573200` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x573200` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x573200` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x573200` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x573200` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x573200` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x573200` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x573200` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x573200` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x573200` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x573200` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x573200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x573200` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x573200` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x573200` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x573200` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x573200` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x573200` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x1000089f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x573200` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x573200` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x10000af7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x573200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x573204` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2278 | `0x573204` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x573204` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x573204` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x573204` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x573204` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x573204` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x573204` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x573204` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x573204` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x573204` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x573204` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x573204` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x573204` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x573204` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x573204` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x573204` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x573204` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x573204` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x573204` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x573204` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x573204` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x573204` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x573204` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x573204` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x573204` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x573204` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x573204` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x573204` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x573204` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x573204` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x573204` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x573204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x573204` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x573204` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x573204` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x573204` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x573204` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x573204` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x573218` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2346 | `0x57321c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2347 | `0x573224` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 2348 | `0x573224` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 2349 | `0x573228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2350 | `0x573228` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x573228` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x573228` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x573228` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x573228` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x573228` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x573228` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x573228` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x573228` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x573228` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x573228` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x573228` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x573228` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x573228` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x573228` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x573228` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x573228` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x573228` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x573228` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x573228` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x573228` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x573228` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x573228` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x573228` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x573228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x573228` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x573228` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x573228` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x573228` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x573228` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x573228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x573228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x573228` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x573228` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x573228` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x573234` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2386 | `0x573238` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2387 | `0x57323c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 2388 | `0x57323c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x42200000, 4)` | Floating-point addition |
| 2389 | `0x573244` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2390 | `0x573244` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x573244` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x573244` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x573244` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x573244` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x573244` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x573244` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x573244` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x573244` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x573244` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x573244` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x573244` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x573244` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x573244` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x573244` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x573244` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x573244` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x573244` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x573244` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x573244` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x573244` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x573244` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x573244` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x573244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x573244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x573244` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x573244` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x573244` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x573244` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x573244` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x573244` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x573244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x573244` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x573244` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x573244` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x573248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2426 | `0x573248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x57324c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2428 | `0x57324c` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x57324c` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x57324c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x573250` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2432 | `0x573250` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x573250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x573254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x573258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2436 | `0x57325c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2437 | `0x57325c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bf7, 8), (unique, 0x10000bff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x57325c` | **COPY** | `(unique, 0x10000bf7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2439 | `0x57325c` | **COPY** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000ccd, 8)` | Direct copy/assignment of a value |
| 2440 | `0x57325c` | **CAST** | `(unique, 0x10000ccd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2441 | `0x573260` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a4f, 8)` | Load value from memory address |
| 2442 | `0x573260` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x573260` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x573260` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100008cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x573264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2446 | `0x573264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2447 | `0x573268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a57, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2448 | `0x573268` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x573268` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x573268` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x573268` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x573268` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x573268` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x573268` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x573268` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x573268` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x573268` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x573268` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x573268` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x573268` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x573268` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x573268` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x573268` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x573268` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x573268` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x573268` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x573268` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x573268` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x573268` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x573268` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x573268` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x573268` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x573268` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x573268` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x573268` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x573268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x573268` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x573268` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x573268` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x573268` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x573268` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x573268` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x100008d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2483 | `0x573270` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2484 | `0x573270` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x573270` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x573270` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x573270` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x573270` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x573270` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x573270` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x573270` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x573270` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x573270` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x573270` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x573270` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x573270` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x573270` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x573270` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x573270` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x573270` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x573270` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x573270` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x573270` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x573270` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x573270` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x573270` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x573270` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x573270` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x573270` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x573270` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x573270` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x573270` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x573270` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x573270` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x573270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x573270` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x573270` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x573270` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x573274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2520 | `0x573274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x573280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2522 | `0x573280` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x573280` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x573280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2525 | `0x573284` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x573284` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x573284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x573288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x57328c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2530 | `0x573290` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2531 | `0x573290` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bd7, 8), (unique, 0x10000bdf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x573290` | **COPY** | `(unique, 0x10000bd7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2533 | `0x573290` | **COPY** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000cd5, 8)` | Direct copy/assignment of a value |
| 2534 | `0x573290` | **CAST** | `(unique, 0x10000cd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2535 | `0x573294` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2536 | `0x573294` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x573294` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x573294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x573298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2540 | `0x573298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2541 | `0x57329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2542 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x57329c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x57329c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x57329c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x57329c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x57329c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x57329c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x57329c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x57329c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x57329c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x57329c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x57329c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x57329c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x57329c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x57329c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x57329c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x57329c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x57329c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x57329c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x57329c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x57329c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x57329c` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x57329c` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x57329c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x5732a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2577 | `0x5732a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x5732a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2579 | `0x5732a8` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x5732a8` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x5732a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x5732ac` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x5732ac` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x5732ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000092f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x5732b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x5732b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2587 | `0x5732b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2588 | `0x5732b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bc7, 8), (unique, 0x10000bcf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x5732b8` | **COPY** | `(unique, 0x10000bc7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2590 | `0x5732b8` | **COPY** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000cdd, 8)` | Direct copy/assignment of a value |
| 2591 | `0x5732b8` | **CAST** | `(unique, 0x10000cdd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2592 | `0x5732bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2593 | `0x5732bc` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x5732bc` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x5732bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x5732c4` | **CALLOTHER** | `(unique, 0x10000ce5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2597 | `0x5732c4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000ce5, 4)` | Type cast without changing bit representation |
| 2598 | `0x5732c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2599 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5732c8` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5732c8` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5732c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5732c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5732c8` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5732c8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5732c8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5732c8` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x5732c8` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x5732c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x5732cc` | **COPY** | `(ram, 0xcaafc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2634 | `0x5732d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 2635 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5732d0` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5732d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5732d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5732d0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5732d0` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5732d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5732d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5732d0` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5732d0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5732d0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5732d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2671 | `0x5732d8` | **CBRANCH** | `` | `(ram, 0x57330c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2672 | `0x5732dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2673 | `0x5732dc` | **CBRANCH** | `` | `(ram, 0x573374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2674 | `0x5732e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x4, 4), (const, 0xe, 4)` | Direct function call |
| 2675 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5732e8` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5732e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5732e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5732e8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5732e8` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5732e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5732e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5732e8` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5732e8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5732e8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5732fc` | **COPY** | `(ram, 0xcaafc8, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 2711 | `0x573300` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 2712 | `0x573304` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| 2713 | `0x573308` | **BRANCH** | `` | `(ram, 0x573334, 1)` | Unconditional jump to target address |
| 2714 | `0x573314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x2, 4), (const, 0x4, 4)` | Direct function call |
| 2715 | `0x573314` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x573314` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x573314` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x573314` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x573314` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x573314` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x573314` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x573314` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x573314` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x573314` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x573314` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x573314` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x573314` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x573314` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x573314` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x573314` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x573314` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x573314` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x573314` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x573314` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x573314` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x573314` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x573314` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x573314` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x573314` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x573314` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x573314` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x573314` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x573314` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x573314` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x573314` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x573314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x573314` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x573314` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x573314` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x573328` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| 2751 | `0x57332c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| 2752 | `0x573330` | **COPY** | `(ram, 0xcaafc8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 2753 | `0x573334` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 2754 | `0x573334` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x573334` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x573334` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x573334` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x573334` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x573334` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x573334` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x573334` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x573334` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x573334` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x573334` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x573334` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x573334` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x573334` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x573334` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x573334` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x573334` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x573334` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x573334` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x573334` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x573334` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x573334` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x573334` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x573334` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x573334` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x573334` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x573334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x573334` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x573334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x573334` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x573334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x573334` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x573334` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x573334` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x573334` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x573334` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x573334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x573334` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x573334` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x573334` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x573334` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x573334` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x573334` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x573340` | **BRANCH** | `` | `(ram, 0x573374, 1)` | Unconditional jump to target address |
| 2827 | `0x57334c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x2, 4), (const, 0x4, 4)` | Direct function call |
| 2828 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x57334c` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x57334c` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x57334c` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x57334c` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x57334c` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x57334c` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x57334c` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x57334c` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x57334c` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x57334c` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x57334c` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x57334c` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x57334c` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x57334c` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x57334c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x57334c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x57334c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x57334c` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x57334c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x57334c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x57334c` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x57334c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x57334c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x573358` | **COPY** | `(ram, 0xcaafc8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 2864 | `0x57335c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| 2865 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x57335c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x57335c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x57335c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x57335c` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x573360` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| 2901 | `0x573364` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 2902 | `0x573364` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x573364` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x573364` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x573364` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(unique, 0x78c00, 4), (ram, 0xcaafc4, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x573364` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x573364` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x573364` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x573364` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x573364` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x573364` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x573364` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x573364` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x573364` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x573364` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x573364` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x573364` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x573364` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x573364` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x573364` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x573364` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x573364` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x573364` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x573364` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x573364` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x573364` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x573364` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x573364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x573364` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x573364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x573364` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x573364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x573364` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x573364` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x573364` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x573364` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x573364` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x573364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x573364` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x573364` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x573364` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x573364` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x573364` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x573364` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x57336c` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2975 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(unique, 0x78c00, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (register, 0x4000, 4), (ram, 0xcaafcc, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x57336c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x57336c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x57336c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x57336c` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x573374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x573374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x573374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x573374` | **MULTIEQUAL** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x573374` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x573374` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x573378` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 3045 | `0x573378` | **INDIRECT** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x573378` | **INDIRECT** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x573378` | **INDIRECT** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x573378` | **INDIRECT** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x573378` | **INDIRECT** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x573378` | **INDIRECT** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x573378` | **INDIRECT** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x573378` | **INDIRECT** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x573378` | **INDIRECT** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x573378` | **INDIRECT** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x573378` | **INDIRECT** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x573378` | **INDIRECT** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x573378` | **INDIRECT** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x573378` | **INDIRECT** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x573378` | **INDIRECT** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x573378` | **INDIRECT** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x573378` | **INDIRECT** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x573378` | **INDIRECT** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x573378` | **INDIRECT** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x573378` | **INDIRECT** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x573378` | **INDIRECT** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x573378` | **INDIRECT** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x573378` | **INDIRECT** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x573378` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x573378` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x573378` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x573378` | **INDIRECT** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x573378` | **INDIRECT** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x573378` | **INDIRECT** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x573378` | **INDIRECT** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x573378` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x573378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x573378` | **INDIRECT** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x573378` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x573378` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x573394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3081 | `0x573394` | **COPY** | `(ram, 0xcaafc0, 4)` | `(ram, 0xcaafc0, 4)` | Direct copy/assignment of a value |
| 3082 | `0x573394` | **COPY** | `(ram, 0xcaafc4, 4)` | `(ram, 0xcaafc4, 4)` | Direct copy/assignment of a value |
| 3083 | `0x573394` | **COPY** | `(ram, 0xcaafc8, 4)` | `(ram, 0xcaafc8, 4)` | Direct copy/assignment of a value |
| 3084 | `0x573394` | **COPY** | `(ram, 0xcaafcc, 4)` | `(ram, 0xcaafcc, 4)` | Direct copy/assignment of a value |
| 3085 | `0x573394` | **COPY** | `(ram, 0xcaafd0, 4)` | `(ram, 0xcaafd0, 4)` | Direct copy/assignment of a value |
| 3086 | `0x573394` | **COPY** | `(ram, 0xcaafd8, 1)` | `(ram, 0xcaafd8, 1)` | Direct copy/assignment of a value |
| 3087 | `0x573394` | **COPY** | `(ram, 0xcaafe0, 4)` | `(ram, 0xcaafe0, 4)` | Direct copy/assignment of a value |
| 3088 | `0x573394` | **COPY** | `(ram, 0xcaafe4, 4)` | `(ram, 0xcaafe4, 4)` | Direct copy/assignment of a value |
| 3089 | `0x573394` | **COPY** | `(ram, 0xcaafe8, 4)` | `(ram, 0xcaafe8, 4)` | Direct copy/assignment of a value |
| 3090 | `0x573394` | **COPY** | `(ram, 0xcaaff0, 1)` | `(ram, 0xcaaff0, 1)` | Direct copy/assignment of a value |
| 3091 | `0x573394` | **COPY** | `(ram, 0xcaaff8, 8)` | `(ram, 0xcaaff8, 8)` | Direct copy/assignment of a value |
| 3092 | `0x573394` | **COPY** | `(ram, 0xcab000, 4)` | `(ram, 0xcab000, 4)` | Direct copy/assignment of a value |
| 3093 | `0x573394` | **COPY** | `(ram, 0xcab008, 1)` | `(ram, 0xcab008, 1)` | Direct copy/assignment of a value |
| 3094 | `0x573394` | **COPY** | `(ram, 0xcab010, 8)` | `(ram, 0xcab010, 8)` | Direct copy/assignment of a value |
| 3095 | `0x573394` | **COPY** | `(ram, 0xcab018, 4)` | `(ram, 0xcab018, 4)` | Direct copy/assignment of a value |
| 3096 | `0x573394` | **COPY** | `(ram, 0xcab020, 1)` | `(ram, 0xcab020, 1)` | Direct copy/assignment of a value |
| 3097 | `0x573394` | **COPY** | `(ram, 0xcab028, 4)` | `(ram, 0xcab028, 4)` | Direct copy/assignment of a value |
| 3098 | `0x573394` | **COPY** | `(ram, 0xcab02c, 4)` | `(ram, 0xcab02c, 4)` | Direct copy/assignment of a value |
| 3099 | `0x573394` | **COPY** | `(ram, 0xcab030, 4)` | `(ram, 0xcab030, 4)` | Direct copy/assignment of a value |
| 3100 | `0x573394` | **COPY** | `(ram, 0xcab038, 1)` | `(ram, 0xcab038, 1)` | Direct copy/assignment of a value |
| 3101 | `0x573394` | **COPY** | `(ram, 0xcab040, 8)` | `(ram, 0xcab040, 8)` | Direct copy/assignment of a value |
| 3102 | `0x573394` | **COPY** | `(ram, 0xcab048, 4)` | `(ram, 0xcab048, 4)` | Direct copy/assignment of a value |
| 3103 | `0x573394` | **COPY** | `(ram, 0xcab050, 1)` | `(ram, 0xcab050, 1)` | Direct copy/assignment of a value |
| 3104 | `0x573394` | **COPY** | `(ram, 0xcaafa0, 8)` | `(ram, 0xcaafa0, 8)` | Direct copy/assignment of a value |
| 3105 | `0x573394` | **COPY** | `(ram, 0xcaafa8, 8)` | `(ram, 0xcaafa8, 8)` | Direct copy/assignment of a value |
| 3106 | `0x573394` | **COPY** | `(ram, 0xcaafb0, 8)` | `(ram, 0xcaafb0, 8)` | Direct copy/assignment of a value |
| 3107 | `0x573394` | **COPY** | `(ram, 0xcaafb8, 8)` | `(ram, 0xcaafb8, 8)` | Direct copy/assignment of a value |
| 3108 | `0x573394` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 3109 | `0x573394` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3110 | `0x573394` | **COPY** | `(ram, 0xcdc590, 2)` | `(ram, 0xcdc590, 2)` | Direct copy/assignment of a value |
| 3111 | `0x573394` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 3112 | `0x573394` | **COPY** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_d0 | (unique, 0x10000711, 8) | ? | — | 9314 | 10976 | 1662 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 86 | 9360 | 9274 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9302 | 9360 | 58 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9303 | 9360 | 57 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9304 | 9360 | 56 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9304 | 9359 | 55 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9305 | 9359 | 54 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9306 | 9359 | 53 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9306 | 9358 | 52 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9307 | 9358 | 51 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9308 | 9358 | 50 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9308 | 9357 | 49 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9309 | 9357 | 48 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9310 | 9357 | 47 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9310 | 9356 | 46 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9311 | 9356 | 45 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9312 | 10976 | 1664 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9319 | 9350 | 31 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9320 | 9349 | 29 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9318 | 9355 | 37 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9345 | 9355 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9315 | 9345 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9316 | 9317 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9317 | 9345 | 28 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9312 | 9354 | 42 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9313 | 10976 | 1663 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9313 | 10976 | 1663 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9314 | 9353 | 39 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9345 | 9353 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9326 | 9345 | 19 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9327 | 9328 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9328 | 9329 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9329 | 9330 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9330 | 9331 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9331 | 9332 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9332 | 9345 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9333 | 9345 | 12 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9334 | 9335 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9335 | 9345 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9321 | 9350 | 29 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9322 | 9349 | 27 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9324 | 9347 | 23 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9349 | 9350 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9336 | 9337 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9337 | 9338 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9338 | 9339 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9339 | 9340 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9340 | 9345 | 5 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9342 | 9346 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9341 | 9346 | 5 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9343 | 9345 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9343 | 9346 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9323 | 9348 | 25 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9347 | 9348 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9325 | 9349 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9325 | 9347 | 22 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9345 | 9349 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9344 | 9345 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9344 | 9344 | 0 |
| BVar5 | (register, 0x4000, 1) | ? | — | 693 | 696 | 3 |
| BVar5 | (register, 0x4000, 1) | ? | — | 1882 | 1885 | 3 |
| BVar5 | (register, 0x4000, 1) | ? | — | 1669 | 1672 | 3 |
| this_00 | (unique, 0x1000073b, 8) | ? | — | 610 | 10982 | 10372 |
| this_00 | (unique, 0x10000c47, 8) | ? | — | 10982 | 11206 | 224 |
| this_00 | (unique, 0x10000c4f, 8) | ? | — | 10982 | 11207 | 225 |
| this_00 | (unique, 0x10000c57, 8) | ? | — | 10982 | 11208 | 226 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1046 | 1061 | 15 |
| iVar6 | (register, 0x4000, 4) | ? | — | 61 | 62 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 110 | 111 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 167 | 168 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 224 | 225 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 281 | 282 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 341 | 342 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1242 | 1257 | 15 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1276 | 1284 | 8 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 1218 | 1497 | 279 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2507 | 11134 | 8627 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2506 | 10898 | 8392 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2505 | 11143 | 8638 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2502 | 11178 | 8676 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2504 | 10995 | 8491 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2503 | 10931 | 8428 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2501 | 10940 | 8439 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2499 | 10950 | 8451 |
| pCVar1 | (unique, 0x10000bc7, 8) | ? | — | 2499 | 11190 | 8691 |
| pCVar1 | (unique, 0x10000bcf, 8) | ? | — | 2499 | 11191 | 8692 |
| pCVar1 | (unique, 0x10000bd7, 8) | ? | — | 2501 | 11192 | 8691 |
| pCVar1 | (unique, 0x10000bdf, 8) | ? | — | 2501 | 11193 | 8692 |
| pCVar1 | (unique, 0x10000be7, 8) | ? | — | 2502 | 11194 | 8692 |
| pCVar1 | (unique, 0x10000bef, 8) | ? | — | 2502 | 11195 | 8693 |
| pCVar1 | (unique, 0x10000bf7, 8) | ? | — | 2503 | 11196 | 8693 |
| pCVar1 | (unique, 0x10000bff, 8) | ? | — | 2503 | 11197 | 8694 |
| pCVar1 | (unique, 0x10000c07, 8) | ? | — | 2504 | 11198 | 8694 |
| pCVar1 | (unique, 0x10000c0f, 8) | ? | — | 2504 | 11199 | 8695 |
| pCVar1 | (unique, 0x10000c17, 8) | ? | — | 2505 | 11200 | 8695 |
| pCVar1 | (unique, 0x10000c1f, 8) | ? | — | 2505 | 11201 | 8696 |
| pCVar1 | (unique, 0x10000c27, 8) | ? | — | 2506 | 11202 | 8696 |
| pCVar1 | (unique, 0x10000c2f, 8) | ? | — | 2506 | 11203 | 8697 |
| pCVar1 | (unique, 0x10000c37, 8) | ? | — | 2507 | 11204 | 8697 |
| pCVar1 | (unique, 0x10000c3f, 8) | ? | — | 2507 | 11205 | 8698 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 1226 | 1501 | 275 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 1221 | 1499 | 278 |
| fVar12 | (register, 0x5000, 4) | ? | — | 556 | 566 | 10 |
| fVar12 | (register, 0x5000, 4) | ? | — | 929 | 944 | 15 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1829 | 1850 | 21 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1615 | 1636 | 21 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1300 | 1339 | 39 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1347 | 1389 | 42 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1439 | 11231 | 9792 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 764 | 2244 | 1480 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 873 | 2243 | 1370 |
| Position_00 | (VARIABLE, 0x0, 12) | ? | — | 2039 | 2256 | 217 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 1969 | 2250 | 281 |
| IVar9 | (register, 0x4008, 4) | ? | — | 1035 | 7460 | 6425 |
| IVar9 | (register, 0x4008, 4) | ? | — | 7457 | 7460 | 3 |
| IVar9 | (register, 0x4008, 4) | ? | — | 7458 | 7460 | 2 |
| IVar9 | (register, 0x4008, 4) | ? | — | 7459 | 7460 | 1 |
| IVar9 | (register, 0x4008, 4) | ? | — | 1476 | 7448 | 5972 |
| IVar9 | (register, 0x4008, 4) | ? | — | 7446 | 7448 | 2 |
| IVar9 | (register, 0x4008, 4) | ? | — | 7447 | 7448 | 1 |
| IVar8 | (register, 0x4000, 4) | ? | — | 1098 | 1110 | 12 |
| IVar8 | (register, 0x4000, 4) | ? | — | 1035 | 7454 | 6419 |
| IVar8 | (register, 0x4000, 4) | ? | — | 7451 | 7454 | 3 |
| IVar8 | (register, 0x4000, 4) | ? | — | 7452 | 7454 | 2 |
| IVar8 | (register, 0x4000, 4) | ? | — | 7453 | 7454 | 1 |
| IVar8 | (register, 0x4000, 4) | ? | — | 1443 | 1455 | 12 |
| IVar8 | (register, 0x4000, 4) | ? | — | 1476 | 7443 | 5967 |
| IVar8 | (register, 0x4000, 4) | ? | — | 7441 | 7443 | 2 |
| IVar8 | (register, 0x4000, 4) | ? | — | 7442 | 7443 | 1 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 877 | 10894 | 10017 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1304 | 10929 | 9625 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1354 | 10937 | 9583 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1401 | 10947 | 9546 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 1186 | 10882 | 9696 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 875 | 10902 | 10027 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1182 | 10922 | 9740 |
| fVar16 | (register, 0x5040, 4) | ? | — | 939 | 946 | 7 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1295 | 1389 | 94 |
| uVar15 | (register, 0x5024, 4) | ? | — | 11139 | 11211 | 72 |
| uVar18 | (register, 0x5060, 4) | ? | — | 11182 | 11224 | 42 |
| uVar17 | (register, 0x5060, 4) | ? | — | 11147 | 11218 | 71 |
| Position_02 | (VARIABLE, 0x0, 12) | ? | — | 1732 | 2268 | 536 |
| Position_01 | (VARIABLE, 0x0, 12) | ? | — | 2114 | 2262 | 148 |
| uVar14 | (register, 0x5020, 4) | ? | — | 11138 | 11210 | 72 |
| fVar13 | (register, 0x5020, 4) | ? | — | 924 | 934 | 10 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1274 | 1347 | 73 |
| uVar20 | (register, 0x5064, 4) | ? | — | 11183 | 11225 | 42 |
| this | (register, 0x4000, 8) | ? | — | 10874 | 11226 | 352 |
| uVar19 | (register, 0x5064, 4) | ? | — | 11148 | 11219 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEGlobalWeaponAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_d0 | (unique, 0x10000711, 8) | 0x572e54 | INDIRECT@0x572e58, MULTIEQUAL@0x572e5c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5729b8 | INDIRECT@0x5729d0, MULTIEQUAL@0x572a08 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572a08 | INDIRECT@0x572a20, MULTIEQUAL@0x572a58 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572a58 | INDIRECT@0x572a70, MULTIEQUAL@0x572aac |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572aac | INDIRECT@0x572ac4, MULTIEQUAL@0x572b00 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572b00 | INDIRECT@0x572e40, MULTIEQUAL@0x572e44, MULTIEQUAL@0x572e54, INDIRECT@0x572cec, INDIREC... |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572cac | MULTIEQUAL@0x573374 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572e44 | INDIRECT@0x572e4c, MULTIEQUAL@0x572e54 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572e5c | MULTIEQUAL@0x573374 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5731f4 | MULTIEQUAL@0x57336c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x573334 | INDIRECT@0x573334 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x57335c | MULTIEQUAL@0x573364 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x573364 | INDIRECT@0x573364 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x57336c | MULTIEQUAL@0x573374 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x573374 | INDIRECT@0x573378 |
| this_00 | (unique, 0x1000073b, 8) | 0x572e54 | INT_NOTEQUAL@0x572e54, CALL@0x572e58 |
| pCVar1 | (unique, 0x3b500, 8) | 0x572de4 | PTRSUB@0x572df8, PTRSUB@0x572df8, PTRSUB@0x572e00 |
| pCVar1 | (unique, 0x3b500, 8) | 0x572be0 | PTRSUB@0x572be4, PTRSUB@0x572be4, PTRSUB@0x572be8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x572e8c | PTRSUB@0x572e90, PTRSUB@0x572e94, PTRSUB@0x572e94 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5730a4 | PTRSUB@0x5730a8, PTRSUB@0x5730ac, PTRSUB@0x5730ac |
| pCVar1 | (unique, 0x3b500, 8) | 0x572b74 | PTRSUB@0x572b78, PTRSUB@0x572b78, PTRSUB@0x572b7c |
| pCVar1 | (unique, 0x3b500, 8) | 0x57325c | PTRSUB@0x573260, PTRSUB@0x573268 |
| pCVar1 | (unique, 0x3b500, 8) | 0x573290 | PTRSUB@0x573294, PTRSUB@0x57329c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5732b8 | PTRSUB@0x5732bc, PTRSUB@0x5732c8 |
| IVar9 | (register, 0x4008, 4) | 0x573364 | CALL@0x573364 |
| IVar9 | (register, 0x4008, 4) | 0x573334 | CALL@0x573334 |
| IVar8 | (register, 0x4000, 4) | 0x573364 | CALL@0x573364 |
| IVar8 | (register, 0x4000, 4) | 0x573334 | CALL@0x573334 |

### SSA Def-Use Graph

Nodes: 149 | Edges: 398

## Decompiler AST

Nodes: 6320 | Edges: 6319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x572904 | — |
| block_1 | BlockNode | B1 | 0x572934 | — |
| block_2 | BlockNode | B2 | 0x572944 | — |
| block_3 | BlockNode | B3 | 0x572964 | — |
| block_4 | BlockNode | B4 | 0x572978 | — |
| block_5 | BlockNode | B5 | 0x572988 | — |
| block_6 | BlockNode | B6 | 0x5729b8 | — |
| block_7 | BlockNode | B7 | 0x5729c8 | — |
| block_8 | BlockNode | B8 | 0x5729d8 | — |
| block_9 | BlockNode | B9 | 0x572a08 | — |
| block_10 | BlockNode | B10 | 0x572a18 | — |
| block_11 | BlockNode | B11 | 0x572a28 | — |
| block_12 | BlockNode | B12 | 0x572a58 | — |
| block_13 | BlockNode | B13 | 0x572a68 | — |
| block_14 | BlockNode | B14 | 0x572a78 | — |
| block_15 | BlockNode | B15 | 0x572aac | — |
| block_16 | BlockNode | B16 | 0x572abc | — |
| block_17 | BlockNode | B17 | 0x572acc | — |
| block_18 | BlockNode | B18 | 0x572b00 | — |
| block_19 | BlockNode | B19 | 0x572dc0 | — |
| block_20 | BlockNode | B20 | 0x572de4 | — |
| block_21 | BlockNode | B21 | 0x572de4 | — |
| block_22 | BlockNode | B22 | 0x572df0 | — |
| block_23 | BlockNode | B23 | 0x572e30 | — |
| block_24 | BlockNode | B24 | 0x572e40 | — |
| block_25 | BlockNode | B25 | 0x572e44 | — |
| block_26 | BlockNode | B26 | 0x572e4c | — |
| block_27 | BlockNode | B27 | 0x572d88 | — |
| block_28 | BlockNode | B28 | 0x572e54 | — |
| block_29 | BlockNode | B29 | 0x572e58 | — |
| block_30 | BlockNode | B30 | 0x572e5c | — |
| block_31 | BlockNode | B31 | 0x572cb8 | — |
| block_32 | BlockNode | B32 | 0x572cdc | — |
| block_33 | BlockNode | B33 | 0x572cf8 | — |
| block_34 | BlockNode | B34 | 0x572d08 | — |
| block_35 | BlockNode | B35 | 0x572c74 | — |
| block_36 | BlockNode | B36 | 0x572c98 | — |
| block_37 | BlockNode | B37 | 0x572ca8 | — |
| block_38 | BlockNode | B38 | 0x572cac | — |
| block_39 | BlockNode | B39 | 0x572b9c | — |
| block_40 | BlockNode | B40 | 0x572bc4 | — |
| block_41 | BlockNode | B41 | 0x572be0 | — |
| block_42 | BlockNode | B42 | 0x572be0 | — |
| block_43 | BlockNode | B43 | 0x572c14 | — |
| block_44 | BlockNode | B44 | 0x573188 | — |
| block_45 | BlockNode | B45 | 0x5731f4 | — |
| block_46 | BlockNode | B46 | 0x5731b8 | — |
| block_47 | BlockNode | B47 | 0x5731cc | — |
| block_48 | BlockNode | B48 | 0x5731d0 | — |
| block_49 | BlockNode | B49 | 0x573344 | — |
| block_50 | BlockNode | B50 | 0x572c54 | — |
| block_51 | BlockNode | B51 | 0x57335c | — |
| block_52 | BlockNode | B52 | 0x572c60 | — |
| block_53 | BlockNode | B53 | 0x572c68 | — |
| block_54 | BlockNode | B54 | 0x573364 | — |
| block_55 | BlockNode | B55 | 0x57336c | — |
| block_56 | BlockNode | B56 | 0x572b24 | — |
| block_57 | BlockNode | B57 | 0x572e64 | — |
| block_58 | BlockNode | B58 | 0x572e8c | — |
| block_59 | BlockNode | B59 | 0x572e8c | — |
| block_60 | BlockNode | B60 | 0x572ec0 | — |
| block_61 | BlockNode | B61 | 0x572edc | — |
| block_62 | BlockNode | B62 | 0x572eec | — |
| block_63 | BlockNode | B63 | 0x572ef4 | — |
| block_64 | BlockNode | B64 | 0x572efc | — |
| block_65 | BlockNode | B65 | 0x572b38 | — |
| block_66 | BlockNode | B66 | 0x573048 | — |
| block_67 | BlockNode | B67 | 0x573050 | — |
| block_68 | BlockNode | B68 | 0x573068 | — |
| block_69 | BlockNode | B69 | 0x57307c | — |
| block_70 | BlockNode | B70 | 0x5730a4 | — |
| block_71 | BlockNode | B71 | 0x5730a4 | — |
| block_72 | BlockNode | B72 | 0x5730d8 | — |
| block_73 | BlockNode | B73 | 0x5730f4 | — |
| block_74 | BlockNode | B74 | 0x573104 | — |
| block_75 | BlockNode | B75 | 0x572b40 | — |
| block_76 | BlockNode | B76 | 0x572b54 | — |
| block_77 | BlockNode | B77 | 0x572b74 | — |
| block_78 | BlockNode | B78 | 0x572b74 | — |
| block_79 | BlockNode | B79 | 0x5731fc | — |
| block_80 | BlockNode | B80 | 0x572b84 | — |
| block_81 | BlockNode | B81 | 0x573204 | — |
| block_82 | BlockNode | B82 | 0x57325c | — |
| block_83 | BlockNode | B83 | 0x57325c | — |
| block_84 | BlockNode | B84 | 0x573290 | — |
| block_85 | BlockNode | B85 | 0x573290 | — |
| block_86 | BlockNode | B86 | 0x5732b8 | — |
| block_87 | BlockNode | B87 | 0x5732b8 | — |
| block_88 | BlockNode | B88 | 0x57330c | — |
| block_89 | BlockNode | B89 | 0x5732dc | — |
| block_90 | BlockNode | B90 | 0x5732e0 | — |
| block_91 | BlockNode | B91 | 0x573334 | — |
| block_92 | BlockNode | B92 | 0x573374 | — |
| stmt_0 | StmtNode | assignment | 0x572904 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x572904 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x572904 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x572904 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x572904 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x572904 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x572904 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x572904 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x572904 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x572904 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x572904 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x572930 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c2, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x572930 | 12 |
| expr_25 | ExprNode | None (ram, 0x572964, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x572930 | 13 |
| expr_27 | ExprNode | (unique, 0x100002c2, 1) (ram, 0xcaafd8, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x57293c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000342, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57293c | 15 |
| expr_31 | ExprNode | (ram, 0xcaafc0, 4) (ram, 0xcaafc0, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57293c | 16 |
| expr_33 | ExprNode | (ram, 0xcaafc4, 4) (ram, 0xcaafc4, 4), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57293c | 17 |
| expr_35 | ExprNode | (ram, 0xcaafc8, 4) (ram, 0xcaafc8, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57293c | 18 |
| expr_37 | ExprNode | (ram, 0xcaafcc, 4) (ram, 0xcaafcc, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57293c | 19 |
| expr_39 | ExprNode | (ram, 0xcaafd0, 4) (ram, 0xcaafd0, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x57293c | 20 |
| expr_41 | ExprNode | (ram, 0xcaafd8, 1) (ram, 0xcaafd8, 1), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57293c | 21 |
| expr_43 | ExprNode | (ram, 0xcaafe0, 4) (ram, 0xcaafe0, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57293c | 22 |
| expr_45 | ExprNode | (ram, 0xcaafe4, 4) (ram, 0xcaafe4, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57293c | 23 |
| expr_47 | ExprNode | (ram, 0xcaafe8, 4) (ram, 0xcaafe8, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57293c | 24 |
| expr_49 | ExprNode | (ram, 0xcaaff0, 1) (ram, 0xcaaff0, 1), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57293c | 25 |
| expr_51 | ExprNode | (ram, 0xcaaff8, 8) (ram, 0xcaaff8, 8), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57293c | 26 |
| expr_53 | ExprNode | (ram, 0xcab000, 4) (ram, 0xcab000, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57293c | 27 |
| expr_55 | ExprNode | (ram, 0xcab008, 1) (ram, 0xcab008, 1), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57293c | 28 |
| expr_57 | ExprNode | (ram, 0xcab010, 8) (ram, 0xcab010, 8), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57293c | 29 |
| expr_59 | ExprNode | (ram, 0xcab018, 4) (ram, 0xcab018, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57293c | 30 |
| expr_61 | ExprNode | (ram, 0xcab020, 1) (ram, 0xcab020, 1), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x57293c | 31 |
| expr_63 | ExprNode | (ram, 0xcab028, 4) (ram, 0xcab028, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57293c | 32 |
| expr_65 | ExprNode | (ram, 0xcab02c, 4) (ram, 0xcab02c, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57293c | 33 |
| expr_67 | ExprNode | (ram, 0xcab030, 4) (ram, 0xcab030, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57293c | 34 |
| expr_69 | ExprNode | (ram, 0xcab038, 1) (ram, 0xcab038, 1), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57293c | 35 |
| expr_71 | ExprNode | (ram, 0xcab040, 8) (ram, 0xcab040, 8), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57293c | 36 |
| expr_73 | ExprNode | (ram, 0xcab048, 4) (ram, 0xcab048, 4), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57293c | 37 |
| expr_75 | ExprNode | (ram, 0xcab050, 1) (ram, 0xcab050, 1), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57293c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57293c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x3d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57293c | 40 |
| expr_81 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8), (const, 0x3d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57293c | 41 |
| expr_83 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57293c | 42 |
| expr_85 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8), (const, 0x3d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57293c | 43 |
| expr_87 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8), (const, 0x3d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57293c | 44 |
| expr_89 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57293c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57293c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc590, 2) (ram, 0xcdc590, 2), (const, 0x3d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57293c | 47 |
| expr_95 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57293c | 48 |
| expr_97 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57293c | 49 |
| expr_99 | ExprNode | (unique, 0x10000342, 8) (const, 0x0, 8), (const, 0xcaafd8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x572940 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x572940 | 51 |
| expr_103 | ExprNode | None (ram, 0x572964, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x572958 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | call | 0x572960 | 53 |
| expr_107 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000034a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x572960 | 54 |
| expr_109 | ExprNode | (ram, 0xcaafc0, 4) (ram, 0xcaafc0, 4), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x572960 | 55 |
| expr_111 | ExprNode | (ram, 0xcaafc4, 4) (ram, 0xcaafc4, 4), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x572960 | 56 |
| expr_113 | ExprNode | (ram, 0xcaafc8, 4) (ram, 0xcaafc8, 4), (const, 0x52, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x572960 | 57 |
| expr_115 | ExprNode | (ram, 0xcaafcc, 4) (ram, 0xcaafcc, 4), (const, 0x52, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x572960 | 58 |
| expr_117 | ExprNode | (ram, 0xcaafd0, 4) (unique, 0x48f00, 4), (const, 0x52, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x572960 | 59 |
| expr_119 | ExprNode | (ram, 0xcaafd8, 1) (ram, 0xcaafd8, 1), (const, 0x52, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x572960 | 60 |
| expr_121 | ExprNode | (ram, 0xcaafe0, 4) (ram, 0xcaafe0, 4), (const, 0x52, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x572960 | 61 |
| expr_123 | ExprNode | (ram, 0xcaafe4, 4) (ram, 0xcaafe4, 4), (const, 0x52, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x572960 | 62 |
| expr_125 | ExprNode | (ram, 0xcaafe8, 4) (ram, 0xcaafe8, 4), (const, 0x52, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x572960 | 63 |
| expr_127 | ExprNode | (ram, 0xcaaff0, 1) (ram, 0xcaaff0, 1), (const, 0x52, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x572960 | 64 |
| expr_129 | ExprNode | (ram, 0xcaaff8, 8) (ram, 0xcaaff8, 8), (const, 0x52, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x572960 | 65 |
| expr_131 | ExprNode | (ram, 0xcab000, 4) (ram, 0xcab000, 4), (const, 0x52, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x572960 | 66 |
| expr_133 | ExprNode | (ram, 0xcab008, 1) (ram, 0xcab008, 1), (const, 0x52, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x572960 | 67 |
| expr_135 | ExprNode | (ram, 0xcab010, 8) (ram, 0xcab010, 8), (const, 0x52, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x572960 | 68 |
| expr_137 | ExprNode | (ram, 0xcab018, 4) (ram, 0xcab018, 4), (const, 0x52, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x572960 | 69 |
| expr_139 | ExprNode | (ram, 0xcab020, 1) (ram, 0xcab020, 1), (const, 0x52, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x572960 | 70 |
| expr_141 | ExprNode | (ram, 0xcab028, 4) (ram, 0xcab028, 4), (const, 0x52, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x572960 | 71 |
| expr_143 | ExprNode | (ram, 0xcab02c, 4) (ram, 0xcab02c, 4), (const, 0x52, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x572960 | 72 |
| expr_145 | ExprNode | (ram, 0xcab030, 4) (ram, 0xcab030, 4), (const, 0x52, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x572960 | 73 |
| expr_147 | ExprNode | (ram, 0xcab038, 1) (ram, 0xcab038, 1), (const, 0x52, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x572960 | 74 |
| expr_149 | ExprNode | (ram, 0xcab040, 8) (ram, 0xcab040, 8), (const, 0x52, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x572960 | 75 |
| expr_151 | ExprNode | (ram, 0xcab048, 4) (ram, 0xcab048, 4), (const, 0x52, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x572960 | 76 |
| expr_153 | ExprNode | (ram, 0xcab050, 1) (ram, 0xcab050, 1), (const, 0x52, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x572960 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x52, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x572960 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x52, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x572960 | 79 |
| expr_159 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8), (const, 0x52, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x572960 | 80 |
| expr_161 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8), (const, 0x52, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x572960 | 81 |
| expr_163 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8), (const, 0x52, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x572960 | 82 |
| expr_165 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8), (const, 0x52, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x572960 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x52, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x572960 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x572960 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc590, 2) (ram, 0xcdc590, 2), (const, 0x52, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x572960 | 86 |
| expr_173 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x52, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x572960 | 87 |
| expr_175 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x52, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x572960 | 88 |
| expr_177 | ExprNode | (unique, 0x1000034a, 8) (const, 0x0, 8), (const, 0xcaafd8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x572964 | 89 |
| expr_179 | ExprNode | (ram, 0xcaafc0, 4) (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x572964 | 90 |
| expr_181 | ExprNode | (ram, 0xcaafc4, 4) (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x572964 | 91 |
| expr_183 | ExprNode | (ram, 0xcaafc8, 4) (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x572964 | 92 |
| expr_185 | ExprNode | (ram, 0xcaafcc, 4) (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x572964 | 93 |
| expr_187 | ExprNode | (ram, 0xcaafd0, 4) (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x572964 | 94 |
| expr_189 | ExprNode | (ram, 0xcaafd8, 1) (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x572964 | 95 |
| expr_191 | ExprNode | (ram, 0xcaafe0, 4) (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x572964 | 96 |
| expr_193 | ExprNode | (ram, 0xcaafe4, 4) (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x572964 | 97 |
| expr_195 | ExprNode | (ram, 0xcaafe8, 4) (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x572964 | 98 |
| expr_197 | ExprNode | (ram, 0xcaaff0, 1) (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x572964 | 99 |
| expr_199 | ExprNode | (ram, 0xcaaff8, 8) (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x572964 | 100 |
| expr_201 | ExprNode | (ram, 0xcab000, 4) (ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x572964 | 101 |
| expr_203 | ExprNode | (ram, 0xcab008, 1) (ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x572964 | 102 |
| expr_205 | ExprNode | (ram, 0xcab010, 8) (ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x572964 | 103 |
| expr_207 | ExprNode | (ram, 0xcab018, 4) (ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x572964 | 104 |
| expr_209 | ExprNode | (ram, 0xcab020, 1) (ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x572964 | 105 |
| expr_211 | ExprNode | (ram, 0xcab028, 4) (ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x572964 | 106 |
| expr_213 | ExprNode | (ram, 0xcab02c, 4) (ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x572964 | 107 |
| expr_215 | ExprNode | (ram, 0xcab030, 4) (ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x572964 | 108 |
| expr_217 | ExprNode | (ram, 0xcab038, 1) (ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x572964 | 109 |
| expr_219 | ExprNode | (ram, 0xcab040, 8) (ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x572964 | 110 |
| expr_221 | ExprNode | (ram, 0xcab048, 4) (ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x572964 | 111 |
| expr_223 | ExprNode | (ram, 0xcab050, 1) (ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x572964 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x572964 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x572964 | 114 |
| expr_229 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x572964 | 115 |
| expr_231 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x572964 | 116 |
| expr_233 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x572964 | 117 |
| expr_235 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x572964 | 118 |
| expr_237 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x572964 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x572964 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc590, 2) (ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x572964 | 121 |
| expr_243 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x572964 | 122 |
| expr_245 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x572968 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x572974 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c3, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x572974 | 125 |
| expr_251 | ExprNode | None (ram, 0x5729b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x572974 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c3, 1) (ram, 0xcaaff0, 1), (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | call | 0x572980 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000352, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x572980 | 128 |
| expr_257 | ExprNode | (ram, 0xcaafc0, 4) (ram, 0xcaafc0, 4), (const, 0x6e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x572980 | 129 |
| expr_259 | ExprNode | (ram, 0xcaafc4, 4) (ram, 0xcaafc4, 4), (const, 0x6e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x572980 | 130 |
| expr_261 | ExprNode | (ram, 0xcaafc8, 4) (ram, 0xcaafc8, 4), (const, 0x6e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x572980 | 131 |
| expr_263 | ExprNode | (ram, 0xcaafcc, 4) (ram, 0xcaafcc, 4), (const, 0x6e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x572980 | 132 |
| expr_265 | ExprNode | (ram, 0xcaafd0, 4) (ram, 0xcaafd0, 4), (const, 0x6e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x572980 | 133 |
| expr_267 | ExprNode | (ram, 0xcaafd8, 1) (ram, 0xcaafd8, 1), (const, 0x6e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x572980 | 134 |
| expr_269 | ExprNode | (ram, 0xcaafe0, 4) (ram, 0xcaafe0, 4), (const, 0x6e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x572980 | 135 |
| expr_271 | ExprNode | (ram, 0xcaafe4, 4) (ram, 0xcaafe4, 4), (const, 0x6e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x572980 | 136 |
| expr_273 | ExprNode | (ram, 0xcaafe8, 4) (ram, 0xcaafe8, 4), (const, 0x6e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x572980 | 137 |
| expr_275 | ExprNode | (ram, 0xcaaff0, 1) (ram, 0xcaaff0, 1), (const, 0x6e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x572980 | 138 |
| expr_277 | ExprNode | (ram, 0xcaaff8, 8) (ram, 0xcaaff8, 8), (const, 0x6e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x572980 | 139 |
| expr_279 | ExprNode | (ram, 0xcab000, 4) (ram, 0xcab000, 4), (const, 0x6e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x572980 | 140 |
| expr_281 | ExprNode | (ram, 0xcab008, 1) (ram, 0xcab008, 1), (const, 0x6e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x572980 | 141 |
| expr_283 | ExprNode | (ram, 0xcab010, 8) (ram, 0xcab010, 8), (const, 0x6e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x572980 | 142 |
| expr_285 | ExprNode | (ram, 0xcab018, 4) (ram, 0xcab018, 4), (const, 0x6e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x572980 | 143 |
| expr_287 | ExprNode | (ram, 0xcab020, 1) (ram, 0xcab020, 1), (const, 0x6e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x572980 | 144 |
| expr_289 | ExprNode | (ram, 0xcab028, 4) (ram, 0xcab028, 4), (const, 0x6e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x572980 | 145 |
| expr_291 | ExprNode | (ram, 0xcab02c, 4) (ram, 0xcab02c, 4), (const, 0x6e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x572980 | 146 |
| expr_293 | ExprNode | (ram, 0xcab030, 4) (ram, 0xcab030, 4), (const, 0x6e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x572980 | 147 |
| expr_295 | ExprNode | (ram, 0xcab038, 1) (ram, 0xcab038, 1), (const, 0x6e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x572980 | 148 |
| expr_297 | ExprNode | (ram, 0xcab040, 8) (ram, 0xcab040, 8), (const, 0x6e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x572980 | 149 |
| expr_299 | ExprNode | (ram, 0xcab048, 4) (ram, 0xcab048, 4), (const, 0x6e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x572980 | 150 |
| expr_301 | ExprNode | (ram, 0xcab050, 1) (ram, 0xcab050, 1), (const, 0x6e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x572980 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x572980 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x6e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x572980 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x6e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x572980 | 154 |
| expr_309 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8), (const, 0x6e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x572980 | 155 |
| expr_311 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8), (const, 0x6e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x572980 | 156 |
| expr_313 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8), (const, 0x6e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x572980 | 157 |
| expr_315 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8), (const, 0x6e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x572980 | 158 |
| expr_317 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x572980 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x572980 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc590, 2) (ram, 0xcdc590, 2), (const, 0x6e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x572980 | 161 |
| expr_323 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x6e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x572980 | 162 |
| expr_325 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x6e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x572980 | 163 |
| expr_327 | ExprNode | (unique, 0x10000352, 8) (const, 0x0, 8), (const, 0xcaaff0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x572984 | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x572984 | 165 |
| expr_331 | ExprNode | None (ram, 0x5729b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5729ac | 166 |
| expr_333 | ExprNode | (ram, 0xcaafe0, 4) (const, 0xc527b000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5729ac | 167 |
| expr_335 | ExprNode | (ram, 0xcaafe4, 4) (const, 0x44b4a000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5729b0 | 168 |
| expr_337 | ExprNode | (ram, 0xcaafe8, 4) (const, 0x42140000, 4) | — | — |
| stmt_338 | StmtNode | call | 0x5729b4 | 169 |
| expr_339 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000035a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5729b4 | 170 |
| expr_341 | ExprNode | (ram, 0xcaafc0, 4) (ram, 0xcaafc0, 4), (const, 0x8e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5729b4 | 171 |
| expr_343 | ExprNode | (ram, 0xcaafc4, 4) (ram, 0xcaafc4, 4), (const, 0x8e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5729b4 | 172 |
| expr_345 | ExprNode | (ram, 0xcaafc8, 4) (ram, 0xcaafc8, 4), (const, 0x8e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5729b4 | 173 |
| expr_347 | ExprNode | (ram, 0xcaafcc, 4) (ram, 0xcaafcc, 4), (const, 0x8e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5729b4 | 174 |
| expr_349 | ExprNode | (ram, 0xcaafd0, 4) (ram, 0xcaafd0, 4), (const, 0x8e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5729b4 | 175 |
| expr_351 | ExprNode | (ram, 0xcaafd8, 1) (ram, 0xcaafd8, 1), (const, 0x8e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5729b4 | 176 |
| expr_353 | ExprNode | (ram, 0xcaafe0, 4) (ram, 0xcaafe0, 4), (const, 0x8e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5729b4 | 177 |
| expr_355 | ExprNode | (ram, 0xcaafe4, 4) (ram, 0xcaafe4, 4), (const, 0x8e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5729b4 | 178 |
| expr_357 | ExprNode | (ram, 0xcaafe8, 4) (ram, 0xcaafe8, 4), (const, 0x8e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5729b4 | 179 |
| expr_359 | ExprNode | (ram, 0xcaaff0, 1) (ram, 0xcaaff0, 1), (const, 0x8e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5729b4 | 180 |
| expr_361 | ExprNode | (ram, 0xcaaff8, 8) (ram, 0xcaaff8, 8), (const, 0x8e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5729b4 | 181 |
| expr_363 | ExprNode | (ram, 0xcab000, 4) (ram, 0xcab000, 4), (const, 0x8e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5729b4 | 182 |
| expr_365 | ExprNode | (ram, 0xcab008, 1) (ram, 0xcab008, 1), (const, 0x8e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5729b4 | 183 |
| expr_367 | ExprNode | (ram, 0xcab010, 8) (ram, 0xcab010, 8), (const, 0x8e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5729b4 | 184 |
| expr_369 | ExprNode | (ram, 0xcab018, 4) (ram, 0xcab018, 4), (const, 0x8e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5729b4 | 185 |
| expr_371 | ExprNode | (ram, 0xcab020, 1) (ram, 0xcab020, 1), (const, 0x8e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5729b4 | 186 |
| expr_373 | ExprNode | (ram, 0xcab028, 4) (ram, 0xcab028, 4), (const, 0x8e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5729b4 | 187 |
| expr_375 | ExprNode | (ram, 0xcab02c, 4) (ram, 0xcab02c, 4), (const, 0x8e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5729b4 | 188 |
| expr_377 | ExprNode | (ram, 0xcab030, 4) (ram, 0xcab030, 4), (const, 0x8e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5729b4 | 189 |
| expr_379 | ExprNode | (ram, 0xcab038, 1) (ram, 0xcab038, 1), (const, 0x8e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5729b4 | 190 |
| expr_381 | ExprNode | (ram, 0xcab040, 8) (ram, 0xcab040, 8), (const, 0x8e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5729b4 | 191 |
| expr_383 | ExprNode | (ram, 0xcab048, 4) (ram, 0xcab048, 4), (const, 0x8e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5729b4 | 192 |
| expr_385 | ExprNode | (ram, 0xcab050, 1) (ram, 0xcab050, 1), (const, 0x8e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5729b4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5729b4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x8e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5729b4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x8e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5729b4 | 196 |
| expr_393 | ExprNode | (ram, 0xcaafa0, 8) (ram, 0xcaafa0, 8), (const, 0x8e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5729b4 | 197 |
| expr_395 | ExprNode | (ram, 0xcaafa8, 8) (ram, 0xcaafa8, 8), (const, 0x8e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5729b4 | 198 |
| expr_397 | ExprNode | (ram, 0xcaafb0, 8) (ram, 0xcaafb0, 8), (const, 0x8e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5729b4 | 199 |
| expr_399 | ExprNode | (ram, 0xcaafb8, 8) (ram, 0xcaafb8, 8), (const, 0x8e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5729b4 | 200 |
| expr_401 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5729b4 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5729b4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc590, 2) (ram, 0xcdc590, 2), (const, 0x8e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 5 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 6 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 7 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 8 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 9 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 10 | 0x572904 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 11 | 0x572930 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c2, 1), (const, 0x0, 1) | inferred |
| 12 | 0x572930 | if ((unique, 0x30c00, 1)) goto (ram, 0x572964, 1) |  | (ram, 0x572964, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x572930 | (unique, 0x100002c2, 1) = int_and((ram, 0xcaafd8, 1), (const, 0x1, 1)) | (unique, 0x100002c2, 1) | (ram, 0xcaafd8, 1), (const, 0x1, 1) | inferred |
| 14 | 0x57293c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000342, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000342, 8) | inferred |
| 15 | 0x57293c | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0x3d, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x57293c | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0x3d, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0x3d, 4) | inferred |
| 17 | 0x57293c | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0x3d, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x57293c | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0x3d, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x57293c | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0x3d, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x57293c | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0x3d, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0x3d, 4) | inferred |
| 21 | 0x57293c | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0x3d, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x57293c | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0x3d, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x57293c | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0x3d, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x57293c | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0x3d, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0x3d, 4) | inferred |
| 25 | 0x57293c | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0x3d, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0x3d, 4) | inferred |
| 26 | 0x57293c | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0x3d, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x57293c | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0x3d, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0x3d, 4) | inferred |
| 28 | 0x57293c | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0x3d, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0x3d, 4) | inferred |
| 29 | 0x57293c | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0x3d, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x57293c | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0x3d, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0x3d, 4) | inferred |
| 31 | 0x57293c | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0x3d, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x57293c | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0x3d, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x57293c | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0x3d, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x57293c | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0x3d, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0x3d, 4) | inferred |
| 35 | 0x57293c | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0x3d, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0x3d, 4) | inferred |
| 36 | 0x57293c | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0x3d, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0x3d, 4) | inferred |
| 37 | 0x57293c | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0x3d, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0x3d, 4) | inferred |
| 38 | 0x57293c | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x3d, 4) | inferred |
| 39 | 0x57293c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3d, 4) | inferred |
| 40 | 0x57293c | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0x3d, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0x3d, 4) | inferred |
| 41 | 0x57293c | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0x3d, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0x3d, 4) | inferred |
| 42 | 0x57293c | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0x3d, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0x3d, 4) | inferred |
| 43 | 0x57293c | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0x3d, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0x3d, 4) | inferred |
| 44 | 0x57293c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d, 4) | inferred |
| 45 | 0x57293c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 46 | 0x57293c | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0x3d, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0x3d, 4) | inferred |
| 47 | 0x57293c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3d, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3d, 4) | inferred |
| 48 | 0x57293c | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x3d, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x3d, 4) | inferred |
| 49 | 0x57293c | (unique, 0x10000342, 8) = ptrsub((const, 0x0, 8), (const, 0xcaafd8, 8)) | (unique, 0x10000342, 8) | (const, 0x0, 8), (const, 0xcaafd8, 8) | inferred |
| 50 | 0x572940 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x572940 | if ((unique, 0x31500, 1)) goto (ram, 0x572964, 1) |  | (ram, 0x572964, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x572958 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 53 | 0x572960 | (ram, 0x32b5b0, 8)((unique, 0x1000034a, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000034a, 8) | inferred |
| 54 | 0x572960 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0x52, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0x52, 4) | inferred |
| 55 | 0x572960 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0x52, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0x52, 4) | inferred |
| 56 | 0x572960 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0x52, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0x52, 4) | inferred |
| 57 | 0x572960 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0x52, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0x52, 4) | inferred |
| 58 | 0x572960 | (ram, 0xcaafd0, 4) = indirect((unique, 0x48f00, 4), (const, 0x52, 4)) | (ram, 0xcaafd0, 4) | (unique, 0x48f00, 4), (const, 0x52, 4) | inferred |
| 59 | 0x572960 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0x52, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0x52, 4) | inferred |
| 60 | 0x572960 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0x52, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0x52, 4) | inferred |
| 61 | 0x572960 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0x52, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0x52, 4) | inferred |
| 62 | 0x572960 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0x52, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0x52, 4) | inferred |
| 63 | 0x572960 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0x52, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0x52, 4) | inferred |
| 64 | 0x572960 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0x52, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0x52, 4) | inferred |
| 65 | 0x572960 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0x52, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0x52, 4) | inferred |
| 66 | 0x572960 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0x52, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0x52, 4) | inferred |
| 67 | 0x572960 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0x52, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0x52, 4) | inferred |
| 68 | 0x572960 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0x52, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0x52, 4) | inferred |
| 69 | 0x572960 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0x52, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0x52, 4) | inferred |
| 70 | 0x572960 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0x52, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0x52, 4) | inferred |
| 71 | 0x572960 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0x52, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0x52, 4) | inferred |
| 72 | 0x572960 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0x52, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0x52, 4) | inferred |
| 73 | 0x572960 | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0x52, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0x52, 4) | inferred |
| 74 | 0x572960 | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0x52, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0x52, 4) | inferred |
| 75 | 0x572960 | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0x52, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0x52, 4) | inferred |
| 76 | 0x572960 | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0x52, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0x52, 4) | inferred |
| 77 | 0x572960 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x52, 4) | inferred |
| 78 | 0x572960 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x52, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x52, 4) | inferred |
| 79 | 0x572960 | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0x52, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0x52, 4) | inferred |
| 80 | 0x572960 | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0x52, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0x52, 4) | inferred |
| 81 | 0x572960 | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0x52, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0x52, 4) | inferred |
| 82 | 0x572960 | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0x52, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0x52, 4) | inferred |
| 83 | 0x572960 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x52, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x52, 4) | inferred |
| 84 | 0x572960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 85 | 0x572960 | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0x52, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0x52, 4) | inferred |
| 86 | 0x572960 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x52, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x52, 4) | inferred |
| 87 | 0x572960 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x52, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x52, 4) | inferred |
| 88 | 0x572960 | (unique, 0x1000034a, 8) = ptrsub((const, 0x0, 8), (const, 0xcaafd8, 8)) | (unique, 0x1000034a, 8) | (const, 0x0, 8), (const, 0xcaafd8, 8) | inferred |
| 89 | 0x572964 | (ram, 0xcaafc0, 4) = phi((ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4) | inferred |
| 90 | 0x572964 | (ram, 0xcaafc4, 4) = phi((ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4) | inferred |
| 91 | 0x572964 | (ram, 0xcaafc8, 4) = phi((ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4) | inferred |
| 92 | 0x572964 | (ram, 0xcaafcc, 4) = phi((ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4) | inferred |
| 93 | 0x572964 | (ram, 0xcaafd0, 4) = phi((ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4) | inferred |
| 94 | 0x572964 | (ram, 0xcaafd8, 1) = phi((ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1) | inferred |
| 95 | 0x572964 | (ram, 0xcaafe0, 4) = phi((ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4) | inferred |
| 96 | 0x572964 | (ram, 0xcaafe4, 4) = phi((ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4) | inferred |
| 97 | 0x572964 | (ram, 0xcaafe8, 4) = phi((ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4) | inferred |
| 98 | 0x572964 | (ram, 0xcaaff0, 1) = phi((ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1) | inferred |
| 99 | 0x572964 | (ram, 0xcaaff8, 8) = phi((ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8) | inferred |
| 100 | 0x572964 | (ram, 0xcab000, 4) = phi((ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4) | inferred |
| 101 | 0x572964 | (ram, 0xcab008, 1) = phi((ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1) | inferred |
| 102 | 0x572964 | (ram, 0xcab010, 8) = phi((ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8) | inferred |
| 103 | 0x572964 | (ram, 0xcab018, 4) = phi((ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4) | inferred |
| 104 | 0x572964 | (ram, 0xcab020, 1) = phi((ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1) | inferred |
| 105 | 0x572964 | (ram, 0xcab028, 4) = phi((ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4) | inferred |
| 106 | 0x572964 | (ram, 0xcab02c, 4) = phi((ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4) | inferred |
| 107 | 0x572964 | (ram, 0xcab030, 4) = phi((ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4) | inferred |
| 108 | 0x572964 | (ram, 0xcab038, 1) = phi((ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1) | inferred |
| 109 | 0x572964 | (ram, 0xcab040, 8) = phi((ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8) | inferred |
| 110 | 0x572964 | (ram, 0xcab048, 4) = phi((ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4) | inferred |
| 111 | 0x572964 | (ram, 0xcab050, 1) = phi((ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1) | inferred |
| 112 | 0x572964 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 113 | 0x572964 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 114 | 0x572964 | (ram, 0xcaafa0, 8) = phi((ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8) | inferred |
| 115 | 0x572964 | (ram, 0xcaafa8, 8) = phi((ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8) | inferred |
| 116 | 0x572964 | (ram, 0xcaafb0, 8) = phi((ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8) | inferred |
| 117 | 0x572964 | (ram, 0xcaafb8, 8) = phi((ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8) | inferred |
| 118 | 0x572964 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 119 | 0x572964 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x572964 | (ram, 0xcdc590, 2) = phi((ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2) | inferred |
| 121 | 0x572964 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 122 | 0x572964 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 123 | 0x572968 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x572974 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c3, 1), (const, 0x0, 1) | inferred |
| 125 | 0x572974 | if ((unique, 0x30c00, 1)) goto (ram, 0x5729b8, 1) |  | (ram, 0x5729b8, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x572974 | (unique, 0x100002c3, 1) = int_and((ram, 0xcaaff0, 1), (const, 0x1, 1)) | (unique, 0x100002c3, 1) | (ram, 0xcaaff0, 1), (const, 0x1, 1) | inferred |
| 127 | 0x572980 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000352, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000352, 8) | inferred |
| 128 | 0x572980 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0x6e, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0x6e, 4) | inferred |
| 129 | 0x572980 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0x6e, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0x6e, 4) | inferred |
| 130 | 0x572980 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0x6e, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0x6e, 4) | inferred |
| 131 | 0x572980 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0x6e, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0x6e, 4) | inferred |
| 132 | 0x572980 | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0x6e, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0x6e, 4) | inferred |
| 133 | 0x572980 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0x6e, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0x6e, 4) | inferred |
| 134 | 0x572980 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0x6e, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0x6e, 4) | inferred |
| 135 | 0x572980 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0x6e, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0x6e, 4) | inferred |
| 136 | 0x572980 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0x6e, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0x6e, 4) | inferred |
| 137 | 0x572980 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0x6e, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0x6e, 4) | inferred |
| 138 | 0x572980 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0x6e, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0x6e, 4) | inferred |
| 139 | 0x572980 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0x6e, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0x6e, 4) | inferred |
| 140 | 0x572980 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0x6e, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0x6e, 4) | inferred |
| 141 | 0x572980 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0x6e, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0x6e, 4) | inferred |
| 142 | 0x572980 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0x6e, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0x6e, 4) | inferred |
| 143 | 0x572980 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0x6e, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0x6e, 4) | inferred |
| 144 | 0x572980 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0x6e, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0x6e, 4) | inferred |
| 145 | 0x572980 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0x6e, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0x6e, 4) | inferred |
| 146 | 0x572980 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0x6e, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0x6e, 4) | inferred |
| 147 | 0x572980 | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0x6e, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0x6e, 4) | inferred |
| 148 | 0x572980 | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0x6e, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0x6e, 4) | inferred |
| 149 | 0x572980 | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0x6e, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0x6e, 4) | inferred |
| 150 | 0x572980 | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0x6e, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0x6e, 4) | inferred |
| 151 | 0x572980 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6e, 4) | inferred |
| 152 | 0x572980 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x6e, 4) | inferred |
| 153 | 0x572980 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x6e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x6e, 4) | inferred |
| 154 | 0x572980 | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0x6e, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0x6e, 4) | inferred |
| 155 | 0x572980 | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0x6e, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0x6e, 4) | inferred |
| 156 | 0x572980 | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0x6e, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0x6e, 4) | inferred |
| 157 | 0x572980 | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0x6e, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0x6e, 4) | inferred |
| 158 | 0x572980 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6e, 4) | inferred |
| 159 | 0x572980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 160 | 0x572980 | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0x6e, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0x6e, 4) | inferred |
| 161 | 0x572980 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x6e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x6e, 4) | inferred |
| 162 | 0x572980 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x6e, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x6e, 4) | inferred |
| 163 | 0x572980 | (unique, 0x10000352, 8) = ptrsub((const, 0x0, 8), (const, 0xcaaff0, 8)) | (unique, 0x10000352, 8) | (const, 0x0, 8), (const, 0xcaaff0, 8) | inferred |
| 164 | 0x572984 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 165 | 0x572984 | if ((unique, 0x31500, 1)) goto (ram, 0x5729b8, 1) |  | (ram, 0x5729b8, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x5729ac | (ram, 0xcaafe0, 4) = copy((const, 0xc527b000, 4)) | (ram, 0xcaafe0, 4) | (const, 0xc527b000, 4) | inferred |
| 167 | 0x5729ac | (ram, 0xcaafe4, 4) = copy((const, 0x44b4a000, 4)) | (ram, 0xcaafe4, 4) | (const, 0x44b4a000, 4) | inferred |
| 168 | 0x5729b0 | (ram, 0xcaafe8, 4) = copy((const, 0x42140000, 4)) | (ram, 0xcaafe8, 4) | (const, 0x42140000, 4) | inferred |
| 169 | 0x5729b4 | (ram, 0x32b5b0, 8)((unique, 0x1000035a, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000035a, 8) | inferred |
| 170 | 0x5729b4 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0x8e, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0x8e, 4) | inferred |
| 171 | 0x5729b4 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0x8e, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0x8e, 4) | inferred |
| 172 | 0x5729b4 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0x8e, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0x8e, 4) | inferred |
| 173 | 0x5729b4 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0x8e, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0x8e, 4) | inferred |
| 174 | 0x5729b4 | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0x8e, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0x8e, 4) | inferred |
| 175 | 0x5729b4 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0x8e, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0x8e, 4) | inferred |
| 176 | 0x5729b4 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0x8e, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0x8e, 4) | inferred |
| 177 | 0x5729b4 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0x8e, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0x8e, 4) | inferred |
| 178 | 0x5729b4 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0x8e, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0x8e, 4) | inferred |
| 179 | 0x5729b4 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0x8e, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0x8e, 4) | inferred |
| 180 | 0x5729b4 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0x8e, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0x8e, 4) | inferred |
| 181 | 0x5729b4 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0x8e, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0x8e, 4) | inferred |
| 182 | 0x5729b4 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0x8e, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0x8e, 4) | inferred |
| 183 | 0x5729b4 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0x8e, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0x8e, 4) | inferred |
| 184 | 0x5729b4 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0x8e, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0x8e, 4) | inferred |
| 185 | 0x5729b4 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0x8e, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0x8e, 4) | inferred |
| 186 | 0x5729b4 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0x8e, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0x8e, 4) | inferred |
| 187 | 0x5729b4 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0x8e, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0x8e, 4) | inferred |
| 188 | 0x5729b4 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0x8e, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0x8e, 4) | inferred |
| 189 | 0x5729b4 | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0x8e, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0x8e, 4) | inferred |
| 190 | 0x5729b4 | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0x8e, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0x8e, 4) | inferred |
| 191 | 0x5729b4 | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0x8e, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0x8e, 4) | inferred |
| 192 | 0x5729b4 | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0x8e, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0x8e, 4) | inferred |
| 193 | 0x5729b4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | inferred |
| 194 | 0x5729b4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x8e, 4) | inferred |
| 195 | 0x5729b4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x8e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x8e, 4) | inferred |
| 196 | 0x5729b4 | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0x8e, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0x8e, 4) | inferred |
| 197 | 0x5729b4 | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0x8e, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0x8e, 4) | inferred |
| 198 | 0x5729b4 | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0x8e, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0x8e, 4) | inferred |
| 199 | 0x5729b4 | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0x8e, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0x8e, 4) | inferred |
| 200 | 0x5729b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8e, 4) | inferred |
| 201 | 0x5729b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 202 | 0x5729b4 | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0x8e, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0x8e, 4) | inferred |
| 203 | 0x5729b4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x8e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x8e, 4) | inferred |
| 204 | 0x5729b4 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x8e, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x8e, 4) | inferred |
| 205 | 0x5729b4 | (unique, 0x1000035a, 8) = ptrsub((const, 0x0, 8), (const, 0xcaaff0, 8)) | (unique, 0x1000035a, 8) | (const, 0x0, 8), (const, 0xcaaff0, 8) | inferred |
| 206 | 0x5729b8 | (ram, 0xcaafc0, 4) = phi((ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4) | inferred |
| 207 | 0x5729b8 | (ram, 0xcaafc4, 4) = phi((ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4) | inferred |
| 208 | 0x5729b8 | (ram, 0xcaafc8, 4) = phi((ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4) | inferred |
| 209 | 0x5729b8 | (ram, 0xcaafcc, 4) = phi((ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4) | inferred |
| 210 | 0x5729b8 | (ram, 0xcaafd0, 4) = phi((ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4) | inferred |
| 211 | 0x5729b8 | (ram, 0xcaafd8, 1) = phi((ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1) | inferred |
| 212 | 0x5729b8 | (ram, 0xcaafe0, 4) = phi((ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4) | inferred |
| 213 | 0x5729b8 | (ram, 0xcaafe4, 4) = phi((ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4) | inferred |
| 214 | 0x5729b8 | (ram, 0xcaafe8, 4) = phi((ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4) | inferred |
| 215 | 0x5729b8 | (ram, 0xcaaff0, 1) = phi((ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1) | inferred |
| 216 | 0x5729b8 | (ram, 0xcaaff8, 8) = phi((ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8) | inferred |
| 217 | 0x5729b8 | (ram, 0xcab000, 4) = phi((ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4) | inferred |
| 218 | 0x5729b8 | (ram, 0xcab008, 1) = phi((ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1) | inferred |
| 219 | 0x5729b8 | (ram, 0xcab010, 8) = phi((ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8) | inferred |
| 220 | 0x5729b8 | (ram, 0xcab018, 4) = phi((ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4) | inferred |
| 221 | 0x5729b8 | (ram, 0xcab020, 1) = phi((ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1) | inferred |
| 222 | 0x5729b8 | (ram, 0xcab028, 4) = phi((ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4) | inferred |
| 223 | 0x5729b8 | (ram, 0xcab02c, 4) = phi((ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4) | inferred |
| 224 | 0x5729b8 | (ram, 0xcab030, 4) = phi((ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4) | inferred |
| 225 | 0x5729b8 | (ram, 0xcab038, 1) = phi((ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1) | inferred |
| 226 | 0x5729b8 | (ram, 0xcab040, 8) = phi((ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8) | inferred |
| 227 | 0x5729b8 | (ram, 0xcab048, 4) = phi((ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4) | inferred |
| 228 | 0x5729b8 | (ram, 0xcab050, 1) = phi((ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1) | inferred |
| 229 | 0x5729b8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 230 | 0x5729b8 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 231 | 0x5729b8 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 232 | 0x5729b8 | (ram, 0xcaafa0, 8) = phi((ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8) | inferred |
| 233 | 0x5729b8 | (ram, 0xcaafa8, 8) = phi((ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8) | inferred |
| 234 | 0x5729b8 | (ram, 0xcaafb0, 8) = phi((ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8) | inferred |
| 235 | 0x5729b8 | (ram, 0xcaafb8, 8) = phi((ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8) | inferred |
| 236 | 0x5729b8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 237 | 0x5729b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 238 | 0x5729b8 | (ram, 0xcdc590, 2) = phi((ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2) | inferred |
| 239 | 0x5729b8 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 240 | 0x5729b8 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 241 | 0x5729c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c4, 1), (const, 0x0, 1) | inferred |
| 242 | 0x5729c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x572a08, 1) |  | (ram, 0x572a08, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x5729c4 | (unique, 0x100002c4, 1) = int_and((ram, 0xcab008, 1), (const, 0x1, 1)) | (unique, 0x100002c4, 1) | (ram, 0xcab008, 1), (const, 0x1, 1) | inferred |
| 244 | 0x5729d0 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000362, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000362, 8) | inferred |
| 245 | 0x5729d0 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0xa7, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0xa7, 4) | inferred |
| 246 | 0x5729d0 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0xa7, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0xa7, 4) | inferred |
| 247 | 0x5729d0 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0xa7, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0xa7, 4) | inferred |
| 248 | 0x5729d0 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0xa7, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0xa7, 4) | inferred |
| 249 | 0x5729d0 | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0xa7, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0xa7, 4) | inferred |
| 250 | 0x5729d0 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0xa7, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0xa7, 4) | inferred |
| 251 | 0x5729d0 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0xa7, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0xa7, 4) | inferred |
| 252 | 0x5729d0 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0xa7, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0xa7, 4) | inferred |
| 253 | 0x5729d0 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0xa7, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0xa7, 4) | inferred |
| 254 | 0x5729d0 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0xa7, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0xa7, 4) | inferred |
| 255 | 0x5729d0 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0xa7, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0xa7, 4) | inferred |
| 256 | 0x5729d0 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0xa7, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0xa7, 4) | inferred |
| 257 | 0x5729d0 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0xa7, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0xa7, 4) | inferred |
| 258 | 0x5729d0 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0xa7, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0xa7, 4) | inferred |
| 259 | 0x5729d0 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0xa7, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0xa7, 4) | inferred |
| 260 | 0x5729d0 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0xa7, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0xa7, 4) | inferred |
| 261 | 0x5729d0 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0xa7, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0xa7, 4) | inferred |
| 262 | 0x5729d0 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0xa7, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0xa7, 4) | inferred |
| 263 | 0x5729d0 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0xa7, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0xa7, 4) | inferred |
| 264 | 0x5729d0 | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0xa7, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0xa7, 4) | inferred |
| 265 | 0x5729d0 | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0xa7, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0xa7, 4) | inferred |
| 266 | 0x5729d0 | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0xa7, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0xa7, 4) | inferred |
| 267 | 0x5729d0 | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0xa7, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0xa7, 4) | inferred |
| 268 | 0x5729d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa7, 4) | inferred |
| 269 | 0x5729d0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xa7, 4) | inferred |
| 270 | 0x5729d0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xa7, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xa7, 4) | inferred |
| 271 | 0x5729d0 | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0xa7, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0xa7, 4) | inferred |
| 272 | 0x5729d0 | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0xa7, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0xa7, 4) | inferred |
| 273 | 0x5729d0 | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0xa7, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0xa7, 4) | inferred |
| 274 | 0x5729d0 | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0xa7, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0xa7, 4) | inferred |
| 275 | 0x5729d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa7, 4) | inferred |
| 276 | 0x5729d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 277 | 0x5729d0 | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0xa7, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0xa7, 4) | inferred |
| 278 | 0x5729d0 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xa7, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xa7, 4) | inferred |
| 279 | 0x5729d0 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0xa7, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0xa7, 4) | inferred |
| 280 | 0x5729d0 | (unique, 0x10000362, 8) = ptrsub((const, 0x0, 8), (const, 0xcab008, 8)) | (unique, 0x10000362, 8) | (const, 0x0, 8), (const, 0xcab008, 8) | inferred |
| 281 | 0x5729d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 282 | 0x5729d4 | if ((unique, 0x31500, 1)) goto (ram, 0x572a08, 1) |  | (ram, 0x572a08, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x5729fc | (ram, 0xcaaff8, 8) = piece((ram, 0xcaaffc, 4), (ram, 0xcaaff8, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaffc, 4), (ram, 0xcaaff8, 4) | inferred |
| 284 | 0x5729fc | (ram, 0xcaaff8, 4) = copy((const, 0xc527b000, 4)) | (ram, 0xcaaff8, 4) | (const, 0xc527b000, 4) | inferred |
| 285 | 0x5729fc | (ram, 0xcaaffc, 4) = copy((const, 0x44e18000, 4)) | (ram, 0xcaaffc, 4) | (const, 0x44e18000, 4) | inferred |
| 286 | 0x572a00 | (ram, 0xcab000, 4) = copy((const, 0x428a0000, 4)) | (ram, 0xcab000, 4) | (const, 0x428a0000, 4) | inferred |
| 287 | 0x572a04 | (ram, 0x32b5b0, 8)((unique, 0x1000036a, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000036a, 8) | inferred |
| 288 | 0x572a04 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0xc7, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0xc7, 4) | inferred |
| 289 | 0x572a04 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0xc7, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0xc7, 4) | inferred |
| 290 | 0x572a04 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0xc7, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0xc7, 4) | inferred |
| 291 | 0x572a04 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0xc7, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0xc7, 4) | inferred |
| 292 | 0x572a04 | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0xc7, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0xc7, 4) | inferred |
| 293 | 0x572a04 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0xc7, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0xc7, 4) | inferred |
| 294 | 0x572a04 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0xc7, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0xc7, 4) | inferred |
| 295 | 0x572a04 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0xc7, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0xc7, 4) | inferred |
| 296 | 0x572a04 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0xc7, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0xc7, 4) | inferred |
| 297 | 0x572a04 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0xc7, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0xc7, 4) | inferred |
| 298 | 0x572a04 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0xc7, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0xc7, 4) | inferred |
| 299 | 0x572a04 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0xc7, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0xc7, 4) | inferred |
| 300 | 0x572a04 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0xc7, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0xc7, 4) | inferred |
| 301 | 0x572a04 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0xc7, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0xc7, 4) | inferred |
| 302 | 0x572a04 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0xc7, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0xc7, 4) | inferred |
| 303 | 0x572a04 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0xc7, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0xc7, 4) | inferred |
| 304 | 0x572a04 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0xc7, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0xc7, 4) | inferred |
| 305 | 0x572a04 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0xc7, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0xc7, 4) | inferred |
| 306 | 0x572a04 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0xc7, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0xc7, 4) | inferred |
| 307 | 0x572a04 | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0xc7, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0xc7, 4) | inferred |
| 308 | 0x572a04 | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0xc7, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0xc7, 4) | inferred |
| 309 | 0x572a04 | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0xc7, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0xc7, 4) | inferred |
| 310 | 0x572a04 | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0xc7, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0xc7, 4) | inferred |
| 311 | 0x572a04 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc7, 4) | inferred |
| 312 | 0x572a04 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xc7, 4) | inferred |
| 313 | 0x572a04 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xc7, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xc7, 4) | inferred |
| 314 | 0x572a04 | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0xc7, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0xc7, 4) | inferred |
| 315 | 0x572a04 | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0xc7, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0xc7, 4) | inferred |
| 316 | 0x572a04 | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0xc7, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0xc7, 4) | inferred |
| 317 | 0x572a04 | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0xc7, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0xc7, 4) | inferred |
| 318 | 0x572a04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc7, 4) | inferred |
| 319 | 0x572a04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 320 | 0x572a04 | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0xc7, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0xc7, 4) | inferred |
| 321 | 0x572a04 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xc7, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xc7, 4) | inferred |
| 322 | 0x572a04 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0xc7, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0xc7, 4) | inferred |
| 323 | 0x572a04 | (unique, 0x1000036a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab008, 8)) | (unique, 0x1000036a, 8) | (const, 0x0, 8), (const, 0xcab008, 8) | inferred |
| 324 | 0x572a08 | (ram, 0xcaafc0, 4) = phi((ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4) | inferred |
| 325 | 0x572a08 | (ram, 0xcaafc4, 4) = phi((ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4) | inferred |
| 326 | 0x572a08 | (ram, 0xcaafc8, 4) = phi((ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4) | inferred |
| 327 | 0x572a08 | (ram, 0xcaafcc, 4) = phi((ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4) | inferred |
| 328 | 0x572a08 | (ram, 0xcaafd0, 4) = phi((ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4) | inferred |
| 329 | 0x572a08 | (ram, 0xcaafd8, 1) = phi((ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1) | inferred |
| 330 | 0x572a08 | (ram, 0xcaafe0, 4) = phi((ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4) | inferred |
| 331 | 0x572a08 | (ram, 0xcaafe4, 4) = phi((ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4) | inferred |
| 332 | 0x572a08 | (ram, 0xcaafe8, 4) = phi((ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4) | inferred |
| 333 | 0x572a08 | (ram, 0xcaaff0, 1) = phi((ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1) | inferred |
| 334 | 0x572a08 | (ram, 0xcaaff8, 8) = phi((ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8) | inferred |
| 335 | 0x572a08 | (ram, 0xcab000, 4) = phi((ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4) | inferred |
| 336 | 0x572a08 | (ram, 0xcab008, 1) = phi((ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1) | inferred |
| 337 | 0x572a08 | (ram, 0xcab010, 8) = phi((ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8) | inferred |
| 338 | 0x572a08 | (ram, 0xcab018, 4) = phi((ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4) | inferred |
| 339 | 0x572a08 | (ram, 0xcab020, 1) = phi((ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1) | inferred |
| 340 | 0x572a08 | (ram, 0xcab028, 4) = phi((ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4) | inferred |
| 341 | 0x572a08 | (ram, 0xcab02c, 4) = phi((ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4) | inferred |
| 342 | 0x572a08 | (ram, 0xcab030, 4) = phi((ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4) | inferred |
| 343 | 0x572a08 | (ram, 0xcab038, 1) = phi((ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1) | inferred |
| 344 | 0x572a08 | (ram, 0xcab040, 8) = phi((ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8) | inferred |
| 345 | 0x572a08 | (ram, 0xcab048, 4) = phi((ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4) | inferred |
| 346 | 0x572a08 | (ram, 0xcab050, 1) = phi((ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1) | inferred |
| 347 | 0x572a08 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 348 | 0x572a08 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 349 | 0x572a08 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 350 | 0x572a08 | (ram, 0xcaafa0, 8) = phi((ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8) | inferred |
| 351 | 0x572a08 | (ram, 0xcaafa8, 8) = phi((ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8) | inferred |
| 352 | 0x572a08 | (ram, 0xcaafb0, 8) = phi((ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8) | inferred |
| 353 | 0x572a08 | (ram, 0xcaafb8, 8) = phi((ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8) | inferred |
| 354 | 0x572a08 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 355 | 0x572a08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 356 | 0x572a08 | (ram, 0xcdc590, 2) = phi((ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2) | inferred |
| 357 | 0x572a08 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 358 | 0x572a08 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 359 | 0x572a14 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c5, 1), (const, 0x0, 1) | inferred |
| 360 | 0x572a14 | if ((unique, 0x30c00, 1)) goto (ram, 0x572a58, 1) |  | (ram, 0x572a58, 1), (unique, 0x30c00, 1) | inferred |
| 361 | 0x572a14 | (unique, 0x100002c5, 1) = int_and((ram, 0xcab020, 1), (const, 0x1, 1)) | (unique, 0x100002c5, 1) | (ram, 0xcab020, 1), (const, 0x1, 1) | inferred |
| 362 | 0x572a20 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000372, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000372, 8) | inferred |
| 363 | 0x572a20 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0xe0, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0xe0, 4) | inferred |
| 364 | 0x572a20 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0xe0, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0xe0, 4) | inferred |
| 365 | 0x572a20 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0xe0, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0xe0, 4) | inferred |
| 366 | 0x572a20 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0xe0, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0xe0, 4) | inferred |
| 367 | 0x572a20 | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0xe0, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0xe0, 4) | inferred |
| 368 | 0x572a20 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0xe0, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0xe0, 4) | inferred |
| 369 | 0x572a20 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0xe0, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0xe0, 4) | inferred |
| 370 | 0x572a20 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0xe0, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0xe0, 4) | inferred |
| 371 | 0x572a20 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0xe0, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0xe0, 4) | inferred |
| 372 | 0x572a20 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0xe0, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0xe0, 4) | inferred |
| 373 | 0x572a20 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0xe0, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0xe0, 4) | inferred |
| 374 | 0x572a20 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0xe0, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0xe0, 4) | inferred |
| 375 | 0x572a20 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0xe0, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0xe0, 4) | inferred |
| 376 | 0x572a20 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0xe0, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0xe0, 4) | inferred |
| 377 | 0x572a20 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0xe0, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0xe0, 4) | inferred |
| 378 | 0x572a20 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0xe0, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0xe0, 4) | inferred |
| 379 | 0x572a20 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0xe0, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0xe0, 4) | inferred |
| 380 | 0x572a20 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0xe0, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0xe0, 4) | inferred |
| 381 | 0x572a20 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0xe0, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0xe0, 4) | inferred |
| 382 | 0x572a20 | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0xe0, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0xe0, 4) | inferred |
| 383 | 0x572a20 | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0xe0, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0xe0, 4) | inferred |
| 384 | 0x572a20 | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0xe0, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0xe0, 4) | inferred |
| 385 | 0x572a20 | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0xe0, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0xe0, 4) | inferred |
| 386 | 0x572a20 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe0, 4) | inferred |
| 387 | 0x572a20 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xe0, 4) | inferred |
| 388 | 0x572a20 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xe0, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xe0, 4) | inferred |
| 389 | 0x572a20 | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0xe0, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0xe0, 4) | inferred |
| 390 | 0x572a20 | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0xe0, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0xe0, 4) | inferred |
| 391 | 0x572a20 | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0xe0, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0xe0, 4) | inferred |
| 392 | 0x572a20 | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0xe0, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0xe0, 4) | inferred |
| 393 | 0x572a20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe0, 4) | inferred |
| 394 | 0x572a20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 395 | 0x572a20 | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0xe0, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0xe0, 4) | inferred |
| 396 | 0x572a20 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xe0, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xe0, 4) | inferred |
| 397 | 0x572a20 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0xe0, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0xe0, 4) | inferred |
| 398 | 0x572a20 | (unique, 0x10000372, 8) = ptrsub((const, 0x0, 8), (const, 0xcab020, 8)) | (unique, 0x10000372, 8) | (const, 0x0, 8), (const, 0xcab020, 8) | inferred |
| 399 | 0x572a24 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 400 | 0x572a24 | if ((unique, 0x31500, 1)) goto (ram, 0x572a58, 1) |  | (ram, 0x572a58, 1), (unique, 0x31500, 1) | inferred |
| 401 | 0x572a4c | (ram, 0xcab010, 8) = piece((ram, 0xcab014, 4), (ram, 0xcab010, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab014, 4), (ram, 0xcab010, 4) | inferred |
| 402 | 0x572a4c | (ram, 0xcab010, 4) = copy((const, 0x4501b4cd, 4)) | (ram, 0xcab010, 4) | (const, 0x4501b4cd, 4) | inferred |
| 403 | 0x572a4c | (ram, 0xcab014, 4) = copy((const, 0x44f0bccd, 4)) | (ram, 0xcab014, 4) | (const, 0x44f0bccd, 4) | inferred |
| 404 | 0x572a50 | (ram, 0xcab018, 4) = copy((const, 0x41500000, 4)) | (ram, 0xcab018, 4) | (const, 0x41500000, 4) | inferred |
| 405 | 0x572a54 | (ram, 0x32b5b0, 8)((unique, 0x1000037a, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000037a, 8) | inferred |
| 406 | 0x572a54 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0x100, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0x100, 4) | inferred |
| 407 | 0x572a54 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0x100, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0x100, 4) | inferred |
| 408 | 0x572a54 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0x100, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0x100, 4) | inferred |
| 409 | 0x572a54 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0x100, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0x100, 4) | inferred |
| 410 | 0x572a54 | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0x100, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0x100, 4) | inferred |
| 411 | 0x572a54 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0x100, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0x100, 4) | inferred |
| 412 | 0x572a54 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0x100, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0x100, 4) | inferred |
| 413 | 0x572a54 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0x100, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0x100, 4) | inferred |
| 414 | 0x572a54 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0x100, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0x100, 4) | inferred |
| 415 | 0x572a54 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0x100, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0x100, 4) | inferred |
| 416 | 0x572a54 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0x100, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0x100, 4) | inferred |
| 417 | 0x572a54 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0x100, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0x100, 4) | inferred |
| 418 | 0x572a54 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0x100, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0x100, 4) | inferred |
| 419 | 0x572a54 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0x100, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0x100, 4) | inferred |
| 420 | 0x572a54 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0x100, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0x100, 4) | inferred |
| 421 | 0x572a54 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0x100, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0x100, 4) | inferred |
| 422 | 0x572a54 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0x100, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0x100, 4) | inferred |
| 423 | 0x572a54 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0x100, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0x100, 4) | inferred |
| 424 | 0x572a54 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0x100, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0x100, 4) | inferred |
| 425 | 0x572a54 | (ram, 0xcab038, 1) = indirect((ram, 0xcab038, 1), (const, 0x100, 4)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (const, 0x100, 4) | inferred |
| 426 | 0x572a54 | (ram, 0xcab040, 8) = indirect((ram, 0xcab040, 8), (const, 0x100, 4)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (const, 0x100, 4) | inferred |
| 427 | 0x572a54 | (ram, 0xcab048, 4) = indirect((ram, 0xcab048, 4), (const, 0x100, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (const, 0x100, 4) | inferred |
| 428 | 0x572a54 | (ram, 0xcab050, 1) = indirect((ram, 0xcab050, 1), (const, 0x100, 4)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (const, 0x100, 4) | inferred |
| 429 | 0x572a54 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x100, 4) | inferred |
| 430 | 0x572a54 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x100, 4) | inferred |
| 431 | 0x572a54 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x100, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x100, 4) | inferred |
| 432 | 0x572a54 | (ram, 0xcaafa0, 8) = indirect((ram, 0xcaafa0, 8), (const, 0x100, 4)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (const, 0x100, 4) | inferred |
| 433 | 0x572a54 | (ram, 0xcaafa8, 8) = indirect((ram, 0xcaafa8, 8), (const, 0x100, 4)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (const, 0x100, 4) | inferred |
| 434 | 0x572a54 | (ram, 0xcaafb0, 8) = indirect((ram, 0xcaafb0, 8), (const, 0x100, 4)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (const, 0x100, 4) | inferred |
| 435 | 0x572a54 | (ram, 0xcaafb8, 8) = indirect((ram, 0xcaafb8, 8), (const, 0x100, 4)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (const, 0x100, 4) | inferred |
| 436 | 0x572a54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x100, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x100, 4) | inferred |
| 437 | 0x572a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 438 | 0x572a54 | (ram, 0xcdc590, 2) = indirect((ram, 0xcdc590, 2), (const, 0x100, 4)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (const, 0x100, 4) | inferred |
| 439 | 0x572a54 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x100, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x100, 4) | inferred |
| 440 | 0x572a54 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x100, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x100, 4) | inferred |
| 441 | 0x572a54 | (unique, 0x1000037a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab020, 8)) | (unique, 0x1000037a, 8) | (const, 0x0, 8), (const, 0xcab020, 8) | inferred |
| 442 | 0x572a58 | (ram, 0xcaafc0, 4) = phi((ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4), (ram, 0xcaafc0, 4) | inferred |
| 443 | 0x572a58 | (ram, 0xcaafc4, 4) = phi((ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4), (ram, 0xcaafc4, 4) | inferred |
| 444 | 0x572a58 | (ram, 0xcaafc8, 4) = phi((ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4), (ram, 0xcaafc8, 4) | inferred |
| 445 | 0x572a58 | (ram, 0xcaafcc, 4) = phi((ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4), (ram, 0xcaafcc, 4) | inferred |
| 446 | 0x572a58 | (ram, 0xcaafd0, 4) = phi((ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4), (ram, 0xcaafd0, 4) | inferred |
| 447 | 0x572a58 | (ram, 0xcaafd8, 1) = phi((ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1), (ram, 0xcaafd8, 1) | inferred |
| 448 | 0x572a58 | (ram, 0xcaafe0, 4) = phi((ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4), (ram, 0xcaafe0, 4) | inferred |
| 449 | 0x572a58 | (ram, 0xcaafe4, 4) = phi((ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4), (ram, 0xcaafe4, 4) | inferred |
| 450 | 0x572a58 | (ram, 0xcaafe8, 4) = phi((ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4), (ram, 0xcaafe8, 4) | inferred |
| 451 | 0x572a58 | (ram, 0xcaaff0, 1) = phi((ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1), (ram, 0xcaaff0, 1) | inferred |
| 452 | 0x572a58 | (ram, 0xcaaff8, 8) = phi((ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8), (ram, 0xcaaff8, 8) | inferred |
| 453 | 0x572a58 | (ram, 0xcab000, 4) = phi((ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (ram, 0xcab000, 4), (ram, 0xcab000, 4) | inferred |
| 454 | 0x572a58 | (ram, 0xcab008, 1) = phi((ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (ram, 0xcab008, 1), (ram, 0xcab008, 1) | inferred |
| 455 | 0x572a58 | (ram, 0xcab010, 8) = phi((ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (ram, 0xcab010, 8), (ram, 0xcab010, 8) | inferred |
| 456 | 0x572a58 | (ram, 0xcab018, 4) = phi((ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (ram, 0xcab018, 4), (ram, 0xcab018, 4) | inferred |
| 457 | 0x572a58 | (ram, 0xcab020, 1) = phi((ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (ram, 0xcab020, 1), (ram, 0xcab020, 1) | inferred |
| 458 | 0x572a58 | (ram, 0xcab028, 4) = phi((ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (ram, 0xcab028, 4), (ram, 0xcab028, 4) | inferred |
| 459 | 0x572a58 | (ram, 0xcab02c, 4) = phi((ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (ram, 0xcab02c, 4), (ram, 0xcab02c, 4) | inferred |
| 460 | 0x572a58 | (ram, 0xcab030, 4) = phi((ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (ram, 0xcab030, 4), (ram, 0xcab030, 4) | inferred |
| 461 | 0x572a58 | (ram, 0xcab038, 1) = phi((ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1)) | (ram, 0xcab038, 1) | (ram, 0xcab038, 1), (ram, 0xcab038, 1), (ram, 0xcab038, 1) | inferred |
| 462 | 0x572a58 | (ram, 0xcab040, 8) = phi((ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8)) | (ram, 0xcab040, 8) | (ram, 0xcab040, 8), (ram, 0xcab040, 8), (ram, 0xcab040, 8) | inferred |
| 463 | 0x572a58 | (ram, 0xcab048, 4) = phi((ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4)) | (ram, 0xcab048, 4) | (ram, 0xcab048, 4), (ram, 0xcab048, 4), (ram, 0xcab048, 4) | inferred |
| 464 | 0x572a58 | (ram, 0xcab050, 1) = phi((ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1)) | (ram, 0xcab050, 1) | (ram, 0xcab050, 1), (ram, 0xcab050, 1), (ram, 0xcab050, 1) | inferred |
| 465 | 0x572a58 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 466 | 0x572a58 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 467 | 0x572a58 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 468 | 0x572a58 | (ram, 0xcaafa0, 8) = phi((ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8)) | (ram, 0xcaafa0, 8) | (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8), (ram, 0xcaafa0, 8) | inferred |
| 469 | 0x572a58 | (ram, 0xcaafa8, 8) = phi((ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8)) | (ram, 0xcaafa8, 8) | (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8), (ram, 0xcaafa8, 8) | inferred |
| 470 | 0x572a58 | (ram, 0xcaafb0, 8) = phi((ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8)) | (ram, 0xcaafb0, 8) | (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8), (ram, 0xcaafb0, 8) | inferred |
| 471 | 0x572a58 | (ram, 0xcaafb8, 8) = phi((ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8)) | (ram, 0xcaafb8, 8) | (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8), (ram, 0xcaafb8, 8) | inferred |
| 472 | 0x572a58 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 473 | 0x572a58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 474 | 0x572a58 | (ram, 0xcdc590, 2) = phi((ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2)) | (ram, 0xcdc590, 2) | (ram, 0xcdc590, 2), (ram, 0xcdc590, 2), (ram, 0xcdc590, 2) | inferred |
| 475 | 0x572a58 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 476 | 0x572a58 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 477 | 0x572a64 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c6, 1), (const, 0x0, 1) | inferred |
| 478 | 0x572a64 | if ((unique, 0x30c00, 1)) goto (ram, 0x572aac, 1) |  | (ram, 0x572aac, 1), (unique, 0x30c00, 1) | inferred |
| 479 | 0x572a64 | (unique, 0x100002c6, 1) = int_and((ram, 0xcab038, 1), (const, 0x1, 1)) | (unique, 0x100002c6, 1) | (ram, 0xcab038, 1), (const, 0x1, 1) | inferred |
| 480 | 0x572a70 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000382, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000382, 8) | inferred |
| 481 | 0x572a70 | (ram, 0xcaafc0, 4) = indirect((ram, 0xcaafc0, 4), (const, 0x119, 4)) | (ram, 0xcaafc0, 4) | (ram, 0xcaafc0, 4), (const, 0x119, 4) | inferred |
| 482 | 0x572a70 | (ram, 0xcaafc4, 4) = indirect((ram, 0xcaafc4, 4), (const, 0x119, 4)) | (ram, 0xcaafc4, 4) | (ram, 0xcaafc4, 4), (const, 0x119, 4) | inferred |
| 483 | 0x572a70 | (ram, 0xcaafc8, 4) = indirect((ram, 0xcaafc8, 4), (const, 0x119, 4)) | (ram, 0xcaafc8, 4) | (ram, 0xcaafc8, 4), (const, 0x119, 4) | inferred |
| 484 | 0x572a70 | (ram, 0xcaafcc, 4) = indirect((ram, 0xcaafcc, 4), (const, 0x119, 4)) | (ram, 0xcaafcc, 4) | (ram, 0xcaafcc, 4), (const, 0x119, 4) | inferred |
| 485 | 0x572a70 | (ram, 0xcaafd0, 4) = indirect((ram, 0xcaafd0, 4), (const, 0x119, 4)) | (ram, 0xcaafd0, 4) | (ram, 0xcaafd0, 4), (const, 0x119, 4) | inferred |
| 486 | 0x572a70 | (ram, 0xcaafd8, 1) = indirect((ram, 0xcaafd8, 1), (const, 0x119, 4)) | (ram, 0xcaafd8, 1) | (ram, 0xcaafd8, 1), (const, 0x119, 4) | inferred |
| 487 | 0x572a70 | (ram, 0xcaafe0, 4) = indirect((ram, 0xcaafe0, 4), (const, 0x119, 4)) | (ram, 0xcaafe0, 4) | (ram, 0xcaafe0, 4), (const, 0x119, 4) | inferred |
| 488 | 0x572a70 | (ram, 0xcaafe4, 4) = indirect((ram, 0xcaafe4, 4), (const, 0x119, 4)) | (ram, 0xcaafe4, 4) | (ram, 0xcaafe4, 4), (const, 0x119, 4) | inferred |
| 489 | 0x572a70 | (ram, 0xcaafe8, 4) = indirect((ram, 0xcaafe8, 4), (const, 0x119, 4)) | (ram, 0xcaafe8, 4) | (ram, 0xcaafe8, 4), (const, 0x119, 4) | inferred |
| 490 | 0x572a70 | (ram, 0xcaaff0, 1) = indirect((ram, 0xcaaff0, 1), (const, 0x119, 4)) | (ram, 0xcaaff0, 1) | (ram, 0xcaaff0, 1), (const, 0x119, 4) | inferred |
| 491 | 0x572a70 | (ram, 0xcaaff8, 8) = indirect((ram, 0xcaaff8, 8), (const, 0x119, 4)) | (ram, 0xcaaff8, 8) | (ram, 0xcaaff8, 8), (const, 0x119, 4) | inferred |
| 492 | 0x572a70 | (ram, 0xcab000, 4) = indirect((ram, 0xcab000, 4), (const, 0x119, 4)) | (ram, 0xcab000, 4) | (ram, 0xcab000, 4), (const, 0x119, 4) | inferred |
| 493 | 0x572a70 | (ram, 0xcab008, 1) = indirect((ram, 0xcab008, 1), (const, 0x119, 4)) | (ram, 0xcab008, 1) | (ram, 0xcab008, 1), (const, 0x119, 4) | inferred |
| 494 | 0x572a70 | (ram, 0xcab010, 8) = indirect((ram, 0xcab010, 8), (const, 0x119, 4)) | (ram, 0xcab010, 8) | (ram, 0xcab010, 8), (const, 0x119, 4) | inferred |
| 495 | 0x572a70 | (ram, 0xcab018, 4) = indirect((ram, 0xcab018, 4), (const, 0x119, 4)) | (ram, 0xcab018, 4) | (ram, 0xcab018, 4), (const, 0x119, 4) | inferred |
| 496 | 0x572a70 | (ram, 0xcab020, 1) = indirect((ram, 0xcab020, 1), (const, 0x119, 4)) | (ram, 0xcab020, 1) | (ram, 0xcab020, 1), (const, 0x119, 4) | inferred |
| 497 | 0x572a70 | (ram, 0xcab028, 4) = indirect((ram, 0xcab028, 4), (const, 0x119, 4)) | (ram, 0xcab028, 4) | (ram, 0xcab028, 4), (const, 0x119, 4) | inferred |
| 498 | 0x572a70 | (ram, 0xcab02c, 4) = indirect((ram, 0xcab02c, 4), (const, 0x119, 4)) | (ram, 0xcab02c, 4) | (ram, 0xcab02c, 4), (const, 0x119, 4) | inferred |
| 499 | 0x572a70 | (ram, 0xcab030, 4) = indirect((ram, 0xcab030, 4), (const, 0x119, 4)) | (ram, 0xcab030, 4) | (ram, 0xcab030, 4), (const, 0x119, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x572904\n0x572930"]
    BB1["Block 1\n0x572934\n0x572940"]
    BB2["Block 2\n0x572944\n0x572960"]
    BB3["Block 3\n0x572964\n0x572974"]
    BB4["Block 4\n0x572978\n0x572984"]
    BB5["Block 5\n0x572988\n0x5729b4"]
    BB6["Block 6\n0x5729b8\n0x5729c4"]
    BB7["Block 7\n0x5729c8\n0x5729d4"]
    BB8["Block 8\n0x5729d8\n0x572a04"]
    BB9["Block 9\n0x572a08\n0x572a14"]
    BB10["Block 10\n0x572a18\n0x572a24"]
    BB11["Block 11\n0x572a28\n0x572a54"]
    BB12["Block 12\n0x572a58\n0x572a64"]
    BB13["Block 13\n0x572a68\n0x572a74"]
    BB14["Block 14\n0x572a78\n0x572aa8"]
    BB15["Block 15\n0x572aac\n0x572ab8"]
    BB16["Block 16\n0x572abc\n0x572ac8"]
    BB17["Block 17\n0x572acc\n0x572afc"]
    BB18["Block 18\n0x572b00\n0x572b20"]
    BB19["Block 19\n0x572dc0\n0x572de4"]
    BB20["Block 20\n0x572de4\n0x572de4"]
    BB21["Block 21\n0x572de4\n0x572dec"]
    BB22["Block 22\n0x572df0\n0x572e2c"]
    BB23["Block 23\n0x572e30\n0x572e3c"]
    BB24["Block 24\n0x572e40\n0x572e40"]
    BB25["Block 25\n0x572e44\n0x572e48"]
    BB26["Block 26\n0x572e4c\n0x572e4c"]
    BB27["Block 27\n0x572d88\n0x572da8"]
    BB28["Block 28\n0x572e54\n0x572e54"]
    BB29["Block 29\n0x572e58\n0x572e58"]
    BB30["Block 30\n0x572e5c\n0x572e60"]
    BB31["Block 31\n0x572cb8\n0x572cd8"]
    BB32["Block 32\n0x572cdc\n0x572cf4"]
    BB33["Block 33\n0x572cf8\n0x572d04"]
    BB34["Block 34\n0x572d08\n0x572d84"]
    BB35["Block 35\n0x572c74\n0x572c94"]
    BB36["Block 36\n0x572c98\n0x572ca4"]
    BB37["Block 37\n0x572ca8\n0x572ca8"]
    BB38["Block 38\n0x572cac\n0x572cb4"]
    BB39["Block 39\n0x572b9c\n0x572bc0"]
    BB40["Block 40\n0x572bc4\n0x572be0"]
    BB41["Block 41\n0x572be0\n0x572be0"]
    BB42["Block 42\n0x572be0\n0x572c10"]
    BB43["Block 43\n0x572c14\n0x572c50"]
    BB44["Block 44\n0x573188\n0x5731b4"]
    BB45["Block 45\n0x5731f4\n0x5731f8"]
    BB46["Block 46\n0x5731b8\n0x5731c8"]
    BB47["Block 47\n0x5731cc\n0x5731cc"]
    BB48["Block 48\n0x5731d0\n0x5731f0"]
    BB49["Block 49\n0x573344\n0x573358"]
    BB50["Block 50\n0x572c54\n0x572c5c"]
    BB51["Block 51\n0x57335c\n0x573360"]
    BB52["Block 52\n0x572c60\n0x572c64"]
    BB53["Block 53\n0x572c68\n0x572c70"]
    BB54["Block 54\n0x573364\n0x573368"]
    BB55["Block 55\n0x57336c\n0x573370"]
    BB56["Block 56\n0x572b24\n0x572b34"]
    BB57["Block 57\n0x572e64\n0x572e8c"]
    BB58["Block 58\n0x572e8c\n0x572e8c"]
    BB59["Block 59\n0x572e8c\n0x572ebc"]
    BB60["Block 60\n0x572ec0\n0x572ed8"]
    BB61["Block 61\n0x572edc\n0x572ee8"]
    BB62["Block 62\n0x572eec\n0x572ef0"]
    BB63["Block 63\n0x572ef4\n0x572ef8"]
    BB64["Block 64\n0x572efc\n0x573044"]
    BB65["Block 65\n0x572b38\n0x572b3c"]
    BB66["Block 66\n0x573048\n0x57304c"]
    BB67["Block 67\n0x573050\n0x573064"]
    BB68["Block 68\n0x573068\n0x573078"]
    BB69["Block 69\n0x57307c\n0x5730a4"]
    BB70["Block 70\n0x5730a4\n0x5730a4"]
    BB71["Block 71\n0x5730a4\n0x5730d4"]
    BB72["Block 72\n0x5730d8\n0x5730f0"]
    BB73["Block 73\n0x5730f4\n0x573100"]
    BB74["Block 74\n0x573104\n0x573184"]
    BB75["Block 75\n0x572b40\n0x572b50"]
    BB76["Block 76\n0x572b54\n0x572b74"]
    BB77["Block 77\n0x572b74\n0x572b74"]
    BB78["Block 78\n0x572b74\n0x572b80"]
    BB79["Block 79\n0x5731fc\n0x573200"]
    BB80["Block 80\n0x572b84\n0x572b98"]
    BB81["Block 81\n0x573204\n0x57325c"]
    BB82["Block 82\n0x57325c\n0x57325c"]
    BB83["Block 83\n0x57325c\n0x573290"]
    BB84["Block 84\n0x573290\n0x573290"]
    BB85["Block 85\n0x573290\n0x5732b8"]
    BB86["Block 86\n0x5732b8\n0x5732b8"]
    BB87["Block 87\n0x5732b8\n0x5732d8"]
    BB88["Block 88\n0x57330c\n0x573330"]
    BB89["Block 89\n0x5732dc\n0x5732dc"]
    BB90["Block 90\n0x5732e0\n0x573308"]
    BB91["Block 91\n0x573334\n0x573340"]
    BB92["Block 92\n0x573374\n0x573394"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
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
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB56
    BB18 -->|"switch case"| BB39
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB31
    BB18 -->|"switch case"| BB27
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB92
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB92
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB92
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB92
    BB31 -->|"branch false"| BB92
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB92
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB92
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB92
    BB35 -->|"branch false"| BB92
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB92
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB92
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB55
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB54
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB92
    BB56 -->|"branch false"| BB65
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB92
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB92
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB92
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB92
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB92
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB92
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB75
    BB66 -->|"branch false"| BB92
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB92
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB92
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB92
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB92
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB92
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB92
    BB75 -->|"branch false"| BB92
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB91
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB92
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572904 | 0x572930 | 0 | 2 |
| 1 | 0x572934 | 0x572940 | 1 | 2 |
| 2 | 0x572944 | 0x572960 | 1 | 1 |
| 3 | 0x572964 | 0x572974 | 3 | 2 |
| 4 | 0x572978 | 0x572984 | 1 | 2 |
| 5 | 0x572988 | 0x5729b4 | 1 | 1 |
| 6 | 0x5729b8 | 0x5729c4 | 3 | 2 |
| 7 | 0x5729c8 | 0x5729d4 | 1 | 2 |
| 8 | 0x5729d8 | 0x572a04 | 1 | 1 |
| 9 | 0x572a08 | 0x572a14 | 3 | 2 |
| 10 | 0x572a18 | 0x572a24 | 1 | 2 |
| 11 | 0x572a28 | 0x572a54 | 1 | 1 |
| 12 | 0x572a58 | 0x572a64 | 3 | 2 |
| 13 | 0x572a68 | 0x572a74 | 1 | 2 |
| 14 | 0x572a78 | 0x572aa8 | 1 | 1 |
| 15 | 0x572aac | 0x572ab8 | 3 | 2 |
| 16 | 0x572abc | 0x572ac8 | 1 | 2 |
| 17 | 0x572acc | 0x572afc | 1 | 1 |
| 18 | 0x572b00 | 0x572b20 | 3 | 7 |
| 19 | 0x572dc0 | 0x572de4 | 1 | 2 |
| 20 | 0x572de4 | 0x572de4 | 1 | 1 |
| 21 | 0x572de4 | 0x572dec | 2 | 2 |
| 22 | 0x572df0 | 0x572e2c | 1 | 2 |
| 23 | 0x572e30 | 0x572e3c | 2 | 2 |
| 24 | 0x572e40 | 0x572e40 | 1 | 1 |
| 25 | 0x572e44 | 0x572e48 | 2 | 2 |
| 26 | 0x572e4c | 0x572e4c | 1 | 1 |
| 27 | 0x572d88 | 0x572da8 | 1 | 2 |
| 28 | 0x572e54 | 0x572e54 | 3 | 2 |
| 29 | 0x572e58 | 0x572e58 | 1 | 1 |
| 30 | 0x572e5c | 0x572e60 | 2 | 1 |
| 31 | 0x572cb8 | 0x572cd8 | 1 | 2 |
| 32 | 0x572cdc | 0x572cf4 | 1 | 2 |
| 33 | 0x572cf8 | 0x572d04 | 1 | 2 |
| 34 | 0x572d08 | 0x572d84 | 1 | 1 |
| 35 | 0x572c74 | 0x572c94 | 1 | 2 |
| 36 | 0x572c98 | 0x572ca4 | 1 | 2 |
| 37 | 0x572ca8 | 0x572ca8 | 1 | 1 |
| 38 | 0x572cac | 0x572cb4 | 2 | 1 |
| 39 | 0x572b9c | 0x572bc0 | 1 | 2 |
| 40 | 0x572bc4 | 0x572be0 | 1 | 2 |
| 41 | 0x572be0 | 0x572be0 | 1 | 1 |
| 42 | 0x572be0 | 0x572c10 | 2 | 2 |
| 43 | 0x572c14 | 0x572c50 | 1 | 2 |
| 44 | 0x573188 | 0x5731b4 | 1 | 2 |
| 45 | 0x5731f4 | 0x5731f8 | 2 | 1 |
| 46 | 0x5731b8 | 0x5731c8 | 1 | 2 |
| 47 | 0x5731cc | 0x5731cc | 1 | 2 |
| 48 | 0x5731d0 | 0x5731f0 | 1 | 1 |
| 49 | 0x573344 | 0x573358 | 1 | 1 |
| 50 | 0x572c54 | 0x572c5c | 1 | 2 |
| 51 | 0x57335c | 0x573360 | 2 | 1 |
| 52 | 0x572c60 | 0x572c64 | 1 | 2 |
| 53 | 0x572c68 | 0x572c70 | 1 | 1 |
| 54 | 0x573364 | 0x573368 | 3 | 1 |
| 55 | 0x57336c | 0x573370 | 4 | 1 |
| 56 | 0x572b24 | 0x572b34 | 1 | 2 |
| 57 | 0x572e64 | 0x572e8c | 1 | 2 |
| 58 | 0x572e8c | 0x572e8c | 1 | 1 |
| 59 | 0x572e8c | 0x572ebc | 2 | 2 |
| 60 | 0x572ec0 | 0x572ed8 | 1 | 2 |
| 61 | 0x572edc | 0x572ee8 | 1 | 2 |
| 62 | 0x572eec | 0x572ef0 | 1 | 2 |
| 63 | 0x572ef4 | 0x572ef8 | 1 | 2 |
| 64 | 0x572efc | 0x573044 | 1 | 1 |
| 65 | 0x572b38 | 0x572b3c | 1 | 2 |
| 66 | 0x573048 | 0x57304c | 1 | 2 |
| 67 | 0x573050 | 0x573064 | 1 | 2 |
| 68 | 0x573068 | 0x573078 | 1 | 2 |
| 69 | 0x57307c | 0x5730a4 | 1 | 2 |
| 70 | 0x5730a4 | 0x5730a4 | 1 | 1 |
| 71 | 0x5730a4 | 0x5730d4 | 2 | 2 |
| 72 | 0x5730d8 | 0x5730f0 | 1 | 2 |
| 73 | 0x5730f4 | 0x573100 | 1 | 2 |
| 74 | 0x573104 | 0x573184 | 1 | 1 |
| 75 | 0x572b40 | 0x572b50 | 1 | 2 |
| 76 | 0x572b54 | 0x572b74 | 1 | 2 |
| 77 | 0x572b74 | 0x572b74 | 1 | 1 |
| 78 | 0x572b74 | 0x572b80 | 2 | 2 |
| 79 | 0x5731fc | 0x573200 | 1 | 1 |
| 80 | 0x572b84 | 0x572b98 | 1 | 1 |
| 81 | 0x573204 | 0x57325c | 2 | 2 |
| 82 | 0x57325c | 0x57325c | 1 | 1 |
| 83 | 0x57325c | 0x573290 | 2 | 2 |
| 84 | 0x573290 | 0x573290 | 1 | 1 |
| 85 | 0x573290 | 0x5732b8 | 2 | 2 |
| 86 | 0x5732b8 | 0x5732b8 | 1 | 1 |
| 87 | 0x5732b8 | 0x5732d8 | 2 | 2 |
| 88 | 0x57330c | 0x573330 | 1 | 1 |
| 89 | 0x5732dc | 0x5732dc | 1 | 2 |
| 90 | 0x5732e0 | 0x573308 | 1 | 1 |
| 91 | 0x573334 | 0x573340 | 2 | 1 |
| 92 | 0x573374 | 0x573394 | 28 | 0 |

## Assembly CFG

**Basic Blocks:** 81 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x572904\n0x572933"]
    BB1["Block 1\n0x572934\n0x572943"]
    BB2["Block 2\n0x572944\n0x572963"]
    BB3["Block 3\n0x572964\n0x572977"]
    BB4["Block 4\n0x572978\n0x572987"]
    BB5["Block 5\n0x572988\n0x5729b7"]
    BB6["Block 6\n0x5729b8\n0x5729c7"]
    BB7["Block 7\n0x5729c8\n0x5729d7"]
    BB8["Block 8\n0x5729d8\n0x572a07"]
    BB9["Block 9\n0x572a08\n0x572a17"]
    BB10["Block 10\n0x572a18\n0x572a27"]
    BB11["Block 11\n0x572a28\n0x572a57"]
    BB12["Block 12\n0x572a58\n0x572a67"]
    BB13["Block 13\n0x572a68\n0x572a77"]
    BB14["Block 14\n0x572a78\n0x572aab"]
    BB15["Block 15\n0x572aac\n0x572abb"]
    BB16["Block 16\n0x572abc\n0x572acb"]
    BB17["Block 17\n0x572acc\n0x572aff"]
    BB18["Block 18\n0x572b00\n0x572b0f"]
    BB19["Block 19\n0x572b10\n0x572b1f"]
    BB20["Block 20\n0x572b20\n0x572b23"]
    BB21["Block 21\n0x572b24\n0x572b37"]
    BB22["Block 22\n0x572b38\n0x572b3f"]
    BB23["Block 23\n0x572b40\n0x572b53"]
    BB24["Block 24\n0x572b54\n0x572b83"]
    BB25["Block 25\n0x572b84\n0x572b9b"]
    BB26["Block 26\n0x572b9c\n0x572bc3"]
    BB27["Block 27\n0x572bc4\n0x572c13"]
    BB28["Block 28\n0x572c14\n0x572c53"]
    BB29["Block 29\n0x572c54\n0x572c5f"]
    BB30["Block 30\n0x572c60\n0x572c67"]
    BB31["Block 31\n0x572c68\n0x572c73"]
    BB32["Block 32\n0x572c74\n0x572c97"]
    BB33["Block 33\n0x572c98\n0x572ca7"]
    BB34["Block 34\n0x572ca8\n0x572cab"]
    BB35["Block 35\n0x572cac\n0x572cb7"]
    BB36["Block 36\n0x572cb8\n0x572cdb"]
    BB37["Block 37\n0x572cdc\n0x572cf7"]
    BB38["Block 38\n0x572cf8\n0x572d07"]
    BB39["Block 39\n0x572d08\n0x572d87"]
    BB40["Block 40\n0x572d88\n0x572dab"]
    BB41["Block 41\n0x572dac\n0x572dbb"]
    BB42["Block 42\n0x572dbc\n0x572dbf"]
    BB43["Block 43\n0x572dc0\n0x572def"]
    BB44["Block 44\n0x572df0\n0x572e2f"]
    BB45["Block 45\n0x572e30\n0x572e3f"]
    BB46["Block 46\n0x572e40\n0x572e43"]
    BB47["Block 47\n0x572e44\n0x572e4b"]
    BB48["Block 48\n0x572e4c\n0x572e4f"]
    BB49["Block 49\n0x572e50\n0x572e57"]
    BB50["Block 50\n0x572e58\n0x572e5b"]
    BB51["Block 51\n0x572e5c\n0x572e63"]
    BB52["Block 52\n0x572e64\n0x572ebf"]
    BB53["Block 53\n0x572ec0\n0x572edb"]
    BB54["Block 54\n0x572edc\n0x572eeb"]
    BB55["Block 55\n0x572eec\n0x572ef3"]
    BB56["Block 56\n0x572ef4\n0x572efb"]
    BB57["Block 57\n0x572efc\n0x573047"]
    BB58["Block 58\n0x573048\n0x57304f"]
    BB59["Block 59\n0x573050\n0x573067"]
    BB60["Block 60\n0x573068\n0x57307b"]
    BB61["Block 61\n0x57307c\n0x5730d7"]
    BB62["Block 62\n0x5730d8\n0x5730f3"]
    BB63["Block 63\n0x5730f4\n0x573103"]
    BB64["Block 64\n0x573104\n0x573187"]
    BB65["Block 65\n0x573188\n0x5731b7"]
    BB66["Block 66\n0x5731b8\n0x5731cb"]
    BB67["Block 67\n0x5731cc\n0x5731cf"]
    BB68["Block 68\n0x5731d0\n0x5731f3"]
    BB69["Block 69\n0x5731f4\n0x5731fb"]
    BB70["Block 70\n0x5731fc\n0x573203"]
    BB71["Block 71\n0x573204\n0x5732db"]
    BB72["Block 72\n0x5732dc\n0x5732df"]
    BB73["Block 73\n0x5732e0\n0x57330b"]
    BB74["Block 74\n0x57330c\n0x573333"]
    BB75["Block 75\n0x573334\n0x573343"]
    BB76["Block 76\n0x573344\n0x57335b"]
    BB77["Block 77\n0x57335c\n0x573363"]
    BB78["Block 78\n0x573364\n0x57336b"]
    BB79["Block 79\n0x57336c\n0x573373"]
    BB80["Block 80\n0x573374\n0x573397"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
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
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB80
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"COMPUTED JUMP"| BB21
    BB20 -->|"COMPUTED JUMP"| BB26
    BB20 -->|"COMPUTED JUMP"| BB32
    BB20 -->|"COMPUTED JUMP"| BB36
    BB20 -->|"COMPUTED JUMP"| BB40
    BB20 -->|"COMPUTED JUMP"| BB43
    BB21 -->|"CONDITIONAL JUMP"| BB52
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB58
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB80
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB70
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB71
    BB26 -->|"CONDITIONAL JUMP"| BB80
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB69
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB65
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB77
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB79
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB78
    BB32 -->|"CONDITIONAL JUMP"| BB80
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB80
    BB36 -->|"CONDITIONAL JUMP"| BB80
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB80
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB80
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB80
    BB40 -->|"CONDITIONAL JUMP"| BB80
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB51
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB80
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB80
    BB52 -->|"CONDITIONAL JUMP"| BB80
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB80
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB80
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB80
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB80
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB80
    BB58 -->|"CONDITIONAL JUMP"| BB80
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB80
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB80
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB80
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB80
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB80
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB80
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB76
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB79
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB78
    BB69 -->|"UNCONDITIONAL JUMP"| BB79
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x572904 | 0x572933 | 12 |
| 1 | 0x572934 | 0x572943 | 4 |
| 2 | 0x572944 | 0x572963 | 8 |
| 3 | 0x572964 | 0x572977 | 5 |
| 4 | 0x572978 | 0x572987 | 4 |
| 5 | 0x572988 | 0x5729b7 | 12 |
| 6 | 0x5729b8 | 0x5729c7 | 4 |
| 7 | 0x5729c8 | 0x5729d7 | 4 |
| 8 | 0x5729d8 | 0x572a07 | 12 |
| 9 | 0x572a08 | 0x572a17 | 4 |
| 10 | 0x572a18 | 0x572a27 | 4 |
| 11 | 0x572a28 | 0x572a57 | 12 |
| 12 | 0x572a58 | 0x572a67 | 4 |
| 13 | 0x572a68 | 0x572a77 | 4 |
| 14 | 0x572a78 | 0x572aab | 13 |
| 15 | 0x572aac | 0x572abb | 4 |
| 16 | 0x572abc | 0x572acb | 4 |
| 17 | 0x572acc | 0x572aff | 13 |
| 18 | 0x572b00 | 0x572b0f | 4 |
| 19 | 0x572b10 | 0x572b1f | 4 |
| 20 | 0x572b20 | 0x572b23 | 1 |
| 21 | 0x572b24 | 0x572b37 | 5 |
| 22 | 0x572b38 | 0x572b3f | 2 |
| 23 | 0x572b40 | 0x572b53 | 5 |
| 24 | 0x572b54 | 0x572b83 | 12 |
| 25 | 0x572b84 | 0x572b9b | 6 |
| 26 | 0x572b9c | 0x572bc3 | 10 |
| 27 | 0x572bc4 | 0x572c13 | 20 |
| 28 | 0x572c14 | 0x572c53 | 16 |
| 29 | 0x572c54 | 0x572c5f | 3 |
| 30 | 0x572c60 | 0x572c67 | 2 |
| 31 | 0x572c68 | 0x572c73 | 3 |
| 32 | 0x572c74 | 0x572c97 | 9 |
| 33 | 0x572c98 | 0x572ca7 | 4 |
| 34 | 0x572ca8 | 0x572cab | 1 |
| 35 | 0x572cac | 0x572cb7 | 3 |
| 36 | 0x572cb8 | 0x572cdb | 9 |
| 37 | 0x572cdc | 0x572cf7 | 7 |
| 38 | 0x572cf8 | 0x572d07 | 4 |
| 39 | 0x572d08 | 0x572d87 | 32 |
| 40 | 0x572d88 | 0x572dab | 9 |
| 41 | 0x572dac | 0x572dbb | 4 |
| 42 | 0x572dbc | 0x572dbf | 1 |
| 43 | 0x572dc0 | 0x572def | 12 |
| 44 | 0x572df0 | 0x572e2f | 16 |
| 45 | 0x572e30 | 0x572e3f | 4 |
| 46 | 0x572e40 | 0x572e43 | 1 |
| 47 | 0x572e44 | 0x572e4b | 2 |
| 48 | 0x572e4c | 0x572e4f | 1 |
| 49 | 0x572e50 | 0x572e57 | 2 |
| 50 | 0x572e58 | 0x572e5b | 1 |
| 51 | 0x572e5c | 0x572e63 | 2 |
| 52 | 0x572e64 | 0x572ebf | 23 |
| 53 | 0x572ec0 | 0x572edb | 7 |
| 54 | 0x572edc | 0x572eeb | 4 |
| 55 | 0x572eec | 0x572ef3 | 2 |
| 56 | 0x572ef4 | 0x572efb | 2 |
| 57 | 0x572efc | 0x573047 | 83 |
| 58 | 0x573048 | 0x57304f | 2 |
| 59 | 0x573050 | 0x573067 | 6 |
| 60 | 0x573068 | 0x57307b | 5 |
| 61 | 0x57307c | 0x5730d7 | 23 |
| 62 | 0x5730d8 | 0x5730f3 | 7 |
| 63 | 0x5730f4 | 0x573103 | 4 |
| 64 | 0x573104 | 0x573187 | 33 |
| 65 | 0x573188 | 0x5731b7 | 12 |
| 66 | 0x5731b8 | 0x5731cb | 5 |
| 67 | 0x5731cc | 0x5731cf | 1 |
| 68 | 0x5731d0 | 0x5731f3 | 9 |
| 69 | 0x5731f4 | 0x5731fb | 2 |
| 70 | 0x5731fc | 0x573203 | 2 |
| 71 | 0x573204 | 0x5732db | 54 |
| 72 | 0x5732dc | 0x5732df | 1 |
| 73 | 0x5732e0 | 0x57330b | 11 |
| 74 | 0x57330c | 0x573333 | 10 |
| 75 | 0x573334 | 0x573343 | 4 |
| 76 | 0x573344 | 0x57335b | 6 |
| 77 | 0x57335c | 0x573363 | 2 |
| 78 | 0x573364 | 0x57336b | 2 |
| 79 | 0x57336c | 0x573373 | 2 |
| 80 | 0x573374 | 0x573397 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 18 | 27 |
| 28 | 29 |
| 28 | 30 |
| 18 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 18 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 18 | 39 |
| 39 | 40 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 43 | 50 |
| 43 | 51 |
| 50 | 52 |
| 52 | 53 |
| 43 | 54 |
| 42 | 55 |
| 18 | 56 |
| 56 | 57 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 56 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 65 | 75 |
| 75 | 76 |
| 78 | 79 |
| 78 | 80 |
| 78 | 81 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 87 | 91 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 7 | 0..6 | 56, 39, 35, 31, 27, 19, 92 | out_edges=7 |
| indirect_branch | 18 | 0x572b20 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEGlobalWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a270, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |

## Call Graph

```mermaid
flowchart LR
    ServiceAmbientGunFire["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> ServiceAmbientGunFire
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ServiceAmbientGunFire -->|"call"| __cxa_guard_release_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    ServiceAmbientGunFire -->|"call"| FindPlayerCoors_callee
    ReportWeaponEvent_callee["ReportWeaponEvent"]
    ServiceAmbientGunFire -->|"call"| ReportWeaponEvent_callee
    StopSound_callee["StopSound"]
    ServiceAmbientGunFire -->|"call"| StopSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ServiceAmbientGunFire -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ServiceAmbientGunFire -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ServiceAmbientGunFire -->|"call"| RequestNewSound_callee
    StopSound_callee["StopSound"]
    ServiceAmbientGunFire -->|"call"| StopSound_callee
    StopSound_callee["StopSound"]
    ServiceAmbientGunFire -->|"call"| StopSound_callee
    StopSound_callee["StopSound"]
    ServiceAmbientGunFire -->|"call"| StopSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ServiceAmbientGunFire -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ServiceAmbientGunFire -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ServiceAmbientGunFire -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    ServiceAmbientGunFire -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ServiceAmbientGunFire -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    ServiceAmbientGunFire -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ServiceAmbientGunFire -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ServiceAmbientGunFire -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ServiceAmbientGunFire -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ServiceAmbientGunFire -->|"call"| RequestNewSound_callee
    rand_callee["rand"]
    ServiceAmbientGunFire -->|"call"| rand_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    rand_callee["rand"]
    ServiceAmbientGunFire -->|"call"| rand_callee
    rand_callee["rand"]
    ServiceAmbientGunFire -->|"call"| rand_callee
    cosf_callee["cosf"]
    ServiceAmbientGunFire -->|"call"| cosf_callee
    sinf_callee["sinf"]
    ServiceAmbientGunFire -->|"call"| sinf_callee
    None_callee[""]
    ServiceAmbientGunFire -->|"call"| None_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ServiceAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    _CAESound_callee["~CAESound"]
    ServiceAmbientGunFire -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x328f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x57293c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x572960` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x572980` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5729b4` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5729d0` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x572a04` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x572a20` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x572a54` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x572a70` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x572aa8` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x572ac4` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x572afc` | No | Yes | __cxa_guard_release |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x572bc8` | No | Yes | FindPlayerCoors |
| `ReportWeaponEvent` | `CAudioEngine` | `0x31a270` | `0x572c3c` | No | Yes | ReportWeaponEvent |
| `StopSound` | `CAESound` | `0x31df80` | `0x572ca8` | No | Yes | StopSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x572cec` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572d48` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x572d70` | No | Yes | RequestNewSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x572e40` | No | Yes | StopSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x572e4c` | No | Yes | StopSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x572e58` | No | Yes | StopSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x572ed0` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572f44` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x572f6c` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572fac` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x572fcc` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x573014` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x573034` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5730e8` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x57313c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x573160` | No | Yes | RequestNewSound |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x573188` | No | Yes | rand |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5731c0` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5731d8` | No | Yes | GetRandomNumberInRange |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x573204` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x573228` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x573244` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x573270` | No | Yes | sinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5732c4` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5732d0` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5732e8` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573314` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573334` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57334c` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573364` | No | Yes | GetRandomNumberInRange |
| `~CAESound` | `CAESound` | `0x326db0` | `0x573378` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945838` | — | — | DATA | No | Yes |
| `0x328f1c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8766c0` | — | — | INDIRECTION | No | Yes |
| `0x8c7790` | — | — | DATA | No | Yes |

## Class Context: `CAEGlobalWeaponAudioEntity`

```mermaid
classDiagram
    class CAEGlobalWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        CPhysical * m_pGunFirePhysical
        int8 m_nLastMissileFrequencyIndex
        undefined ?
        undefined ?
        AddAudioEvent()
        ServiceAmbientGunFire()
        AddAudioEvent()
        ProjectileFire()
        virtual UpdateParameters()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f610`
