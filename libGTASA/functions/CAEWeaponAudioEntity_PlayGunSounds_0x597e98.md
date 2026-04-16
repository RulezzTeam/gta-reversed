# Function: `PlayGunSounds`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayGunSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597e98` |
| **Signature** | `void PlayGunSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 DryFireID, Int16 SubID, Int16 MainLeftID, Int16 MainRightID, Int16 TailID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fPrimaryFrequencyScalingFactor, float fTailFrequencyScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 454 |
| **Body Range** | `0x597e98` .. `0x5985af` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:805
DWARF DIE: 92c407
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayGunSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 DryFireID, Int16 SubID, Int16 MainLeftID, Int16 MainRightID, Int16 TailID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fPrimaryFrequencyScalingFactor, float fTailFrequencyScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597e98
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayGunSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 DryFireID, Int16 SubID, Int16 MainLeftID, Int16 MainRightID, Int16 TailID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fPrimaryFrequencyScalingFactor, float fTailFrequencyScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: GetPositionRelativeToCamera @ 0x31f060 | CAEAudioEnvironment
 * CALLEE: GetDistanceAttenuation @ 0x322100 | CAEAudioEnvironment
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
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
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: char | char
 * TYPE: CAESound * | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:805
   DWARF DIE: 92c407
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayGunSounds(CAEWeaponAudioEntity * this, CPhysical *
   pParentPhysical, Int16 DryFireID, Int16 SubID, Int16 MainLeftID, Int16 MainRightID, Int16 TailID,
   tAudioEvent AudioEvent, float fVolumeOffsetdB, float fPrimaryFrequencyScalingFactor, float
   fTailFrequencyScalingFactor) */

void __thiscall
CAEWeaponAudioEntity::PlayGunSounds
          (CAEWeaponAudioEntity *this,CPhysical *pParentPhysical,Int16 DryFireID,Int16 SubID,
          Int16 MainLeftID,Int16 MainRightID,Int16 TailID,tAudioEvent AudioEvent,
          float fVolumeOffsetdB,float fPrimaryFrequencyScalingFactor,
          float fTailFrequencyScalingFactor)

{
  byte bVar1;
  CAESound *pCVar2;
  RwV3d *pRVar3;
  char cVar4;
  char cVar5;
  Bool8 BVar6;
  tAudioEvent tVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector local_b0;
  
                    /* Unresolved local var: float fRolloffFactor@[???]
                       Unresolved local var: UInt32 CurrentTimeMs@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: float fShotFrequencyScalingFactor@[???]
                       Unresolved local var: float fStereoShotVolume@[???]
                       Unresolved local var: float fMonoShotVolume@[???]
                       Unresolved local var: float fFrequencyScalingFactorR@[???]
                       Unresolved local var: float fFrequencyScalingFactorL@[???]
                       Unresolved local var: CVector vRelativePosition@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: float fNormalisedDistance@[???]
                       Unresolved local var: float fTailVolume@[???]
                       Unresolved local var: float fDistanceRatio@[???]
                       Unresolved local var: float fStereoVolumeRatio@[???]
                       Unresolved local var: float fMonoVolumeRatio@[???]
                       Unresolved local var: Int8 WeaponPlaneFrequencyIndex@[???]
                       Unresolved local var: CVector vLeft@[???]
                       Unresolved local var: CVector vRight@[???] */
  BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar6 == '\0') {
    BVar6 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar6 == '\0') {
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
    }
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (this->m_nLastGunFireTimeMs + 0x19 <= CTimer::m_snTimeInMilliseconds) {
      this->m_nLastGunFireTimeMs = CTimer::m_snTimeInMilliseconds;
      cVar5 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
      if (AudioEvent == 0x95) {
        cVar4 = this->m_nLastWeaponPlaneFrequencyIndex;
        bVar1 = cVar4 + 2;
        if (-1 < cVar4 + 1) {
          bVar1 = cVar4 + 1;
        }
        cVar4 = (char)(cVar4 + 1) - (bVar1 & 0xfe);
        this->m_nLastWeaponPlaneFrequencyIndex = cVar4;
        fVar14 = 1.6;
        fVar13 = gfWeaponPlaneFrequencyVariations[cVar4] * 0.7937 * fPrimaryFrequencyScalingFactor;
      }
      else {
        fVar14 = 1.8;
        fVar13 = fPrimaryFrequencyScalingFactor * 0.7937;
        if (AudioEvent != 0x98) {
          fVar14 = 1.0;
          fVar13 = fPrimaryFrequencyScalingFactor;
        }
      }
      fVar12 = (float)(int)cVar5 + fVolumeOffsetdB;
      if (DryFireID != -1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
        pRVar3 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pRVar3 = (RwV3d *)&pCVar8->tx;
        }
        pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
        CAESound::Initialise
                  (pCVar2,5,DryFireID,&this->super_CAEAudioEntity,(CVector)*pRVar3,fVar12,
                   fVar14 * 0.66,fVar13,1.0,'\0',0x84,0.0,0);
        CAESound::RegisterWithPhysicalEntity(pCVar2,&pParentPhysical->super_CEntity);
        if ((AudioEvent == 0x98) || (AudioEvent == 0x96)) {
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
          (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 6;
        }
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
      }
      if (SubID != -1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
        pRVar3 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pRVar3 = (RwV3d *)&pCVar8->tx;
        }
        pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
        CAESound::Initialise
                  (pCVar2,5,SubID,&this->super_CAEAudioEntity,(CVector)*pRVar3,fVar12,fVar14 * 0.9,
                   fVar13,1.0,'\0',0x84,0.0,0);
        CAESound::RegisterWithPhysicalEntity(pCVar2,&pParentPhysical->super_CEntity);
        if ((AudioEvent == 0x98) || (AudioEvent == 0x96)) {
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
          (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 6;
        }
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
      }
      fVar15 = -100.0;
      fVar10 = fVar12;
      if ((AudioEvent != 0x95) && (AudioEvent != 0x98)) {
        CAEAudioEnvironment::GetPositionRelativeToCamera(&local_b0,(CPlaceable *)pParentPhysical);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar9 = SQRT(local_b0.super_RwV3d.y * local_b0.super_RwV3d.y +
                     local_b0.super_RwV3d.x * local_b0.super_RwV3d.x +
                     local_b0.super_RwV3d.z * local_b0.super_RwV3d.z) / (fVar14 * 1.25);
        if (fVar9 <= 5.0 / fVar14) {
          fVar15 = CAEAudioEnvironment::GetDistanceAttenuation(fVar9);
          fVar15 = fVar12 + -3.0 + fVar15;
          fVar10 = fVar12 + -3.0;
        }
        else {
          fVar11 = 12.0 / fVar14;
          if (fVar9 < fVar11) {
            fVar10 = (fVar11 - fVar9) / (fVar11 - 5.0 / fVar14);
            fVar11 = log10f(fVar10 * 0.7071);
            fVar15 = CAEAudioEnvironment::GetDistanceAttenuation(fVar9);
            fVar15 = fVar15 + fVar12 + fVar11 * 20.0;
                    /* Begin: inline float Log10(float x) */
            fVar10 = log10f((1.0 - fVar10) * 0.29290003 + 0.7071);
            fVar10 = fVar12 + fVar10 * 20.0;
          }
        }
      }
      fVar9 = CAEAudioUtility::GetRandomNumberInRange(-0.02,0.02);
      fVar13 = fVar13 + fVar13 * fVar9;
      if (MainLeftID != -1) {
        pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
        CAESound::Initialise
                  (pCVar2,5,MainLeftID,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),
                   fVar15,fVar14 * 1.25,fVar13,1.0,'\0',0x1005,0.0,0);
        if ((AudioEvent == 0x98) || (AudioEvent == 0x96)) {
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
          (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 6;
        }
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
      }
      if (MainRightID != -1) {
        pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
        CAESound::Initialise
                  (pCVar2,5,MainRightID,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),
                   fVar15,fVar14 * 1.25,fVar13,1.0,'\0',0x1005,0.0,0);
        if ((AudioEvent == 0x98) || (AudioEvent == 0x96)) {
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
          (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 6;
        }
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
      }
      if (MainLeftID != -1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
        pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
        pRVar3 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pRVar3 = (RwV3d *)&pCVar8->tx;
        }
        CAESound::Initialise
                  (pCVar2,5,MainLeftID,&this->super_CAEAudioEntity,(CVector)*pRVar3,fVar10,
                   fVar14 * 1.25,fVar13,1.0,'\0',0x84,0.0,0);
        CAESound::RegisterWithPhysicalEntity(pCVar2,&pParentPhysical->super_CEntity);
        if ((AudioEvent == 0x98) || (AudioEvent == 0x96)) {
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
          (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 6;
        }
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
      }
      if (MainRightID != -1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
        pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
        pRVar3 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pRVar3 = (RwV3d *)&pCVar8->tx;
        }
        CAESound::Initialise
                  (pCVar2,5,MainRightID,&this->super_CAEAudioEntity,(CVector)*pRVar3,fVar10,
                   fVar14 * 1.25,fVar13,1.0,'\0',0x84,0.0,0);
        CAESound::RegisterWithPhysicalEntity(pCVar2,&pParentPhysical->super_CEntity);
        if ((AudioEvent == 0x98) || (AudioEvent == 0x96)) {
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
          (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 6;
        }
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
      }
      if (((TailID != -1) && (AudioEvent != 0x95)) && (AudioEvent != 0x98)) {
        BVar6 = CAEAudioUtility::ResolveProbability(0.5);
        fVar13 = fTailFrequencyScalingFactor;
        fVar10 = fTailFrequencyScalingFactor * 1.18921;
        if (BVar6 != '\0') {
          fVar13 = fTailFrequencyScalingFactor * 1.18921;
          fVar10 = fTailFrequencyScalingFactor;
        }
        CAEAudioEnvironment::GetPositionRelativeToCamera(&local_b0,(CPlaceable *)pParentPhysical);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar14 = fVar14 * 3.5;
        fVar15 = CAEAudioEnvironment::GetDistanceAttenuation
                           (SQRT(local_b0.super_RwV3d.y * local_b0.super_RwV3d.y +
                                 local_b0.super_RwV3d.x * local_b0.super_RwV3d.x +
                                 local_b0.super_RwV3d.z * local_b0.super_RwV3d.z) / fVar14);
        pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
        fVar12 = (float)NEON_fminnm(fVar12 + -20.0 + fVar15,0);
        CAESound::Initialise
                  (pCVar2,5,TailID,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),fVar12,
                   fVar14,fVar13,1.0,'\0',0x1405,0.0,0);
        tVar7 = 7;
        if (AudioEvent != 0x96) {
          tVar7 = 1;
        }
        (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = tVar7;
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
        CAESound::Initialise
                  (pCVar2,5,TailID,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),fVar12,
                   fVar14,fVar10,1.0,'\0',0x1405,0.0,0);
        (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = tVar7;
        CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597e98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x597e98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x597f04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002c8, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 3 | `0x597f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x597f04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x597f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x597f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x597f04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x597f04` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x597f0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x597f0c` | **CBRANCH** | `` | `(ram, 0x597f98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x597f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x597f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x597f20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Integer addition |
| 14 | `0x597f24` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x597f28` | **CBRANCH** | `` | `(ram, 0x5984c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x597f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 17 | `0x597f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x597f2c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x597f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x597f38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x95, 4)` | Integer equality comparison (==) |
| 21 | `0x597f40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4038, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x597f40` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x597f40` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x597f44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 25 | `0x597f44` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x597f48` | **CBRANCH** | `` | `(ram, 0x597fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x597f4c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x597f4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x597f50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x597f50` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x597f54` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer addition |
| 32 | `0x597f58` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 33 | `0x597f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 34 | `0x597f5c` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer addition |
| 35 | `0x597f5c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x22f00, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x597f68` | **INT_AND** | `(unique, 0x10000263, 1)` | `(unique, 0x3c500, 1), (const, 0xfe, 1)` | Bitwise AND |
| 37 | `0x597f6c` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x10000261, 1), (unique, 0x10000263, 1)` | Integer subtraction |
| 38 | `0x597f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 39 | `0x597f74` | **SUBPIECE** | `(unique, 0x10000261, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x597f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x597f74` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x597f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x597f78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x597f7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 45 | `0x597f7c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0x9853bc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x597f7c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002c0, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x597f88` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3fcccccd, 4)` | Direct copy/assignment of a value |
| 48 | `0x597f8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f4b2fec, 4)` | Floating-point multiplication |
| 49 | `0x597f90` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x597f94` | **BRANCH** | `` | `(ram, 0x597fe8, 1)` | Unconditional jump to target address |
| 51 | `0x597f94` | **COPY** | `(unique, 0x100006e2, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 52 | `0x597f94` | **COPY** | `(unique, 0x100006ee, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 53 | `0x597fa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000318, 8)` | Direct function call |
| 54 | `0x597fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x597fa0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x597fa0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x597fa8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x597fa8` | **CBRANCH** | `` | `(ram, 0x5984c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x597fbc` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002d0, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 60 | `0x597fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x597fbc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x597fbc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x597fc0` | **BRANCH** | `` | `(ram, 0x5984c0, 1)` | Unconditional jump to target address |
| 64 | `0x597fd0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| 65 | `0x597fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer inequality comparison (!=) |
| 66 | `0x597fd8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 67 | `0x597fdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f4b2fec, 4)` | Floating-point multiplication |
| 68 | `0x597fe0` | **CBRANCH** | `` | `(ram, 0x597fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x597fe0` | **COPY** | `(unique, 0x100006e6, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 70 | `0x597fe0` | **COPY** | `(unique, 0x100006f2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 71 | `0x597fe4` | **COPY** | `(unique, 0x100006ea, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 72 | `0x597fe4` | **COPY** | `(unique, 0x100006f6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 73 | `0x597fe8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100006e2, 4), (unique, 0x100006e6, 4), (unique, 0x100006ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x597fe8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100006ee, 4), (unique, 0x100006f2, 4), (unique, 0x100006f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x597fe8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x597fe8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x597ff0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 78 | `0x597ff4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 79 | `0x597ff4` | **CBRANCH** | `` | `(ram, 0x598088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x597ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x597ff8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x597ff8` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x597ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x598000` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x598000` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x598000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x598008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x59800c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x598010` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x598010` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d2, 8), (unique, 0x100006da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x598010` | **COPY** | `(unique, 0x100006d2, 8)` | `(unique, 0x1000071e, 8)` | Direct copy/assignment of a value |
| 92 | `0x598010` | **COPY** | `(unique, 0x100006da, 8)` | `(unique, 0x10000726, 8)` | Direct copy/assignment of a value |
| 93 | `0x598010` | **CAST** | `(unique, 0x1000071e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x598010` | **CAST** | `(unique, 0x10000726, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x598018` | **LOAD** | `(unique, 0x10000267, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 96 | `0x59801c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x59801c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000380, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x598020` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| 99 | `0x598050` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 100 | `0x598050` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x598050` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x598050` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x598050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x598050` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x598050` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x598050` | **CAST** | `(unique, 0x10000736, 12)` | `(unique, 0x10000267, 12)` | Type cast without changing bit representation |
| 107 | `0x59805c` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000742, 8)` | Direct function call |
| 108 | `0x59805c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59805c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x59805c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x59805c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x59805c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x59805c` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x598060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| 115 | `0x598064` | **CBRANCH** | `` | `(ram, 0x598070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x598068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| 117 | `0x59806c` | **CBRANCH** | `` | `(ram, 0x598078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x598074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 119 | `0x598074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x598074` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x598074` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x598074` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000390, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x598074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000512, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x598078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x598078` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x598084` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100002d8, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x598084` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x598084` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x598084` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x598084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x598084` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x598084` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x598088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x598088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x598088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x598088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x598088` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x598090` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 139 | `0x598090` | **CBRANCH** | `` | `(ram, 0x598124, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x598094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x598094` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x598094` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x598094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000522, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x59809c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x59809c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x59809c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5980a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5980a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x5980ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5980ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c2, 8), (unique, 0x100006ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5980ac` | **COPY** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000074a, 8)` | Direct copy/assignment of a value |
| 152 | `0x5980ac` | **COPY** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000752, 8)` | Direct copy/assignment of a value |
| 153 | `0x5980ac` | **CAST** | `(unique, 0x1000074a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 154 | `0x5980ac` | **CAST** | `(unique, 0x10000752, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x5980b4` | **LOAD** | `(unique, 0x10000273, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 156 | `0x5980b8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5980b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5980bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 159 | `0x5980ec` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 160 | `0x5980ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5980ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5980ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5980ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5980ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5980ec` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x5980ec` | **CAST** | `(unique, 0x10000762, 12)` | `(unique, 0x10000273, 12)` | Type cast without changing bit representation |
| 167 | `0x5980f8` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000076e, 8)` | Direct function call |
| 168 | `0x5980f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5980f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5980f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5980f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5980f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5980f8` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x5980fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| 175 | `0x598100` | **CBRANCH** | `` | `(ram, 0x59810c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x598104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| 177 | `0x598108` | **CBRANCH** | `` | `(ram, 0x598114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x598110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 179 | `0x598110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x598110` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x598110` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x598110` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x100003d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x598110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x598114` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x598114` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x598120` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100002e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 187 | `0x598120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x598120` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x598120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x598120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x598120` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x598120` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x598124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x598124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x598124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x598124` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x598124` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x598128` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 199 | `0x59812c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x95, 4)` | Integer inequality comparison (!=) |
| 200 | `0x598130` | **CBRANCH** | `` | `(ram, 0x59813c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x598130` | **COPY** | `(unique, 0x10000706, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 202 | `0x598134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer inequality comparison (!=) |
| 203 | `0x598138` | **CBRANCH** | `` | `(ram, 0x5984f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x598140` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000706, 4), (unique, 0x100006fe, 4), (unique, 0x10000702...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x598140` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x598140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x598140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x598140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x598140` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x598140` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x598150` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (const, 0xbca3d70a, 4), (const, 0x3ca3d70a, 4)` | Direct function call |
| 212 | `0x598150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x598150` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x598150` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x598150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x598150` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x59815c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 218 | `0x59815c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x598160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 220 | `0x598160` | **CBRANCH** | `` | `(ram, 0x5981d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x598164` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x598164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x59816c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 224 | `0x5981a8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 225 | `0x5981a8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 226 | `0x5981a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5981a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5981a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5981a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5981a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5981a8` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x5981a8` | **CAST** | `(unique, 0x10000786, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 233 | `0x5981ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| 234 | `0x5981b0` | **CBRANCH** | `` | `(ram, 0x5981bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5981b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| 236 | `0x5981b8` | **CBRANCH** | `` | `(ram, 0x5981c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5981c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 238 | `0x5981c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5981c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5981c0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5981c0` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x100003f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5981c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000562, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5981c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5981c4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5981d0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100002e8, 8), (unique, 0x23700, 8)` | Direct function call |
| 246 | `0x5981d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5981d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5981d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5981d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5981d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5981d0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5981d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5981d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5981d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5981d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5981d4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5981dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 258 | `0x5981dc` | **CBRANCH** | `` | `(ram, 0x598250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5981e4` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5981e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000408, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5981e8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 262 | `0x598224` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 263 | `0x598224` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x598224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x598224` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x598224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x598224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x598224` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x598224` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x598224` | **CAST** | `(unique, 0x1000079a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 271 | `0x598228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| 272 | `0x59822c` | **CBRANCH** | `` | `(ram, 0x598238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x598230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| 274 | `0x598234` | **CBRANCH** | `` | `(ram, 0x598240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x59823c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 276 | `0x59823c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x59823c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x59823c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x59823c` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000418, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x59823c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x598240` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x598240` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x59824c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100002f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 284 | `0x59824c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x59824c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x59824c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x59824c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x59824c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x59824c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x598250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x598250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x598250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x598250` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x598250` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x598258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 296 | `0x598258` | **CBRANCH** | `` | `(ram, 0x5982e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x59825c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x59825c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x59825c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x59825c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x598260` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x598260` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x598260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000059a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x598264` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x598264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000448, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x59826c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x598270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x598274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x598274` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006b2, 8), (unique, 0x100006ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x598274` | **COPY** | `(unique, 0x100006b2, 8)` | `(unique, 0x100007a6, 8)` | Direct copy/assignment of a value |
| 311 | `0x598274` | **COPY** | `(unique, 0x100006ba, 8)` | `(unique, 0x100007ae, 8)` | Direct copy/assignment of a value |
| 312 | `0x598274` | **CAST** | `(unique, 0x100007a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x598274` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 314 | `0x59827c` | **LOAD** | `(unique, 0x1000027f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 315 | `0x598280` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 316 | `0x5982b0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 317 | `0x5982b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5982b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5982b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5982b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5982b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5982b0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x5982b0` | **CAST** | `(unique, 0x100007be, 12)` | `(unique, 0x1000027f, 12)` | Type cast without changing bit representation |
| 324 | `0x5982bc` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100007ca, 8)` | Direct function call |
| 325 | `0x5982bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5982bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5982bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5982bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5982bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5982bc` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x5982c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| 332 | `0x5982c4` | **CBRANCH** | `` | `(ram, 0x5982d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x5982c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| 334 | `0x5982cc` | **CBRANCH** | `` | `(ram, 0x5982d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x5982d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 336 | `0x5982d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5982d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5982d4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5982d4` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000460, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5982d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5982d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5982d8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5982e4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100002f8, 8), (unique, 0x23700, 8)` | Direct function call |
| 344 | `0x5982e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5982e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5982e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5982e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5982e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5982e4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5982e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5982e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5982e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5982e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5982e8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5982f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 356 | `0x5982f0` | **CBRANCH** | `` | `(ram, 0x598380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 357 | `0x5982f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x5982f4` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5982f4` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5982f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5982f8` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5982f8` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5982f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5982fc` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5982fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000490, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x598304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x598308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 368 | `0x59830c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x59830c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006a2, 8), (unique, 0x100006aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x59830c` | **COPY** | `(unique, 0x100006a2, 8)` | `(unique, 0x100007d2, 8)` | Direct copy/assignment of a value |
| 371 | `0x59830c` | **COPY** | `(unique, 0x100006aa, 8)` | `(unique, 0x100007da, 8)` | Direct copy/assignment of a value |
| 372 | `0x59830c` | **CAST** | `(unique, 0x100007d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 373 | `0x59830c` | **CAST** | `(unique, 0x100007da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 374 | `0x598314` | **LOAD** | `(unique, 0x1000028b, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 375 | `0x598318` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 376 | `0x598348` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 377 | `0x598348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x598348` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x598348` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x598348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x598348` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x598348` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x598348` | **CAST** | `(unique, 0x100007ea, 12)` | `(unique, 0x1000028b, 12)` | Type cast without changing bit representation |
| 384 | `0x598354` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100007f6, 8)` | Direct function call |
| 385 | `0x598354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x598354` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x598354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x598354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x598354` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x598354` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 391 | `0x598358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer equality comparison (==) |
| 392 | `0x59835c` | **CBRANCH** | `` | `(ram, 0x598368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x598360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| 394 | `0x598364` | **CBRANCH** | `` | `(ram, 0x598370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x59836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 396 | `0x59836c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x59836c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x59836c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x59836c` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100004a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x59836c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x598370` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x598370` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x59837c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000300, 8), (unique, 0x23700, 8)` | Direct function call |
| 404 | `0x59837c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x59837c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x59837c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x59837c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x59837c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x59837c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x598380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x598380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x598380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x598380` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x598380` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x598388` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 416 | `0x598388` | **CBRANCH** | `` | `(ram, 0x5984c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x59838c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x95, 4)` | Integer inequality comparison (!=) |
| 418 | `0x598390` | **CBRANCH** | `` | `(ram, 0x5984c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x598394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x98, 4)` | Integer inequality comparison (!=) |
| 420 | `0x598398` | **CBRANCH** | `` | `(ram, 0x5984c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5983a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 422 | `0x5983a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5983a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5983a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5983a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5983a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5983ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 428 | `0x5983b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f983809, 4)` | Floating-point multiplication |
| 429 | `0x5983bc` | **CBRANCH** | `` | `(ram, 0x5983c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 430 | `0x5983bc` | **COPY** | `(unique, 0x1000070e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 431 | `0x5983bc` | **COPY** | `(unique, 0x10000716, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 432 | `0x5983c0` | **COPY** | `(unique, 0x10000712, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 433 | `0x5983c0` | **COPY** | `(unique, 0x1000071a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 434 | `0x5983c4` | **CALL** | `` | `(ram, 0x31f060, 8), (register, 0x8, 8), (unique, 0x100007fe, 8)` | Direct function call |
| 435 | `0x5983c4` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x1000070e, 4), (unique, 0x10000712, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5983c4` | **MULTIEQUAL** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000716, 4), (unique, 0x1000071a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5983c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5983c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5983c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5983c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5983c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5983c4` | **CAST** | `(unique, 0x100007fe, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 443 | `0x5983d4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51c0, 4), (const, 0x40600000, 4)` | Floating-point multiplication |
| 444 | `0x5983d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 445 | `0x5983dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 446 | `0x5983dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 447 | `0x5983e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 448 | `0x5983e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x5983e4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 450 | `0x5983ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point division |
| 451 | `0x5983f0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 452 | `0x5983f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 453 | `0x5983f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5983f4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5983f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 456 | `0x598400` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x598400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x598404` | **CALLOTHER** | `(unique, 0x10000806, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 459 | `0x598404` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| 460 | `0x598448` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 461 | `0x598448` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 462 | `0x598448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x598448` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x598448` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x598448` | **CAST** | `(unique, 0x10000812, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 466 | `0x59844c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x96, 4)` | Integer inequality comparison (!=) |
| 467 | `0x598450` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 468 | `0x598454` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x598454` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 470 | `0x598454` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x598458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 472 | `0x598458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x598458` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x598458` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x598458` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100004c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x598458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000602, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x59846c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000308, 8), (unique, 0x23700, 8)` | Direct function call |
| 478 | `0x59846c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x59846c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x59846c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5984ac` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 482 | `0x5984ac` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 483 | `0x5984ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5984ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5984ac` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x5984ac` | **CAST** | `(unique, 0x10000826, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 487 | `0x5984b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 488 | `0x5984b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5984b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5984b8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5984b8` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x100004d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5984b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000612, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5984bc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000310, 8), (unique, 0x23700, 8)` | Direct function call |
| 494 | `0x5984bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5984bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5984bc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5984c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5984c0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5984ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 500 | `0x5984ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 501 | `0x5984ec` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 502 | `0x5984f8` | **CALL** | `` | `(ram, 0x31f060, 8), (register, 0x8, 8), (unique, 0x10000776, 8)` | Direct function call |
| 503 | `0x5984f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5984f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5984f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5984f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5984f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5984f8` | **CAST** | `(unique, 0x10000776, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 509 | `0x59850c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 510 | `0x598510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 511 | `0x598510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 512 | `0x598514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 513 | `0x598514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x598518` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 515 | `0x59851c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 516 | `0x598520` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 517 | `0x598524` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 518 | `0x59852c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 519 | `0x59852c` | **CBRANCH** | `` | `(ram, 0x598598, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x598534` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 521 | `0x598538` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 522 | `0x598540` | **CBRANCH** | `` | `(ram, 0x598140, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 523 | `0x598554` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 524 | `0x598558` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 525 | `0x598560` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 526 | `0x598564` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 527 | `0x598568` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f350481, 4)` | Floating-point multiplication |
| 528 | `0x59856c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e95f6fe, 4)` | Floating-point multiplication |
| 529 | `0x59856c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x3f350481, 4)` | Floating-point addition |
| 530 | `0x598570` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 531 | `0x598570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x598570` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x598570` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x598570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x598570` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x598578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 537 | `0x598578` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 538 | `0x598580` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x51a0, 4)` | Direct function call |
| 539 | `0x598580` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x598580` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x598580` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x598580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x598580` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x598584` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 545 | `0x59858c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5160, 4)` | Direct function call |
| 546 | `0x59858c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x59858c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x59858c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x59858c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x59858c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x598590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 552 | `0x598590` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 553 | `0x598594` | **BRANCH** | `` | `(ram, 0x598140, 1)` | Unconditional jump to target address |
| 554 | `0x598594` | **COPY** | `(unique, 0x100006fe, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 555 | `0x59859c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 556 | `0x5985a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x51a0, 4)` | Direct function call |
| 557 | `0x5985a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5985a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5985a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5985a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5985a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5985a8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 563 | `0x5985ac` | **BRANCH** | `` | `(ram, 0x598140, 1)` | Unconditional jump to target address |
| 564 | `0x5985ac` | **COPY** | `(unique, 0x10000702, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (unique, 0x100006e2, 4) | ? | — | 6148 | 7565 | 1417 |
| fVar14 | (unique, 0x100006e6, 4) | ? | — | 6148 | 7566 | 1418 |
| fVar14 | (unique, 0x100006ea, 4) | ? | — | 6148 | 7567 | 1419 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1132 | 1308 | 176 |
| fVar14 | (register, 0x51c0, 4) | ? | — | 290 | 6148 | 5858 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1558 | 1559 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1586 | 1587 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1167 | 1168 | 1 |
| fVar15 | (register, 0x5180, 4) | ? | — | 618 | 6207 | 5589 |
| fVar15 | (register, 0x5180, 4) | ? | — | 502 | 6207 | 5705 |
| fVar15 | (register, 0x5180, 4) | ? | — | 1559 | 6207 | 4648 |
| fVar15 | (register, 0x5180, 4) | ? | — | 1587 | 6207 | 4620 |
| fVar12 | (register, 0x5120, 4) | ? | — | 221 | 7574 | 7353 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1237 | 7606 | 6369 |
| fVar13 | (unique, 0x10000230, 4) | ? | — | 1237 | 6291 | 5054 |
| fVar13 | (unique, 0x100006ee, 4) | ? | — | 6154 | 7568 | 1414 |
| fVar13 | (unique, 0x100006f2, 4) | ? | — | 6154 | 7569 | 1415 |
| fVar13 | (unique, 0x100006f6, 4) | ? | — | 6154 | 7570 | 1416 |
| fVar13 | (unique, 0x1000070e, 4) | ? | — | 6291 | 7576 | 1285 |
| fVar13 | (unique, 0x10000712, 4) | ? | — | 6291 | 7577 | 1286 |
| fVar13 | (register, 0x5140, 4) | ? | — | 554 | 988 | 434 |
| fVar13 | (register, 0x5140, 4) | ? | — | 322 | 6154 | 5832 |
| fVar10 | (unique, 0x1000029b, 4) | ? | — | 1308 | 6399 | 5091 |
| fVar10 | (unique, 0x100006fe, 4) | ? | — | 6173 | 7572 | 1399 |
| fVar10 | (unique, 0x10000702, 4) | ? | — | 6173 | 7573 | 1400 |
| fVar10 | (unique, 0x10000706, 4) | ? | — | 6173 | 7574 | 1401 |
| fVar10 | (unique, 0x10000716, 4) | ? | — | 6399 | 7578 | 1179 |
| fVar10 | (unique, 0x1000071a, 4) | ? | — | 6399 | 7579 | 1180 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1528 | 1538 | 10 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1568 | 1569 | 1 |
| fVar10 | (register, 0x5160, 4) | ? | — | 851 | 6173 | 5322 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1546 | 1552 | 6 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1477 | 6353 | 4876 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6400 | 6400 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6400 | 6439 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6403 | 6404 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6404 | 6405 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6405 | 6439 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6406 | 6439 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6406 | 6407 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6407 | 6408 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6408 | 6438 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6409 | 6438 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6414 | 6435 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6414 | 6437 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6415 | 6416 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6416 | 6437 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6417 | 6437 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6417 | 6418 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6418 | 6436 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6419 | 6436 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6419 | 6420 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6420 | 6421 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6421 | 6434 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6422 | 6434 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6422 | 6423 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6423 | 6424 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6424 | 6433 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6425 | 6433 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6425 | 6426 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1142 | 6426 | 5284 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1433 | 6435 | 5002 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6411 | 6412 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6412 | 6413 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6413 | 6435 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6410 | 6435 | 25 |
| bVar1 | (unique, 0x22f00, 1) | ? | — | 154 | 6390 | 6236 |
| bVar1 | (unique, 0x3c500, 1) | ? | — | 176 | 6390 | 6214 |
| bVar1 | (unique, 0x3c500, 1) | ? | — | 171 | 6390 | 6219 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 229 | 7454 | 7225 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 368 | 7463 | 7095 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 760 | 7482 | 6722 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 897 | 7491 | 6594 |
| fVar9 | (register, 0x5000, 4) | ? | — | 548 | 553 | 5 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 1447 | 6353 | 4906 |
| BVar6 | (register, 0x4000, 1) | ? | — | 79 | 82 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 1655 | 1658 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 1061 | 1071 | 10 |
| tVar7 | (unique, 0x3c500, 4) | ? | — | 1257 | 2027 | 770 |
| tVar7 | (unique, 0x3c500, 4) | ? | — | 1254 | 2027 | 773 |
| tVar7 | (register, 0x4040, 4) | ? | — | 2027 | 6322 | 4295 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 142 | 2940 | 2798 |
| cVar4 | (unique, 0x74700, 1) | ? | — | 178 | 185 | 7 |
| cVar5 | (unique, 0x4b700, 1) | ? | — | 132 | 2937 | 2805 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 322 | 7506 | 7184 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 461 | 7513 | 7052 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 618 | 7516 | 6898 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 718 | 7519 | 6801 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 851 | 7526 | 6675 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 988 | 7533 | 6545 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1237 | 7536 | 6299 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 2025 | 6391 | 4366 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 2023 | 6392 | 4369 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 2021 | 6393 | 4372 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 2018 | 6394 | 4376 |
| pRVar3 | (unique, 0x100006a2, 8) | ? | — | 2018 | 7557 | 5539 |
| pRVar3 | (unique, 0x100006aa, 8) | ? | — | 2018 | 7558 | 5540 |
| pRVar3 | (unique, 0x100006b2, 8) | ? | — | 2021 | 7559 | 5538 |
| pRVar3 | (unique, 0x100006ba, 8) | ? | — | 2021 | 7560 | 5539 |
| pRVar3 | (unique, 0x100006c2, 8) | ? | — | 2023 | 7561 | 5538 |
| pRVar3 | (unique, 0x100006ca, 8) | ? | — | 2023 | 7562 | 5539 |
| pRVar3 | (unique, 0x100006d2, 8) | ? | — | 2025 | 7563 | 5538 |
| pRVar3 | (unique, 0x100006da, 8) | ? | — | 2025 | 7564 | 5539 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 7450 | 7605 | 155 |
| SubID | (register, 0x4018, 2) | ? | — | 365 | 461 | 96 |
| DryFireID | (register, 0x4010, 2) | ? | — | 226 | 322 | 96 |
| MainRightID | (register, 0x4028, 2) | ? | — | 657 | 988 | 331 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 555 | 851 | 296 |
| AudioEvent | (register, 0x4038, 4) | ? | — | 121 | 1612 | 1491 |
| this | (register, 0x4000, 8) | ? | — | 7445 | 7609 | 164 |
| TailID | (register, 0x4030, 2) | ? | — | 1031 | 1308 | 277 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 211 | 7570 | 7359 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 221 | 221 | 0 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 1078 | 7579 | 6501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParentPhysical | CPhysical * | 1 |
| SubID | typedef Int16 sword | 1 |
| DryFireID | typedef Int16 sword | 1 |
| MainRightID | typedef Int16 sword | 1 |
| MainLeftID | typedef Int16 sword | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEWeaponAudioEntity * | 1 |
| TailID | typedef Int16 sword | 1 |
| fPrimaryFrequencyScalingFactor | float | 1 |
| fVolumeOffsetdB | float | 1 |
| fTailFrequencyScalingFactor | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x51c0, 4) | 0x597fe8 | FLOAT_MULT@0x598020, FLOAT_MULT@0x5980bc, FLOAT_MULT@0x598518, FLOAT_DIV@0x598524, FLOA... |
| fVar15 | (register, 0x5180, 4) | 0x598140 | CALL@0x5981a8, CALL@0x598224 |
| fVar13 | (unique, 0x10000230, 4) | 0x5983c4 | CALL@0x598448 |
| fVar13 | (register, 0x5140, 4) | 0x597fe8 | CALL@0x598050, CALL@0x5980ec, FLOAT_MULT@0x59815c, FLOAT_ADD@0x59815c |
| fVar10 | (unique, 0x1000029b, 4) | 0x5983c4 | CALL@0x5984ac |
| fVar10 | (register, 0x5160, 4) | 0x598140 | CALL@0x5982b0, CALL@0x598348 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x598088 | INDIRECT@0x5980ec, MULTIEQUAL@0x598124 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x598124 | INDIRECT@0x5984f8, MULTIEQUAL@0x598140, MULTIEQUAL@0x598140 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x598140 | INDIRECT@0x598150 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5981d4 | INDIRECT@0x598224, MULTIEQUAL@0x598250 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x598250 | INDIRECT@0x5982b0, MULTIEQUAL@0x5982e8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5982e8 | INDIRECT@0x598348, MULTIEQUAL@0x598380 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x598380 | INDIRECT@0x5983a0 |
| bVar1 | (unique, 0x3c500, 1) | 0x597f5c | INT_AND@0x597f68 |
| tVar7 | (unique, 0x3c500, 4) | 0x598454 | STORE@0x598458, STORE@0x5984b8 |
| pRVar3 | (unique, 0x3b500, 8) | 0x598010 | LOAD@0x598018 |
| pRVar3 | (unique, 0x3b500, 8) | 0x5980ac | LOAD@0x5980b4 |
| pRVar3 | (unique, 0x3b500, 8) | 0x598274 | LOAD@0x59827c |
| pRVar3 | (unique, 0x3b500, 8) | 0x59830c | LOAD@0x598314 |

### SSA Def-Use Graph

Nodes: 114 | Edges: 359

## Decompiler AST

Nodes: 1194 | Edges: 1193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597e98 | — |
| block_1 | BlockNode | B1 | 0x597f98 | — |
| block_2 | BlockNode | B2 | 0x597fac | — |
| block_3 | BlockNode | B3 | 0x597f10 | — |
| block_4 | BlockNode | B4 | 0x597f2c | — |
| block_5 | BlockNode | B5 | 0x597fc4 | — |
| block_6 | BlockNode | B6 | 0x597fe0 | — |
| block_7 | BlockNode | B7 | 0x597f4c | — |
| block_8 | BlockNode | B8 | 0x597f5c | — |
| block_9 | BlockNode | B9 | 0x597f5c | — |
| block_10 | BlockNode | B10 | 0x597fe8 | — |
| block_11 | BlockNode | B11 | 0x597ff8 | — |
| block_12 | BlockNode | B12 | 0x598010 | — |
| block_13 | BlockNode | B13 | 0x598010 | — |
| block_14 | BlockNode | B14 | 0x598068 | — |
| block_15 | BlockNode | B15 | 0x598070 | — |
| block_16 | BlockNode | B16 | 0x598078 | — |
| block_17 | BlockNode | B17 | 0x598088 | — |
| block_18 | BlockNode | B18 | 0x598094 | — |
| block_19 | BlockNode | B19 | 0x5980ac | — |
| block_20 | BlockNode | B20 | 0x5980ac | — |
| block_21 | BlockNode | B21 | 0x598104 | — |
| block_22 | BlockNode | B22 | 0x59810c | — |
| block_23 | BlockNode | B23 | 0x598114 | — |
| block_24 | BlockNode | B24 | 0x598124 | — |
| block_25 | BlockNode | B25 | 0x598134 | — |
| block_26 | BlockNode | B26 | 0x5984f0 | — |
| block_27 | BlockNode | B27 | 0x598598 | — |
| block_28 | BlockNode | B28 | 0x598530 | — |
| block_29 | BlockNode | B29 | 0x598544 | — |
| block_30 | BlockNode | B30 | 0x598140 | — |
| block_31 | BlockNode | B31 | 0x598164 | — |
| block_32 | BlockNode | B32 | 0x5981b4 | — |
| block_33 | BlockNode | B33 | 0x5981bc | — |
| block_34 | BlockNode | B34 | 0x5981c4 | — |
| block_35 | BlockNode | B35 | 0x5981d4 | — |
| block_36 | BlockNode | B36 | 0x5981e0 | — |
| block_37 | BlockNode | B37 | 0x598230 | — |
| block_38 | BlockNode | B38 | 0x598238 | — |
| block_39 | BlockNode | B39 | 0x598240 | — |
| block_40 | BlockNode | B40 | 0x598250 | — |
| block_41 | BlockNode | B41 | 0x59825c | — |
| block_42 | BlockNode | B42 | 0x598274 | — |
| block_43 | BlockNode | B43 | 0x598274 | — |
| block_44 | BlockNode | B44 | 0x5982c8 | — |
| block_45 | BlockNode | B45 | 0x5982d0 | — |
| block_46 | BlockNode | B46 | 0x5982d8 | — |
| block_47 | BlockNode | B47 | 0x5982e8 | — |
| block_48 | BlockNode | B48 | 0x5982f4 | — |
| block_49 | BlockNode | B49 | 0x59830c | — |
| block_50 | BlockNode | B50 | 0x59830c | — |
| block_51 | BlockNode | B51 | 0x598360 | — |
| block_52 | BlockNode | B52 | 0x598368 | — |
| block_53 | BlockNode | B53 | 0x598370 | — |
| block_54 | BlockNode | B54 | 0x598380 | — |
| block_55 | BlockNode | B55 | 0x59838c | — |
| block_56 | BlockNode | B56 | 0x598394 | — |
| block_57 | BlockNode | B57 | 0x59839c | — |
| block_58 | BlockNode | B58 | 0x5983bc | — |
| block_59 | BlockNode | B59 | 0x5983c4 | — |
| block_60 | BlockNode | B60 | 0x598454 | — |
| block_61 | BlockNode | B61 | 0x598454 | — |
| block_62 | BlockNode | B62 | 0x5984c0 | — |
| stmt_0 | StmtNode | assignment | 0x597e98 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x597e98 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | call | 0x597f04 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100002c8, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x597f04 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x597f04 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x597f04 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x597f04 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x597f04 | 7 |
| expr_15 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x597f04 | 8 |
| expr_17 | ExprNode | (unique, 0x100002c8, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x597f0c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x597f0c | 10 |
| expr_21 | ExprNode | None (ram, 0x597f98, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x597f18 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x597f18 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x597f20 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x597f24 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x597f28 | 15 |
| expr_31 | ExprNode | None (ram, 0x5984c0, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | store | 0x597f2c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x597f2c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x597f2c | 18 |
| expr_37 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x70, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x597f2c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x597f38 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x95, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x597f40 | 21 |
| expr_43 | ExprNode | (unique, 0xb700, 8) (register, 0x4038, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x597f40 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x597f40 | 23 |
| expr_47 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x597f44 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x597f44 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x597f48 | 26 |
| expr_53 | ExprNode | None (ram, 0x597fc4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x597f4c | 27 |
| expr_55 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x597f4c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x597f50 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x597f50 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x597f54 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x597f58 | 32 |
| expr_65 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x597f5c | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x597f5c | 34 |
| expr_69 | ExprNode | (unique, 0x3c500, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x597f5c | 35 |
| expr_71 | ExprNode | (unique, 0x3c500, 1) (unique, 0x22f00, 1), (unique, 0x3c500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x597f68 | 36 |
| expr_73 | ExprNode | (unique, 0x10000263, 1) (unique, 0x3c500, 1), (const, 0xfe, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x597f6c | 37 |
| expr_75 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000261, 1), (unique, 0x10000263, 1) | — | — |
| stmt_76 | StmtNode | store | 0x597f74 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x597f74 | 39 |
| expr_79 | ExprNode | (unique, 0x10000261, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x597f74 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x597f74 | 41 |
| expr_83 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x597f74 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x597f78 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | load | 0x597f7c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x597f7c | 45 |
| expr_91 | ExprNode | (unique, 0x100002c0, 8) (const, 0x0, 8), (const, 0x9853bc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x597f7c | 46 |
| expr_93 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100002c0, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x597f88 | 47 |
| expr_95 | ExprNode | (register, 0x51c0, 4) (const, 0x3fcccccd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x597f8c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f4b2fec, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x597f90 | 49 |
| expr_99 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x597f94 | 50 |
| expr_101 | ExprNode | None (ram, 0x597fe8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x597f94 | 51 |
| expr_103 | ExprNode | (unique, 0x100006e2, 4) (register, 0x51c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x597f94 | 52 |
| expr_105 | ExprNode | (unique, 0x100006ee, 4) (register, 0x5140, 4) | — | — |
| stmt_106 | StmtNode | call | 0x597fa0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000318, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x597fa0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x677, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x597fa0 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x677, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x597fa0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000318, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x597fa8 | 57 |
| expr_115 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x597fa8 | 58 |
| expr_117 | ExprNode | None (ram, 0x5984c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_118 | StmtNode | call | 0x597fbc | 59 |
| expr_119 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100002d0, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x597fbc | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x682, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x597fbc | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x682, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x597fbc | 62 |
| expr_125 | ExprNode | (unique, 0x100002d0, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x597fc0 | 63 |
| expr_127 | ExprNode | None (ram, 0x5984c0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x597fd0 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x3fe66666, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x597fd4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x597fd8 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x597fdc | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f4b2fec, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x597fe0 | 68 |
| expr_137 | ExprNode | None (ram, 0x597fe4, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x597fe0 | 69 |
| expr_139 | ExprNode | (unique, 0x100006e6, 4) (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x597fe0 | 70 |
| expr_141 | ExprNode | (unique, 0x100006f2, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x597fe4 | 71 |
| expr_143 | ExprNode | (unique, 0x100006ea, 4) (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x597fe4 | 72 |
| expr_145 | ExprNode | (unique, 0x100006f6, 4) (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x597fe8 | 73 |
| expr_147 | ExprNode | (register, 0x51c0, 4) (unique, 0x100006e2, 4), (unique, 0x100006e6, 4), (uniq... | — | — |
| stmt_148 | StmtNode | assignment | 0x597fe8 | 74 |
| expr_149 | ExprNode | (register, 0x5140, 4) (unique, 0x100006ee, 4), (unique, 0x100006f2, 4), (uniq... | — | — |
| stmt_150 | StmtNode | assignment | 0x597fe8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x597fe8 | 76 |
| expr_153 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x597ff0 | 77 |
| expr_155 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x597ff4 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x597ff4 | 79 |
| expr_159 | ExprNode | None (ram, 0x598088, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | load | 0x597ff8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x597ff8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000358, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x597ff8 | 82 |
| expr_165 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x597ff8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ea, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x598000 | 84 |
| expr_169 | ExprNode | (unique, 0x10000368, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x598000 | 85 |
| expr_171 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x598000 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004fa, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x598008 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59800c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x598010 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x598010 | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006d2, 8), (unique, 0x100006da, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x598010 | 91 |
| expr_183 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x1000071e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x598010 | 92 |
| expr_185 | ExprNode | (unique, 0x100006da, 8) (unique, 0x10000726, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x598010 | 93 |
| expr_187 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x598010 | 94 |
| expr_189 | ExprNode | (unique, 0x10000726, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x598018 | 95 |
| expr_191 | ExprNode | (unique, 0x10000267, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x59801c | 96 |
| expr_193 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x59801c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000380, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x598020 | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (register, 0x51c0, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_198 | StmtNode | call | 0x598050 | 99 |
| expr_199 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x598050 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x142, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x598050 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x142, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x598050 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x598050 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x598050 | 104 |
| expr_209 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x142, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x598050 | 105 |
| expr_211 | ExprNode | (unique, 0x1000072e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x598050 | 106 |
| expr_213 | ExprNode | (unique, 0x10000736, 12) (unique, 0x10000267, 12) | — | — |
| stmt_214 | StmtNode | call | 0x59805c | 107 |
| expr_215 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000742, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59805c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x146, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59805c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x146, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x59805c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x146, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x59805c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x146, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x59805c | 112 |
| expr_225 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x146, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x59805c | 113 |
| expr_227 | ExprNode | (unique, 0x10000742, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x598060 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x98, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x598064 | 115 |
| expr_231 | ExprNode | None (ram, 0x598070, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x598068 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x96, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x59806c | 117 |
| expr_235 | ExprNode | None (ram, 0x598078, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | store | 0x598074 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x598074 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x598074 | 120 |
| expr_241 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x162, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x598074 | 121 |
| expr_243 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x598074 | 122 |
| expr_245 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000390, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x598074 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000512, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x598078 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x598078 | 125 |
| expr_251 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_252 | StmtNode | call | 0x598084 | 126 |
| expr_253 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100002d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x598084 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x168, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x598084 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x168, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x598084 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x168, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x598084 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x168, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x598084 | 131 |
| expr_263 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x168, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x598084 | 132 |
| expr_265 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x598088 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x598088 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x598088 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x598088 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x598088 | 137 |
| expr_275 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x598090 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 2), (const, 0xffff, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x598090 | 139 |
| expr_279 | ExprNode | None (ram, 0x598124, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | load | 0x598094 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x598094 | 141 |
| expr_283 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x598094 | 142 |
| expr_285 | ExprNode | (unique, 0x10000522, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x598094 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000522, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x59809c | 144 |
| expr_289 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x59809c | 145 |
| expr_291 | ExprNode | (unique, 0x10000532, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x59809c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000532, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5980a4 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5980a8 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5980ac | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5980ac | 150 |
| expr_301 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006c2, 8), (unique, 0x100006ca, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5980ac | 151 |
| expr_303 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x1000074a, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5980ac | 152 |
| expr_305 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x10000752, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5980ac | 153 |
| expr_307 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5980ac | 154 |
| expr_309 | ExprNode | (unique, 0x10000752, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5980b4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000273, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5980b8 | 156 |
| expr_313 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5980b8 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c8, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5980bc | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (register, 0x51c0, 4), (const, 0x3f666666, 4) | — | — |
| stmt_318 | StmtNode | call | 0x5980ec | 159 |
| expr_319 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_320 | StmtNode | assignment | 0x5980ec | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5980ec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5980ec | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5980ec | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5980ec | 164 |
| expr_329 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1cd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5980ec | 165 |
| expr_331 | ExprNode | (unique, 0x1000075a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5980ec | 166 |
| expr_333 | ExprNode | (unique, 0x10000762, 12) (unique, 0x10000273, 12) | — | — |
| stmt_334 | StmtNode | call | 0x5980f8 | 167 |
| expr_335 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000076e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5980f8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5980f8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1d1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5980f8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5980f8 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5980f8 | 172 |
| expr_345 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1d1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5980f8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000076e, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5980fc | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x98, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x598100 | 175 |
| expr_351 | ExprNode | None (ram, 0x59810c, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x598104 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x96, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x598108 | 177 |
| expr_355 | ExprNode | None (ram, 0x598114, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | store | 0x598110 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x598110 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ed, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x598110 | 180 |
| expr_361 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ed, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x598110 | 181 |
| expr_363 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x598110 | 182 |
| expr_365 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x100003d8, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x598110 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054a, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x598114 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x598114 | 185 |
| expr_371 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_372 | StmtNode | call | 0x598120 | 186 |
| expr_373 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100002e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x598120 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x598120 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x598120 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x598120 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x598120 | 191 |
| expr_383 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x598120 | 192 |
| expr_385 | ExprNode | (unique, 0x100002e0, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x598124 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x598124 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x598124 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x598124 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x598124 | 197 |
| expr_395 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x598128 | 198 |
| expr_397 | ExprNode | (register, 0x5180, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x59812c | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x95, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x598130 | 200 |
| expr_401 | ExprNode | None (ram, 0x59813c, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x598130 | 201 |
| expr_403 | ExprNode | (unique, 0x10000706, 4) (register, 0x5120, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x598134 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x98, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x598138 | 203 |
| expr_407 | ExprNode | None (ram, 0x5984f0, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x598140 | 204 |
| expr_409 | ExprNode | (register, 0x5160, 4) (unique, 0x10000706, 4), (unique, 0x100006fe, 4), (uniq... | — | — |
| stmt_410 | StmtNode | assignment | 0x598140 | 205 |
| expr_411 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_412 | StmtNode | assignment | 0x598140 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x598140 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x598140 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x598140 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x598140 | 210 |
| expr_421 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_422 | StmtNode | call | 0x598150 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (ram, 0x329920, 8), (const, 0xbca3d70a, 4), (const, 0x3... | — | — |
| stmt_424 | StmtNode | assignment | 0x598150 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x224, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x598150 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x224, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x598150 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x224, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x598150 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x224, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x598150 | 216 |
| expr_433 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x224, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x59815c | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597e98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x597e98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x597f04 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100002c8, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100002c8, 8), (const, 0x8f, 2), (con... | inferred |
| 3 | 0x597f04 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4f, 4) | inferred |
| 4 | 0x597f04 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4f, 4) | inferred |
| 5 | 0x597f04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4f, 4) | inferred |
| 6 | 0x597f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 7 | 0x597f04 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4f, 4) | inferred |
| 8 | 0x597f04 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x597f0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x597f0c | if ((unique, 0x31500, 1)) goto (ram, 0x597f98, 1) |  | (ram, 0x597f98, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x597f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x597f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 13 | 0x597f20 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x19, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x19, 4) | exact |
| 14 | 0x597f24 | (register, 0x105, 1) = int_lessequal((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 15 | 0x597f28 | if ((register, 0x105, 1)) goto (ram, 0x5984c0, 1) |  | (ram, 0x5984c0, 1), (register, 0x105, 1) | inferred |
| 16 | 0x597f2c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 17 | 0x597f2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 18 | 0x597f2c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x70, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x70, 4) | inferred |
| 19 | 0x597f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 20 | 0x597f38 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x95, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x95, 4) | inferred |
| 21 | 0x597f40 | (unique, 0xb700, 8) = int_sext((register, 0x4038, 4)) | (unique, 0xb700, 8) | (register, 0x4038, 4) | inferred |
| 22 | 0x597f40 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 23 | 0x597f40 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x597f44 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 25 | 0x597f44 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 26 | 0x597f48 | if ((register, 0x108, 1)) goto (ram, 0x597fc4, 1) |  | (ram, 0x597fc4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x597f4c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x597f4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 29 | 0x597f50 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 30 | 0x597f50 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 31 | 0x597f54 | (unique, 0x22f00, 1) = (unique, 0x4ab00, 1) + (const, 0x2, 1) | (unique, 0x22f00, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | exact |
| 32 | 0x597f58 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x597f5c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 34 | 0x597f5c | (unique, 0x3c500, 1) = (unique, 0x4ab00, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | exact |
| 35 | 0x597f5c | (unique, 0x3c500, 1) = phi((unique, 0x22f00, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x22f00, 1), (unique, 0x3c500, 1) | inferred |
| 36 | 0x597f68 | (unique, 0x10000263, 1) = int_and((unique, 0x3c500, 1), (const, 0xfe, 1)) | (unique, 0x10000263, 1) | (unique, 0x3c500, 1), (const, 0xfe, 1) | inferred |
| 37 | 0x597f6c | (unique, 0x74700, 1) = (unique, 0x10000261, 1) - (unique, 0x10000263, 1) | (unique, 0x74700, 1) | (unique, 0x10000261, 1), (unique, 0x10000263, 1) | exact |
| 38 | 0x597f74 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 39 | 0x597f74 | (unique, 0x10000261, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x10000261, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x597f74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 41 | 0x597f74 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb7, 4) | inferred |
| 42 | 0x597f74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 43 | 0x597f78 | (register, 0x4040, 8) = int_sext((unique, 0x74700, 1)) | (register, 0x4040, 8) | (unique, 0x74700, 1) | inferred |
| 44 | 0x597f7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 45 | 0x597f7c | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9853bc, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0x9853bc, 8) | inferred |
| 46 | 0x597f7c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002c0, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002c0, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 47 | 0x597f88 | (register, 0x51c0, 4) = copy((const, 0x3fcccccd, 4)) | (register, 0x51c0, 4) | (const, 0x3fcccccd, 4) | inferred |
| 48 | 0x597f8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f4b2fec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f4b2fec, 4) | inferred |
| 49 | 0x597f90 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x597f94 | branch((ram, 0x597fe8, 1)) |  | (ram, 0x597fe8, 1) | inferred |
| 51 | 0x597f94 | (unique, 0x100006e2, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100006e2, 4) | (register, 0x51c0, 4) | inferred |
| 52 | 0x597f94 | (unique, 0x100006ee, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006ee, 4) | (register, 0x5140, 4) | inferred |
| 53 | 0x597fa0 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000318, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000318, 8) | inferred |
| 54 | 0x597fa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x677, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x677, 4) | inferred |
| 55 | 0x597fa0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x677, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x677, 4) | inferred |
| 56 | 0x597fa0 | (unique, 0x10000318, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000318, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 57 | 0x597fa8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 58 | 0x597fa8 | if ((unique, 0x31300, 1)) goto (ram, 0x5984c0, 1) |  | (ram, 0x5984c0, 1), (unique, 0x31300, 1) | inferred |
| 59 | 0x597fbc | (ram, 0x31a280, 8)((unique, 0x100002d0, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100002d0, 8), (const, 0x8f, 2), (con... | inferred |
| 60 | 0x597fbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x682, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x682, 4) | inferred |
| 61 | 0x597fbc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x682, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x682, 4) | inferred |
| 62 | 0x597fbc | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 63 | 0x597fc0 | branch((ram, 0x5984c0, 1)) |  | (ram, 0x5984c0, 1) | inferred |
| 64 | 0x597fd0 | (register, 0x5040, 4) = copy((const, 0x3fe66666, 4)) | (register, 0x5040, 4) | (const, 0x3fe66666, 4) | inferred |
| 65 | 0x597fd4 | (register, 0x108, 1) = int_notequal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 66 | 0x597fd8 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 67 | 0x597fdc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f4b2fec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f4b2fec, 4) | inferred |
| 68 | 0x597fe0 | if ((register, 0x108, 1)) goto (ram, 0x597fe4, 1) |  | (ram, 0x597fe4, 1), (register, 0x108, 1) | inferred |
| 69 | 0x597fe0 | (unique, 0x100006e6, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006e6, 4) | (register, 0x5040, 4) | inferred |
| 70 | 0x597fe0 | (unique, 0x100006f2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006f2, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x597fe4 | (unique, 0x100006ea, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006ea, 4) | (register, 0x5060, 4) | inferred |
| 72 | 0x597fe4 | (unique, 0x100006f6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006f6, 4) | (register, 0x5020, 4) | inferred |
| 73 | 0x597fe8 | (register, 0x51c0, 4) = phi((unique, 0x100006e2, 4), (unique, 0x100006e6, 4), (unique, 0x100006ea, 4)) | (register, 0x51c0, 4) | (unique, 0x100006e2, 4), (unique, 0x100006e6, 4), (unique, 0x100006... | inferred |
| 74 | 0x597fe8 | (register, 0x5140, 4) = phi((unique, 0x100006ee, 4), (unique, 0x100006f2, 4), (unique, 0x100006f6, 4)) | (register, 0x5140, 4) | (unique, 0x100006ee, 4), (unique, 0x100006f2, 4), (unique, 0x100006... | inferred |
| 75 | 0x597fe8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x597fe8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 77 | 0x597ff0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x597ff4 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 79 | 0x597ff4 | if ((unique, 0x31500, 1)) goto (ram, 0x598088, 1) |  | (ram, 0x598088, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x597ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x597ff8 | (unique, 0x10000358, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x597ff8 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 83 | 0x597ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ea, 8), (const, 0x18, 8) | inferred |
| 84 | 0x598000 | (unique, 0x10000368, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x598000 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 86 | 0x598000 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004fa, 8), (const, 0x8, 8) | inferred |
| 87 | 0x598008 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 88 | 0x59800c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x598010 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x598010 | (unique, 0x3b500, 8) = phi((unique, 0x100006d2, 8), (unique, 0x100006da, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006d2, 8), (unique, 0x100006da, 8) | inferred |
| 91 | 0x598010 | (unique, 0x100006d2, 8) = copy((unique, 0x1000071e, 8)) | (unique, 0x100006d2, 8) | (unique, 0x1000071e, 8) | inferred |
| 92 | 0x598010 | (unique, 0x100006da, 8) = copy((unique, 0x10000726, 8)) | (unique, 0x100006da, 8) | (unique, 0x10000726, 8) | inferred |
| 93 | 0x598010 | (unique, 0x1000071e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000071e, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x598010 | (unique, 0x10000726, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000726, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x598018 | (unique, 0x10000267, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000267, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 96 | 0x59801c | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x59801c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000380, 8), (const, 0x10, 8) | inferred |
| 98 | 0x598020 | (register, 0x5080, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f28f5c3, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (const, 0x3f28f5c3, 4) | inferred |
| 99 | 0x598050 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4010, 2), (unique, 0x1000072e, 8), (unique, 0x10000736, 12), (register, 0x5120, 4), (register, 0x5080, 4), (register, 0x5140, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 100 | 0x598050 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x142, 4) | inferred |
| 101 | 0x598050 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x142, 4) | inferred |
| 102 | 0x598050 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x142, 4) | inferred |
| 103 | 0x598050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 104 | 0x598050 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x142, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x142, 4) | inferred |
| 105 | 0x598050 | (unique, 0x1000072e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000072e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x598050 | (unique, 0x10000736, 12) = cast((unique, 0x10000267, 12)) | (unique, 0x10000736, 12) | (unique, 0x10000267, 12) | inferred |
| 107 | 0x59805c | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000742, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000742, 8) | inferred |
| 108 | 0x59805c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x146, 4) | inferred |
| 109 | 0x59805c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x146, 4) | inferred |
| 110 | 0x59805c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x146, 4) | inferred |
| 111 | 0x59805c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 112 | 0x59805c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x146, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x146, 4) | inferred |
| 113 | 0x59805c | (unique, 0x10000742, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000742, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 114 | 0x598060 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 115 | 0x598064 | if ((register, 0x108, 1)) goto (ram, 0x598070, 1) |  | (ram, 0x598070, 1), (register, 0x108, 1) | inferred |
| 116 | 0x598068 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x96, 4) | inferred |
| 117 | 0x59806c | if ((register, 0x108, 1)) goto (ram, 0x598078, 1) |  | (ram, 0x598078, 1), (register, 0x108, 1) | inferred |
| 118 | 0x598074 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 119 | 0x598074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 120 | 0x598074 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x162, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x162, 4) | inferred |
| 121 | 0x598074 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x598074 | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x10, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000390, 8), (const, 0x10, 8) | inferred |
| 123 | 0x598074 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000512, 8), (const, 0x18, 8) | inferred |
| 124 | 0x598078 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 125 | 0x598078 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 126 | 0x598084 | (ram, 0x32f950, 8)((unique, 0x100002d8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100002d8, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x598084 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x168, 4) | inferred |
| 128 | 0x598084 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x168, 4) | inferred |
| 129 | 0x598084 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x168, 4) | inferred |
| 130 | 0x598084 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 131 | 0x598084 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x168, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x168, 4) | inferred |
| 132 | 0x598084 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 133 | 0x598088 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 134 | 0x598088 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 135 | 0x598088 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 136 | 0x598088 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 137 | 0x598088 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 138 | 0x598090 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4018, 2), (const, 0xffff, 2) | inferred |
| 139 | 0x598090 | if ((unique, 0x31500, 1)) goto (ram, 0x598124, 1) |  | (ram, 0x598124, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x598094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x598094 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x598094 | (unique, 0x10000522, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x598094 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000522, 8), (const, 0x18, 8) | inferred |
| 144 | 0x59809c | (unique, 0x100003b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 145 | 0x59809c | (unique, 0x10000532, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x59809c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000532, 8), (const, 0x8, 8) | inferred |
| 147 | 0x5980a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 148 | 0x5980a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5980ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 150 | 0x5980ac | (unique, 0x3b500, 8) = phi((unique, 0x100006c2, 8), (unique, 0x100006ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006c2, 8), (unique, 0x100006ca, 8) | inferred |
| 151 | 0x5980ac | (unique, 0x100006c2, 8) = copy((unique, 0x1000074a, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000074a, 8) | inferred |
| 152 | 0x5980ac | (unique, 0x100006ca, 8) = copy((unique, 0x10000752, 8)) | (unique, 0x100006ca, 8) | (unique, 0x10000752, 8) | inferred |
| 153 | 0x5980ac | (unique, 0x1000074a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074a, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x5980ac | (unique, 0x10000752, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000752, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x5980b4 | (unique, 0x10000273, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000273, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 156 | 0x5980b8 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5980b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c8, 8), (const, 0x10, 8) | inferred |
| 158 | 0x5980bc | (register, 0x5080, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f666666, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (const, 0x3f666666, 4) | inferred |
| 159 | 0x5980ec | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4018, 2), (unique, 0x1000075a, 8), (unique, 0x10000762, 12), (register, 0x5120, 4), (register, 0x5080, 4), (register, 0x5140, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 160 | 0x5980ec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4) | inferred |
| 161 | 0x5980ec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4) | inferred |
| 162 | 0x5980ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4) | inferred |
| 163 | 0x5980ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 164 | 0x5980ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1cd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1cd, 4) | inferred |
| 165 | 0x5980ec | (unique, 0x1000075a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000075a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x5980ec | (unique, 0x10000762, 12) = cast((unique, 0x10000273, 12)) | (unique, 0x10000762, 12) | (unique, 0x10000273, 12) | inferred |
| 167 | 0x5980f8 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x1000076e, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000076e, 8) | inferred |
| 168 | 0x5980f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4) | inferred |
| 169 | 0x5980f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d1, 4) | inferred |
| 170 | 0x5980f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4) | inferred |
| 171 | 0x5980f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 172 | 0x5980f8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1d1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1d1, 4) | inferred |
| 173 | 0x5980f8 | (unique, 0x1000076e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000076e, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 174 | 0x5980fc | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 175 | 0x598100 | if ((register, 0x108, 1)) goto (ram, 0x59810c, 1) |  | (ram, 0x59810c, 1), (register, 0x108, 1) | inferred |
| 176 | 0x598104 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x96, 4) | inferred |
| 177 | 0x598108 | if ((register, 0x108, 1)) goto (ram, 0x598114, 1) |  | (ram, 0x598114, 1), (register, 0x108, 1) | inferred |
| 178 | 0x598110 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 179 | 0x598110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ed, 4) | inferred |
| 180 | 0x598110 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ed, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ed, 4) | inferred |
| 181 | 0x598110 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x598110 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x10, 8)) | (unique, 0x1000054a, 8) | (unique, 0x100003d8, 8), (const, 0x10, 8) | inferred |
| 183 | 0x598110 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054a, 8), (const, 0x18, 8) | inferred |
| 184 | 0x598114 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x598114 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 186 | 0x598120 | (ram, 0x32f950, 8)((unique, 0x100002e0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100002e0, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x598120 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f3, 4) | inferred |
| 188 | 0x598120 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f3, 4) | inferred |
| 189 | 0x598120 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4) | inferred |
| 190 | 0x598120 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f3, 4) | inferred |
| 191 | 0x598120 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f3, 4) | inferred |
| 192 | 0x598120 | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 193 | 0x598124 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 194 | 0x598124 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 195 | 0x598124 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 196 | 0x598124 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 197 | 0x598124 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 198 | 0x598128 | (register, 0x5180, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5180, 4) | (const, 0xc2c80000, 4) | inferred |
| 199 | 0x59812c | (register, 0x108, 1) = int_notequal((register, 0x4038, 4), (const, 0x95, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x95, 4) | inferred |
| 200 | 0x598130 | if ((register, 0x108, 1)) goto (ram, 0x59813c, 1) |  | (ram, 0x59813c, 1), (register, 0x108, 1) | inferred |
| 201 | 0x598130 | (unique, 0x10000706, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000706, 4) | (register, 0x5120, 4) | inferred |
| 202 | 0x598134 | (register, 0x108, 1) = int_notequal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 203 | 0x598138 | if ((register, 0x108, 1)) goto (ram, 0x5984f0, 1) |  | (ram, 0x5984f0, 1), (register, 0x108, 1) | inferred |
| 204 | 0x598140 | (register, 0x5160, 4) = phi((unique, 0x10000706, 4), (unique, 0x100006fe, 4), (unique, 0x10000702, 4), (unique, 0x10000706, 4), (unique, 0x10000706, 4)) | (register, 0x5160, 4) | (unique, 0x10000706, 4), (unique, 0x100006fe, 4), (unique, 0x100007... | inferred |
| 205 | 0x598140 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 206 | 0x598140 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 207 | 0x598140 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 208 | 0x598140 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 209 | 0x598140 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 210 | 0x598140 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 211 | 0x598150 | (register, 0x5000, 4) = (ram, 0x329920, 8)((const, 0xbca3d70a, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (const, 0xbca3d70a, 4), (const, 0x3ca3d70a, 4) | inferred |
| 212 | 0x598150 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x224, 4) | inferred |
| 213 | 0x598150 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x224, 4) | inferred |
| 214 | 0x598150 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x224, 4) | inferred |
| 215 | 0x598150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x224, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x224, 4) | inferred |
| 216 | 0x598150 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x224, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x224, 4) | inferred |
| 217 | 0x59815c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x59815c | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x598160 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4020, 2), (const, 0xffff, 2) | inferred |
| 220 | 0x598160 | if ((unique, 0x31500, 1)) goto (ram, 0x5981d4, 1) |  | (ram, 0x5981d4, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x598164 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x598164 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e8, 8), (const, 0x10, 8) | inferred |
| 223 | 0x59816c | (register, 0x5080, 4) = float_mult((register, 0x51c0, 4), (const, 0x3fa00000, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (const, 0x3fa00000, 4) | inferred |
| 224 | 0x5981a8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4020, 2), (unique, 0x1000077e, 8), (unique, 0x10000786, 12), (register, 0x5180, 4), (register, 0x5080, 4), (register, 0x5140, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1005, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 225 | 0x5981a8 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 226 | 0x5981a8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x26a, 4) | inferred |
| 227 | 0x5981a8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x26a, 4) | inferred |
| 228 | 0x5981a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x26a, 4) | inferred |
| 229 | 0x5981a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26a, 4) | inferred |
| 230 | 0x5981a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x26a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x26a, 4) | inferred |
| 231 | 0x5981a8 | (unique, 0x1000077e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000077e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 232 | 0x5981a8 | (unique, 0x10000786, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000786, 12) | (VARIABLE, 0x0, 12) | inferred |
| 233 | 0x5981ac | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 234 | 0x5981b0 | if ((register, 0x108, 1)) goto (ram, 0x5981bc, 1) |  | (ram, 0x5981bc, 1), (register, 0x108, 1) | inferred |
| 235 | 0x5981b4 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x96, 4) | inferred |
| 236 | 0x5981b8 | if ((register, 0x108, 1)) goto (ram, 0x5981c4, 1) |  | (ram, 0x5981c4, 1), (register, 0x108, 1) | inferred |
| 237 | 0x5981c0 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 238 | 0x5981c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x286, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x286, 4) | inferred |
| 239 | 0x5981c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x286, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x286, 4) | inferred |
| 240 | 0x5981c0 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5981c0 | (unique, 0x10000562, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x10, 8)) | (unique, 0x10000562, 8) | (unique, 0x100003f8, 8), (const, 0x10, 8) | inferred |
| 242 | 0x5981c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000562, 8), (const, 0x18, 8) | inferred |
| 243 | 0x5981c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 244 | 0x5981c4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 245 | 0x5981d0 | (ram, 0x32f950, 8)((unique, 0x100002e8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100002e8, 8), (unique, 0x23700, 8) | inferred |
| 246 | 0x5981d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x28c, 4) | inferred |
| 247 | 0x5981d0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x28c, 4) | inferred |
| 248 | 0x5981d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x28c, 4) | inferred |
| 249 | 0x5981d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28c, 4) | inferred |
| 250 | 0x5981d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x28c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x28c, 4) | inferred |
| 251 | 0x5981d0 | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 252 | 0x5981d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 253 | 0x5981d4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 254 | 0x5981d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 255 | 0x5981d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 256 | 0x5981d4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 257 | 0x5981dc | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4028, 2), (const, 0xffff, 2) | inferred |
| 258 | 0x5981dc | if ((unique, 0x31500, 1)) goto (ram, 0x598250, 1) |  | (ram, 0x598250, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x5981e4 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5981e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000408, 8), (const, 0x10, 8) | inferred |
| 261 | 0x5981e8 | (register, 0x5080, 4) = float_mult((register, 0x51c0, 4), (const, 0x3fa00000, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (const, 0x3fa00000, 4) | inferred |
| 262 | 0x598224 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4028, 2), (unique, 0x10000792, 8), (unique, 0x1000079a, 12), (register, 0x5180, 4), (register, 0x5080, 4), (register, 0x5140, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1005, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 263 | 0x598224 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0x3f800000, 4) | inferred |
| 264 | 0x598224 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2ce, 4) | inferred |
| 265 | 0x598224 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2ce, 4) | inferred |
| 266 | 0x598224 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2ce, 4) | inferred |
| 267 | 0x598224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ce, 4) | inferred |
| 268 | 0x598224 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ce, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ce, 4) | inferred |
| 269 | 0x598224 | (unique, 0x10000792, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000792, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 270 | 0x598224 | (unique, 0x1000079a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000079a, 12) | (VARIABLE, 0x0, 12) | inferred |
| 271 | 0x598228 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 272 | 0x59822c | if ((register, 0x108, 1)) goto (ram, 0x598238, 1) |  | (ram, 0x598238, 1), (register, 0x108, 1) | inferred |
| 273 | 0x598230 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x96, 4) | inferred |
| 274 | 0x598234 | if ((register, 0x108, 1)) goto (ram, 0x598240, 1) |  | (ram, 0x598240, 1), (register, 0x108, 1) | inferred |
| 275 | 0x59823c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 276 | 0x59823c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ea, 4) | inferred |
| 277 | 0x59823c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ea, 4) | inferred |
| 278 | 0x59823c | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x59823c | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x10, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000418, 8), (const, 0x10, 8) | inferred |
| 280 | 0x59823c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057a, 8), (const, 0x18, 8) | inferred |
| 281 | 0x598240 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 282 | 0x598240 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 283 | 0x59824c | (ram, 0x32f950, 8)((unique, 0x100002f0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100002f0, 8), (unique, 0x23700, 8) | inferred |
| 284 | 0x59824c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f0, 4) | inferred |
| 285 | 0x59824c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2f0, 4) | inferred |
| 286 | 0x59824c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f0, 4) | inferred |
| 287 | 0x59824c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f0, 4) | inferred |
| 288 | 0x59824c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2f0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2f0, 4) | inferred |
| 289 | 0x59824c | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 290 | 0x598250 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 291 | 0x598250 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 292 | 0x598250 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 293 | 0x598250 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x598250 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 295 | 0x598258 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4020, 2), (const, 0xffff, 2) | inferred |
| 296 | 0x598258 | if ((unique, 0x31500, 1)) goto (ram, 0x5982e8, 1) |  | (ram, 0x5982e8, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x59825c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x59825c | (unique, 0x10000428, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 299 | 0x59825c | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 300 | 0x59825c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058a, 8), (const, 0x18, 8) | inferred |
| 301 | 0x598260 | (unique, 0x10000438, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 302 | 0x598260 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 303 | 0x598260 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000059a, 8), (const, 0x8, 8) | inferred |
| 304 | 0x598264 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x598264 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000448, 8), (const, 0x10, 8) | inferred |
| 306 | 0x59826c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 307 | 0x598270 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x598274 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 309 | 0x598274 | (unique, 0x3b500, 8) = phi((unique, 0x100006b2, 8), (unique, 0x100006ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006b2, 8), (unique, 0x100006ba, 8) | inferred |
| 310 | 0x598274 | (unique, 0x100006b2, 8) = copy((unique, 0x100007a6, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100007a6, 8) | inferred |
| 311 | 0x598274 | (unique, 0x100006ba, 8) = copy((unique, 0x100007ae, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100007ae, 8) | inferred |
| 312 | 0x598274 | (unique, 0x100007a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a6, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x598274 | (unique, 0x100007ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ae, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x59827c | (unique, 0x1000027f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000027f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 315 | 0x598280 | (register, 0x5080, 4) = float_mult((register, 0x51c0, 4), (const, 0x3fa00000, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (const, 0x3fa00000, 4) | inferred |
| 316 | 0x5982b0 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4020, 2), (unique, 0x100007b6, 8), (unique, 0x100007be, 12), (register, 0x5160, 4), (register, 0x5080, 4), (register, 0x5140, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 317 | 0x5982b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x353, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x353, 4) | inferred |
| 318 | 0x5982b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x353, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x353, 4) | inferred |
| 319 | 0x5982b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x353, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x353, 4) | inferred |
| 320 | 0x5982b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x353, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x353, 4) | inferred |
| 321 | 0x5982b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x353, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x353, 4) | inferred |
| 322 | 0x5982b0 | (unique, 0x100007b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 323 | 0x5982b0 | (unique, 0x100007be, 12) = cast((unique, 0x1000027f, 12)) | (unique, 0x100007be, 12) | (unique, 0x1000027f, 12) | inferred |
| 324 | 0x5982bc | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100007ca, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100007ca, 8) | inferred |
| 325 | 0x5982bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x357, 4) | inferred |
| 326 | 0x5982bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x357, 4) | inferred |
| 327 | 0x5982bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x357, 4) | inferred |
| 328 | 0x5982bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x357, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x357, 4) | inferred |
| 329 | 0x5982bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x357, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x357, 4) | inferred |
| 330 | 0x5982bc | (unique, 0x100007ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100007ca, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 331 | 0x5982c0 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 332 | 0x5982c4 | if ((register, 0x108, 1)) goto (ram, 0x5982d0, 1) |  | (ram, 0x5982d0, 1), (register, 0x108, 1) | inferred |
| 333 | 0x5982c8 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x96, 4) | inferred |
| 334 | 0x5982cc | if ((register, 0x108, 1)) goto (ram, 0x5982d8, 1) |  | (ram, 0x5982d8, 1), (register, 0x108, 1) | inferred |
| 335 | 0x5982d4 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 336 | 0x5982d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x373, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x373, 4) | inferred |
| 337 | 0x5982d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x373, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x373, 4) | inferred |
| 338 | 0x5982d4 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5982d4 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x10, 8)) | (unique, 0x100005b2, 8) | (unique, 0x10000460, 8), (const, 0x10, 8) | inferred |
| 340 | 0x5982d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b2, 8), (const, 0x18, 8) | inferred |
| 341 | 0x5982d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 342 | 0x5982d8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 343 | 0x5982e4 | (ram, 0x32f950, 8)((unique, 0x100002f8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100002f8, 8), (unique, 0x23700, 8) | inferred |
| 344 | 0x5982e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x379, 4) | inferred |
| 345 | 0x5982e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x379, 4) | inferred |
| 346 | 0x5982e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x379, 4) | inferred |
| 347 | 0x5982e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x379, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x379, 4) | inferred |
| 348 | 0x5982e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x379, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x379, 4) | inferred |
| 349 | 0x5982e4 | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 350 | 0x5982e8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 351 | 0x5982e8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 352 | 0x5982e8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 353 | 0x5982e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 354 | 0x5982e8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 355 | 0x5982f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4028, 2), (const, 0xffff, 2) | inferred |
| 356 | 0x5982f0 | if ((unique, 0x31500, 1)) goto (ram, 0x598380, 1) |  | (ram, 0x598380, 1), (unique, 0x31500, 1) | inferred |
| 357 | 0x5982f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x5982f4 | (unique, 0x10000470, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5982f4 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 360 | 0x5982f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c2, 8), (const, 0x18, 8) | inferred |
| 361 | 0x5982f8 | (unique, 0x10000480, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5982f8 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5982f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005d2, 8), (const, 0x8, 8) | inferred |
| 364 | 0x5982fc | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5982fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000490, 8), (const, 0x10, 8) | inferred |
| 366 | 0x598304 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 367 | 0x598308 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 368 | 0x59830c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 369 | 0x59830c | (unique, 0x3b500, 8) = phi((unique, 0x100006a2, 8), (unique, 0x100006aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006a2, 8), (unique, 0x100006aa, 8) | inferred |
| 370 | 0x59830c | (unique, 0x100006a2, 8) = copy((unique, 0x100007d2, 8)) | (unique, 0x100006a2, 8) | (unique, 0x100007d2, 8) | inferred |
| 371 | 0x59830c | (unique, 0x100006aa, 8) = copy((unique, 0x100007da, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100007da, 8) | inferred |
| 372 | 0x59830c | (unique, 0x100007d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d2, 8) | (unique, 0x23700, 8) | inferred |
| 373 | 0x59830c | (unique, 0x100007da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007da, 8) | (unique, 0x23700, 8) | inferred |
| 374 | 0x598314 | (unique, 0x1000028b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000028b, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 375 | 0x598318 | (register, 0x5080, 4) = float_mult((register, 0x51c0, 4), (const, 0x3fa00000, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (const, 0x3fa00000, 4) | inferred |
| 376 | 0x598348 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4028, 2), (unique, 0x100007e2, 8), (unique, 0x100007ea, 12), (register, 0x5160, 4), (register, 0x5080, 4), (register, 0x5140, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 377 | 0x598348 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3dc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3dc, 4) | inferred |
| 378 | 0x598348 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3dc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3dc, 4) | inferred |
| 379 | 0x598348 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3dc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3dc, 4) | inferred |
| 380 | 0x598348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3dc, 4) | inferred |
| 381 | 0x598348 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3dc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3dc, 4) | inferred |
| 382 | 0x598348 | (unique, 0x100007e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007e2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 383 | 0x598348 | (unique, 0x100007ea, 12) = cast((unique, 0x1000028b, 12)) | (unique, 0x100007ea, 12) | (unique, 0x1000028b, 12) | inferred |
| 384 | 0x598354 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100007f6, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100007f6, 8) | inferred |
| 385 | 0x598354 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3e0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3e0, 4) | inferred |
| 386 | 0x598354 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3e0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3e0, 4) | inferred |
| 387 | 0x598354 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3e0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3e0, 4) | inferred |
| 388 | 0x598354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e0, 4) | inferred |
| 389 | 0x598354 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3e0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3e0, 4) | inferred |
| 390 | 0x598354 | (unique, 0x100007f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100007f6, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 391 | 0x598358 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 392 | 0x59835c | if ((register, 0x108, 1)) goto (ram, 0x598368, 1) |  | (ram, 0x598368, 1), (register, 0x108, 1) | inferred |
| 393 | 0x598360 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x96, 4) | inferred |
| 394 | 0x598364 | if ((register, 0x108, 1)) goto (ram, 0x598370, 1) |  | (ram, 0x598370, 1), (register, 0x108, 1) | inferred |
| 395 | 0x59836c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 396 | 0x59836c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3fc, 4) | inferred |
| 397 | 0x59836c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3fc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3fc, 4) | inferred |
| 398 | 0x59836c | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x59836c | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x10, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100004a8, 8), (const, 0x10, 8) | inferred |
| 400 | 0x59836c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ea, 8), (const, 0x18, 8) | inferred |
| 401 | 0x598370 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 402 | 0x598370 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 403 | 0x59837c | (ram, 0x32f950, 8)((unique, 0x10000300, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000300, 8), (unique, 0x23700, 8) | inferred |
| 404 | 0x59837c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x402, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x402, 4) | inferred |
| 405 | 0x59837c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x402, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x402, 4) | inferred |
| 406 | 0x59837c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x402, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x402, 4) | inferred |
| 407 | 0x59837c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x402, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x402, 4) | inferred |
| 408 | 0x59837c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x402, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x402, 4) | inferred |
| 409 | 0x59837c | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 410 | 0x598380 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 411 | 0x598380 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 412 | 0x598380 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 413 | 0x598380 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 414 | 0x598380 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 415 | 0x598388 | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4030, 2), (const, 0xffff, 2) | inferred |
| 416 | 0x598388 | if ((unique, 0x31500, 1)) goto (ram, 0x5984c0, 1) |  | (ram, 0x5984c0, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x59838c | (register, 0x108, 1) = int_notequal((register, 0x4038, 4), (const, 0x95, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x95, 4) | inferred |
| 418 | 0x598390 | if ((register, 0x108, 1)) goto (ram, 0x5984c0, 1) |  | (ram, 0x5984c0, 1), (register, 0x108, 1) | inferred |
| 419 | 0x598394 | (register, 0x108, 1) = int_notequal((register, 0x4038, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x98, 4) | inferred |
| 420 | 0x598398 | if ((register, 0x108, 1)) goto (ram, 0x5984c0, 1) |  | (ram, 0x5984c0, 1), (register, 0x108, 1) | inferred |
| 421 | 0x5983a0 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 422 | 0x5983a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x425, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x425, 4) | inferred |
| 423 | 0x5983a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x425, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x425, 4) | inferred |
| 424 | 0x5983a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x425, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x425, 4) | inferred |
| 425 | 0x5983a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x425, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x425, 4) | inferred |
| 426 | 0x5983a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x425, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x425, 4) | inferred |
| 427 | 0x5983ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 428 | 0x5983b8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f983809, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f983809, 4) | inferred |
| 429 | 0x5983bc | if ((register, 0x108, 1)) goto (ram, 0x5983c0, 1) |  | (ram, 0x5983c0, 1), (register, 0x108, 1) | inferred |
| 430 | 0x5983bc | (unique, 0x1000070e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000070e, 4) | (register, 0x5040, 4) | inferred |
| 431 | 0x5983bc | (unique, 0x10000716, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000716, 4) | (register, 0x5000, 4) | inferred |
| 432 | 0x5983c0 | (unique, 0x10000712, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000712, 4) | (register, 0x5000, 4) | inferred |
| 433 | 0x5983c0 | (unique, 0x1000071a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000071a, 4) | (register, 0x5040, 4) | inferred |
| 434 | 0x5983c4 | (ram, 0x31f060, 8)((register, 0x8, 8), (unique, 0x100007fe, 8)) |  | (ram, 0x31f060, 8), (register, 0x8, 8), (unique, 0x100007fe, 8) | inferred |
| 435 | 0x5983c4 | (unique, 0x10000230, 4) = phi((unique, 0x1000070e, 4), (unique, 0x10000712, 4)) | (unique, 0x10000230, 4) | (unique, 0x1000070e, 4), (unique, 0x10000712, 4) | inferred |
| 436 | 0x5983c4 | (unique, 0x1000029b, 4) = phi((unique, 0x10000716, 4), (unique, 0x1000071a, 4)) | (unique, 0x1000029b, 4) | (unique, 0x10000716, 4), (unique, 0x1000071a, 4) | inferred |
| 437 | 0x5983c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x454, 4) | inferred |
| 438 | 0x5983c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x454, 4) | inferred |
| 439 | 0x5983c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x454, 4) | inferred |
| 440 | 0x5983c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x454, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x454, 4) | inferred |
| 441 | 0x5983c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x454, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x454, 4) | inferred |
| 442 | 0x5983c4 | (unique, 0x100007fe, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007fe, 8) | (register, 0x4008, 8) | inferred |
| 443 | 0x5983d4 | (register, 0x5160, 4) = float_mult((register, 0x51c0, 4), (const, 0x40600000, 4)) | (register, 0x5160, 4) | (register, 0x51c0, 4), (const, 0x40600000, 4) | inferred |
| 444 | 0x5983d8 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 445 | 0x5983dc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 446 | 0x5983dc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 447 | 0x5983e0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 448 | 0x5983e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x5983e4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 450 | 0x5983ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 451 | 0x5983f0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0xc1a00000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0xc1a00000, 4) | inferred |
| 452 | 0x5983f4 | (register, 0x5000, 4) = (ram, 0x322100, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322100, 8), (register, 0x5000, 4) | inferred |
| 453 | 0x5983f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48f, 4) | inferred |
| 454 | 0x5983f4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x48f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x48f, 4) | inferred |
| 455 | 0x5983f8 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x598400 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x598400 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b8, 8), (const, 0x10, 8) | inferred |
| 458 | 0x598404 | (unique, 0x10000806, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000806, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 459 | 0x598404 | (register, 0x5120, 4) = cast((unique, 0x10000806, 4)) | (register, 0x5120, 4) | (unique, 0x10000806, 4) | inferred |
| 460 | 0x598448 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4030, 2), (unique, 0x1000080a, 8), (unique, 0x10000812, 12), (register, 0x5120, 4), (register, 0x5160, 4), (unique, 0x10000230, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1405, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 461 | 0x598448 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 462 | 0x598448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d5, 4) | inferred |
| 463 | 0x598448 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4d5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4d5, 4) | inferred |
| 464 | 0x598448 | (unique, 0x1000080a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000080a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 465 | 0x598448 | (unique, 0x10000812, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000812, 12) | (VARIABLE, 0x0, 12) | inferred |
| 466 | 0x59844c | (register, 0x108, 1) = int_notequal((register, 0x4038, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x96, 4) | inferred |
| 467 | 0x598450 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 468 | 0x598454 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 469 | 0x598454 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 470 | 0x598454 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 471 | 0x598458 | *((unique, 0xc000, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | exact |
| 472 | 0x598458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e9, 4) | inferred |
| 473 | 0x598458 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4e9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4e9, 4) | inferred |
| 474 | 0x598458 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x598458 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x10, 8)) | (unique, 0x10000602, 8) | (unique, 0x100004c8, 8), (const, 0x10, 8) | inferred |
| 476 | 0x598458 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000602, 8), (const, 0x18, 8) | inferred |
| 477 | 0x59846c | (ram, 0x32f950, 8)((unique, 0x10000308, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000308, 8), (unique, 0x23700, 8) | inferred |
| 478 | 0x59846c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f0, 4) | inferred |
| 479 | 0x59846c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4f0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4f0, 4) | inferred |
| 480 | 0x59846c | (unique, 0x10000308, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000308, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 481 | 0x5984ac | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4030, 2), (unique, 0x1000081e, 8), (unique, 0x10000826, 12), (register, 0x5120, 4), (register, 0x5160, 4), (unique, 0x1000029b, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1405, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 482 | 0x5984ac | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0x3f800000, 4) | inferred |
| 483 | 0x5984ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51c, 4) | inferred |
| 484 | 0x5984ac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x51c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x51c, 4) | inferred |
| 485 | 0x5984ac | (unique, 0x1000081e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000081e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 486 | 0x5984ac | (unique, 0x10000826, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000826, 12) | (VARIABLE, 0x0, 12) | inferred |
| 487 | 0x5984b8 | *((unique, 0xc000, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | exact |
| 488 | 0x5984b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x520, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x520, 4) | inferred |
| 489 | 0x5984b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x520, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x520, 4) | inferred |
| 490 | 0x5984b8 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x5984b8 | (unique, 0x10000612, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x10, 8)) | (unique, 0x10000612, 8) | (unique, 0x100004d8, 8), (const, 0x10, 8) | inferred |
| 492 | 0x5984b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000612, 8), (const, 0x18, 8) | inferred |
| 493 | 0x5984bc | (ram, 0x32f950, 8)((unique, 0x10000310, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000310, 8), (unique, 0x23700, 8) | inferred |
| 494 | 0x5984bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x522, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x522, 4) | inferred |
| 495 | 0x5984bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x522, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x522, 4) | inferred |
| 496 | 0x5984bc | (unique, 0x10000310, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000310, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 497 | 0x5984c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 498 | 0x5984c0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 499 | 0x5984ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 63 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x597e98\n0x597f0c"]
    BB1["Block 1\n0x597f98\n0x597fa8"]
    BB2["Block 2\n0x597fac\n0x597fc0"]
    BB3["Block 3\n0x597f10\n0x597f28"]
    BB4["Block 4\n0x597f2c\n0x597f48"]
    BB5["Block 5\n0x597fc4\n0x597fe0"]
    BB6["Block 6\n0x597fe0\n0x597fe4"]
    BB7["Block 7\n0x597f4c\n0x597f5c"]
    BB8["Block 8\n0x597f5c\n0x597f5c"]
    BB9["Block 9\n0x597f5c\n0x597f94"]
    BB10["Block 10\n0x597fe8\n0x597ff4"]
    BB11["Block 11\n0x597ff8\n0x598010"]
    BB12["Block 12\n0x598010\n0x598010"]
    BB13["Block 13\n0x598010\n0x598064"]
    BB14["Block 14\n0x598068\n0x59806c"]
    BB15["Block 15\n0x598070\n0x598074"]
    BB16["Block 16\n0x598078\n0x598084"]
    BB17["Block 17\n0x598088\n0x598090"]
    BB18["Block 18\n0x598094\n0x5980ac"]
    BB19["Block 19\n0x5980ac\n0x5980ac"]
    BB20["Block 20\n0x5980ac\n0x598100"]
    BB21["Block 21\n0x598104\n0x598108"]
    BB22["Block 22\n0x59810c\n0x598110"]
    BB23["Block 23\n0x598114\n0x598120"]
    BB24["Block 24\n0x598124\n0x598130"]
    BB25["Block 25\n0x598134\n0x598138"]
    BB26["Block 26\n0x5984f0\n0x59852c"]
    BB27["Block 27\n0x598598\n0x5985ac"]
    BB28["Block 28\n0x598530\n0x598540"]
    BB29["Block 29\n0x598544\n0x598594"]
    BB30["Block 30\n0x598140\n0x598160"]
    BB31["Block 31\n0x598164\n0x5981b0"]
    BB32["Block 32\n0x5981b4\n0x5981b8"]
    BB33["Block 33\n0x5981bc\n0x5981c0"]
    BB34["Block 34\n0x5981c4\n0x5981d0"]
    BB35["Block 35\n0x5981d4\n0x5981dc"]
    BB36["Block 36\n0x5981e0\n0x59822c"]
    BB37["Block 37\n0x598230\n0x598234"]
    BB38["Block 38\n0x598238\n0x59823c"]
    BB39["Block 39\n0x598240\n0x59824c"]
    BB40["Block 40\n0x598250\n0x598258"]
    BB41["Block 41\n0x59825c\n0x598274"]
    BB42["Block 42\n0x598274\n0x598274"]
    BB43["Block 43\n0x598274\n0x5982c4"]
    BB44["Block 44\n0x5982c8\n0x5982cc"]
    BB45["Block 45\n0x5982d0\n0x5982d4"]
    BB46["Block 46\n0x5982d8\n0x5982e4"]
    BB47["Block 47\n0x5982e8\n0x5982f0"]
    BB48["Block 48\n0x5982f4\n0x59830c"]
    BB49["Block 49\n0x59830c\n0x59830c"]
    BB50["Block 50\n0x59830c\n0x59835c"]
    BB51["Block 51\n0x598360\n0x598364"]
    BB52["Block 52\n0x598368\n0x59836c"]
    BB53["Block 53\n0x598370\n0x59837c"]
    BB54["Block 54\n0x598380\n0x598388"]
    BB55["Block 55\n0x59838c\n0x598390"]
    BB56["Block 56\n0x598394\n0x598398"]
    BB57["Block 57\n0x59839c\n0x5983bc"]
    BB58["Block 58\n0x5983bc\n0x5983c0"]
    BB59["Block 59\n0x5983c4\n0x598454"]
    BB60["Block 60\n0x598454\n0x598454"]
    BB61["Block 61\n0x598454\n0x5984bc"]
    BB62["Block 62\n0x5984c0\n0x5984ec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB62
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB62
    BB3 -->|"branch false"| BB62
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597e98 | 0x597f0c | 0 | 2 |
| 1 | 0x597f98 | 0x597fa8 | 1 | 2 |
| 2 | 0x597fac | 0x597fc0 | 1 | 1 |
| 3 | 0x597f10 | 0x597f28 | 1 | 2 |
| 4 | 0x597f2c | 0x597f48 | 1 | 2 |
| 5 | 0x597fc4 | 0x597fe0 | 1 | 2 |
| 6 | 0x597fe0 | 0x597fe4 | 1 | 1 |
| 7 | 0x597f4c | 0x597f5c | 1 | 2 |
| 8 | 0x597f5c | 0x597f5c | 1 | 1 |
| 9 | 0x597f5c | 0x597f94 | 2 | 1 |
| 10 | 0x597fe8 | 0x597ff4 | 3 | 2 |
| 11 | 0x597ff8 | 0x598010 | 1 | 2 |
| 12 | 0x598010 | 0x598010 | 1 | 1 |
| 13 | 0x598010 | 0x598064 | 2 | 2 |
| 14 | 0x598068 | 0x59806c | 1 | 2 |
| 15 | 0x598070 | 0x598074 | 2 | 1 |
| 16 | 0x598078 | 0x598084 | 2 | 1 |
| 17 | 0x598088 | 0x598090 | 2 | 2 |
| 18 | 0x598094 | 0x5980ac | 1 | 2 |
| 19 | 0x5980ac | 0x5980ac | 1 | 1 |
| 20 | 0x5980ac | 0x598100 | 2 | 2 |
| 21 | 0x598104 | 0x598108 | 1 | 2 |
| 22 | 0x59810c | 0x598110 | 2 | 1 |
| 23 | 0x598114 | 0x598120 | 2 | 1 |
| 24 | 0x598124 | 0x598130 | 2 | 2 |
| 25 | 0x598134 | 0x598138 | 1 | 2 |
| 26 | 0x5984f0 | 0x59852c | 1 | 2 |
| 27 | 0x598598 | 0x5985ac | 1 | 1 |
| 28 | 0x598530 | 0x598540 | 1 | 2 |
| 29 | 0x598544 | 0x598594 | 1 | 1 |
| 30 | 0x598140 | 0x598160 | 5 | 2 |
| 31 | 0x598164 | 0x5981b0 | 1 | 2 |
| 32 | 0x5981b4 | 0x5981b8 | 1 | 2 |
| 33 | 0x5981bc | 0x5981c0 | 2 | 1 |
| 34 | 0x5981c4 | 0x5981d0 | 2 | 1 |
| 35 | 0x5981d4 | 0x5981dc | 2 | 2 |
| 36 | 0x5981e0 | 0x59822c | 1 | 2 |
| 37 | 0x598230 | 0x598234 | 1 | 2 |
| 38 | 0x598238 | 0x59823c | 2 | 1 |
| 39 | 0x598240 | 0x59824c | 2 | 1 |
| 40 | 0x598250 | 0x598258 | 2 | 2 |
| 41 | 0x59825c | 0x598274 | 1 | 2 |
| 42 | 0x598274 | 0x598274 | 1 | 1 |
| 43 | 0x598274 | 0x5982c4 | 2 | 2 |
| 44 | 0x5982c8 | 0x5982cc | 1 | 2 |
| 45 | 0x5982d0 | 0x5982d4 | 2 | 1 |
| 46 | 0x5982d8 | 0x5982e4 | 2 | 1 |
| 47 | 0x5982e8 | 0x5982f0 | 2 | 2 |
| 48 | 0x5982f4 | 0x59830c | 1 | 2 |
| 49 | 0x59830c | 0x59830c | 1 | 1 |
| 50 | 0x59830c | 0x59835c | 2 | 2 |
| 51 | 0x598360 | 0x598364 | 1 | 2 |
| 52 | 0x598368 | 0x59836c | 2 | 1 |
| 53 | 0x598370 | 0x59837c | 2 | 1 |
| 54 | 0x598380 | 0x598388 | 2 | 2 |
| 55 | 0x59838c | 0x598390 | 1 | 2 |
| 56 | 0x598394 | 0x598398 | 1 | 2 |
| 57 | 0x59839c | 0x5983bc | 1 | 2 |
| 58 | 0x5983bc | 0x5983c0 | 1 | 1 |
| 59 | 0x5983c4 | 0x598454 | 2 | 2 |
| 60 | 0x598454 | 0x598454 | 1 | 1 |
| 61 | 0x598454 | 0x5984bc | 2 | 1 |
| 62 | 0x5984c0 | 0x5984ec | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x597e98\n0x597f0f"]
    BB1["Block 1\n0x597f10\n0x597f2b"]
    BB2["Block 2\n0x597f2c\n0x597f4b"]
    BB3["Block 3\n0x597f4c\n0x597f97"]
    BB4["Block 4\n0x597f98\n0x597fab"]
    BB5["Block 5\n0x597fac\n0x597fc3"]
    BB6["Block 6\n0x597fc4\n0x597fe7"]
    BB7["Block 7\n0x597fe8\n0x597ff7"]
    BB8["Block 8\n0x597ff8\n0x598067"]
    BB9["Block 9\n0x598068\n0x59806f"]
    BB10["Block 10\n0x598070\n0x598077"]
    BB11["Block 11\n0x598078\n0x598087"]
    BB12["Block 12\n0x598088\n0x598093"]
    BB13["Block 13\n0x598094\n0x598103"]
    BB14["Block 14\n0x598104\n0x59810b"]
    BB15["Block 15\n0x59810c\n0x598113"]
    BB16["Block 16\n0x598114\n0x598123"]
    BB17["Block 17\n0x598124\n0x598133"]
    BB18["Block 18\n0x598134\n0x59813b"]
    BB19["Block 19\n0x59813c\n0x59813f"]
    BB20["Block 20\n0x598140\n0x598163"]
    BB21["Block 21\n0x598164\n0x5981b3"]
    BB22["Block 22\n0x5981b4\n0x5981bb"]
    BB23["Block 23\n0x5981bc\n0x5981c3"]
    BB24["Block 24\n0x5981c4\n0x5981d3"]
    BB25["Block 25\n0x5981d4\n0x5981df"]
    BB26["Block 26\n0x5981e0\n0x59822f"]
    BB27["Block 27\n0x598230\n0x598237"]
    BB28["Block 28\n0x598238\n0x59823f"]
    BB29["Block 29\n0x598240\n0x59824f"]
    BB30["Block 30\n0x598250\n0x59825b"]
    BB31["Block 31\n0x59825c\n0x5982c7"]
    BB32["Block 32\n0x5982c8\n0x5982cf"]
    BB33["Block 33\n0x5982d0\n0x5982d7"]
    BB34["Block 34\n0x5982d8\n0x5982e7"]
    BB35["Block 35\n0x5982e8\n0x5982f3"]
    BB36["Block 36\n0x5982f4\n0x59835f"]
    BB37["Block 37\n0x598360\n0x598367"]
    BB38["Block 38\n0x598368\n0x59836f"]
    BB39["Block 39\n0x598370\n0x59837f"]
    BB40["Block 40\n0x598380\n0x59838b"]
    BB41["Block 41\n0x59838c\n0x598393"]
    BB42["Block 42\n0x598394\n0x59839b"]
    BB43["Block 43\n0x59839c\n0x5984bf"]
    BB44["Block 44\n0x5984c0\n0x5984ef"]
    BB45["Block 45\n0x5984f0\n0x59852f"]
    BB46["Block 46\n0x598530\n0x598543"]
    BB47["Block 47\n0x598544\n0x598597"]
    BB48["Block 48\n0x598598\n0x5985af"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB44
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB44
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB44
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB45
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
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
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB20
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB20
    BB48 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597e98 | 0x597f0f | 30 |
| 1 | 0x597f10 | 0x597f2b | 7 |
| 2 | 0x597f2c | 0x597f4b | 8 |
| 3 | 0x597f4c | 0x597f97 | 19 |
| 4 | 0x597f98 | 0x597fab | 5 |
| 5 | 0x597fac | 0x597fc3 | 6 |
| 6 | 0x597fc4 | 0x597fe7 | 9 |
| 7 | 0x597fe8 | 0x597ff7 | 4 |
| 8 | 0x597ff8 | 0x598067 | 28 |
| 9 | 0x598068 | 0x59806f | 2 |
| 10 | 0x598070 | 0x598077 | 2 |
| 11 | 0x598078 | 0x598087 | 4 |
| 12 | 0x598088 | 0x598093 | 3 |
| 13 | 0x598094 | 0x598103 | 28 |
| 14 | 0x598104 | 0x59810b | 2 |
| 15 | 0x59810c | 0x598113 | 2 |
| 16 | 0x598114 | 0x598123 | 4 |
| 17 | 0x598124 | 0x598133 | 4 |
| 18 | 0x598134 | 0x59813b | 2 |
| 19 | 0x59813c | 0x59813f | 1 |
| 20 | 0x598140 | 0x598163 | 9 |
| 21 | 0x598164 | 0x5981b3 | 20 |
| 22 | 0x5981b4 | 0x5981bb | 2 |
| 23 | 0x5981bc | 0x5981c3 | 2 |
| 24 | 0x5981c4 | 0x5981d3 | 4 |
| 25 | 0x5981d4 | 0x5981df | 3 |
| 26 | 0x5981e0 | 0x59822f | 20 |
| 27 | 0x598230 | 0x598237 | 2 |
| 28 | 0x598238 | 0x59823f | 2 |
| 29 | 0x598240 | 0x59824f | 4 |
| 30 | 0x598250 | 0x59825b | 3 |
| 31 | 0x59825c | 0x5982c7 | 27 |
| 32 | 0x5982c8 | 0x5982cf | 2 |
| 33 | 0x5982d0 | 0x5982d7 | 2 |
| 34 | 0x5982d8 | 0x5982e7 | 4 |
| 35 | 0x5982e8 | 0x5982f3 | 3 |
| 36 | 0x5982f4 | 0x59835f | 27 |
| 37 | 0x598360 | 0x598367 | 2 |
| 38 | 0x598368 | 0x59836f | 2 |
| 39 | 0x598370 | 0x59837f | 4 |
| 40 | 0x598380 | 0x59838b | 3 |
| 41 | 0x59838c | 0x598393 | 2 |
| 42 | 0x598394 | 0x59839b | 2 |
| 43 | 0x59839c | 0x5984bf | 73 |
| 44 | 0x5984c0 | 0x5984ef | 12 |
| 45 | 0x5984f0 | 0x59852f | 16 |
| 46 | 0x598530 | 0x598543 | 5 |
| 47 | 0x598544 | 0x598597 | 21 |
| 48 | 0x598598 | 0x5985af | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 10 | 11 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 17 | 18 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 35 | 40 |
| 40 | 41 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 47 | 48 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParentPhysical | CPhysical * |
| parameter | SubID | typedef Int16 sword |
| parameter | DryFireID | typedef Int16 sword |
| parameter | MainRightID | typedef Int16 sword |
| parameter | MainLeftID | typedef Int16 sword |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | TailID | typedef Int16 sword |
| parameter | fPrimaryFrequencyScalingFactor | float |
| parameter | fVolumeOffsetdB | float |
| parameter | fTailFrequencyScalingFactor | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x329920, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x31f060, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayGunSounds["PlayGunSounds"]
    WeaponFire_caller["WeaponFire"]
    WeaponFire_caller --> PlayGunSounds
    PlayMiniGunFireSounds_caller["PlayMiniGunFireSounds"]
    PlayMiniGunFireSounds_caller --> PlayGunSounds
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayGunSounds -->|"call"| IsSoundBankLoaded_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    PlayGunSounds -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayGunSounds -->|"call"| LoadSoundBank_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayGunSounds -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayGunSounds -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayGunSounds -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayGunSounds -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayGunSounds -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    ResolveProbability_callee["ResolveProbability"]
    PlayGunSounds -->|"call"| ResolveProbability_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    PlayGunSounds -->|"call"| GetPositionRelativeToCamera_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    PlayGunSounds -->|"call"| GetDistanceAttenuation_callee
    None_callee[""]
    PlayGunSounds -->|"call"| None_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayGunSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGunSounds -->|"call"| RequestNewSound_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    PlayGunSounds -->|"call"| GetPositionRelativeToCamera_callee
    log10f_callee["log10f"]
    PlayGunSounds -->|"call"| log10f_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    PlayGunSounds -->|"call"| GetDistanceAttenuation_callee
    log10f_callee["log10f"]
    PlayGunSounds -->|"call"| log10f_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    PlayGunSounds -->|"call"| GetDistanceAttenuation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x597ba4` |
| `PlayMiniGunFireSounds` | `CAEWeaponAudioEntity` | `0x598a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x597f04` | No | Yes | IsSoundBankLoaded |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x597fa0` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x597fbc` | No | Yes | LoadSoundBank |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598050` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x59805c` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x598084` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5980ec` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5980f8` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x598120` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x598150` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5981a8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5981d0` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598224` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59824c` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5982b0` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5982bc` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5982e4` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598348` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x598354` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59837c` | No | Yes | RequestNewSound |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x5983a0` | No | Yes | ResolveProbability |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31f060` | `0x5983c4` | No | Yes | GetPositionRelativeToCamera |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x5983f4` | No | Yes | GetDistanceAttenuation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x598404` | No | No |  |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598448` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59846c` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5984ac` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5984bc` | No | Yes | RequestNewSound |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31f060` | `0x5984f8` | No | Yes | GetPositionRelativeToCamera |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x598570` | No | Yes | log10f |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x598580` | No | Yes | GetDistanceAttenuation |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x59858c` | No | Yes | log10f |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x5985a4` | No | Yes | GetDistanceAttenuation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877460` | — | — | INDIRECTION | No | Yes |
| `0x8caf88` | — | — | DATA | No | Yes |
| `0x598ac8` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597df4` | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
