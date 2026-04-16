# Function: `HandlePedHit`

> **Qualified Name:** `CAEPedAudioEntity::HandlePedHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574114` |
| **Signature** | `void HandlePedHit(CAEPedAudioEntity * this, tAudioEvent AudioEvent, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, float fVolumeOffsetdB, UInt32 PlayDelayMs)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 410 |
| **Body Range** | `0x574114` .. `0x57477b` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1158
DWARF DIE: 8aec7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandlePedHit(CAEPedAudioEntity * this, tAudioEvent AudioEvent, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, float fVolumeOffsetdB, UInt32 PlayDelayMs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x574114
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandlePedHit(CAEPedAudioEntity * this, tAudioEvent AudioEvent, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, float fVolumeOffsetdB, UInt32 PlayDelayMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: GetSurfaceHardnessVolumeOffset @ 0x323ea0 | CAECollisionAudioEntity
 * CALLEE: ReportCollision @ 0x3234a0 | CAudioEngine
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: eWeaponType | eWeaponType
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:1158
   DWARF DIE: 8aec7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandlePedHit(CAEPedAudioEntity * this, tAudioEvent AudioEvent,
   CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, float fVolumeOffsetdB, UInt32 PlayDelayMs)
    */

void __thiscall
CAEPedAudioEntity::HandlePedHit
          (CAEPedAudioEntity *this,tAudioEvent AudioEvent,CPhysical *pTargetPhysical,
          UInt8 TargetSurfaceType,float fVolumeOffsetdB,UInt32 PlayDelayMs)

{
  CAESound *pCVar1;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  eWeaponType eVar4;
  char cVar5;
  uint uVar6;
  uint32 uVar7;
  short sVar8;
  Bool8 BVar9;
  Int32 IVar10;
  Int16 BankSlotID;
  Int32 IVar11;
  short SoundID;
  CMatrix *pCVar12;
  short SoundID_00;
  CPed *pCVar13;
  float fVar14;
  float fVar15;
  float FrequencyVariance;
  float fVar16;
  
                    /* Unresolved local var: float fFrequencyVariance@[???]
                       Unresolved local var: float fAttackedVolumeOffset@[???]
                       Unresolved local var: float fAttackingVolumeOffset@[???]
                       Unresolved local var: short AttackedBankSlotID@[???]
                       Unresolved local var: short AttackingSoundID@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: short AttackedSoundID@[???]
                       Unresolved local var: CWeapon * pWeapon@[???] */
  pCVar13 = this->m_pParentPed;
  cVar5 = pCVar13->m_nCurrentWeapon;
  BVar9 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar9 == '\0') {
    BVar9 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar9 != '\0') {
      return;
    }
    CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
    return;
  }
  eVar4 = pCVar13->m_WeaponSlots[cVar5].m_eWeaponType;
  cVar5 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  FrequencyVariance = 0.0588;
  SoundID_00 = 0x3a;
  switch(eVar4) {
  case WEAPONTYPE_BRASSKNUCKLE:
  case WEAPONTYPE_GRENADE:
  case WEAPONTYPE_TEARGAS:
  case WEAPONTYPE_MOLOTOV:
  case WEAPONTYPE_PISTOL:
  case WEAPONTYPE_PISTOL_SILENCED:
  case WEAPONTYPE_DESERT_EAGLE:
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
  case WEAPONTYPE_MICRO_UZI:
  case WEAPONTYPE_MP5:
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
  case WEAPONTYPE_TEC9:
  case WEAPONTYPE_COUNTRYRIFLE:
  case WEAPONTYPE_SNIPERRIFLE:
  case WEAPONTYPE_FLAMETHROWER:
  case WEAPONTYPE_MINIGUN:
  case WEAPONTYPE_REMOTE_SATCHEL_CHARGE:
  case WEAPONTYPE_DETONATOR:
  case WEAPONTYPE_SPRAYCAN:
  case WEAPONTYPE_EXTINGUISHER:
  case WEAPONTYPE_CAMERA:
    SoundID_00 = 0x2c;
  case WEAPONTYPE_UNARMED:
  case WEAPONTYPE_NIGHTVISION:
  case WEAPONTYPE_INFRARED:
    goto joined_r0x00574370;
  case WEAPONTYPE_GOLFCLUB:
    SoundID_00 = 0x30;
    goto joined_r0x00574370;
  case WEAPONTYPE_NIGHTSTICK:
    SoundID_00 = 0x23;
    break;
  case WEAPONTYPE_KNIFE:
    FrequencyVariance = 0.03;
    SoundID_00 = 0x39;
    break;
  case WEAPONTYPE_BASEBALLBAT:
    SoundID_00 = 0x22;
    break;
  case WEAPONTYPE_SHOVEL:
    SoundID_00 = 0x4b;
    break;
  case WEAPONTYPE_POOL_CUE:
    SoundID_00 = 0x43;
    break;
  case WEAPONTYPE_KATANA:
    SoundID_00 = 0x38;
    break;
  default:
    SoundID_00 = -1;
joined_r0x00574370:
    if (pTargetPhysical != (CPhysical *)0x0) goto LAB_005741c4;
    goto LAB_00574414;
  case WEAPONTYPE_DILDO1:
  case WEAPONTYPE_DILDO2:
  case WEAPONTYPE_VIBE1:
  case WEAPONTYPE_VIBE2:
    SoundID_00 = 0x32;
    break;
  case WEAPONTYPE_FLOWERS:
    FrequencyVariance = 0.07;
    SoundID_00 = 0x36;
    break;
  case WEAPONTYPE_CANE:
    SoundID_00 = 0x2e;
  }
  if (pTargetPhysical == (CPhysical *)0x0) {
LAB_00574414:
    fVar16 = -3.0;
    if (7 < AudioEvent - 0x3dU) {
      fVar14 = 0.0;
      sVar8 = -1;
      goto switchD_00574324_caseD_e;
    }
    uVar6 = 1 << (ulong)(AudioEvent - 0x3dU & 0x1f);
    if ((uVar6 & 7) != 0) {
      fVar14 = CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset(TargetSurfaceType);
      pCVar13 = this->m_pParentPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
      CAudioEngine::ReportCollision
                (&AudioEngine,(CEntity *)pCVar13,&pTargetPhysical->super_CEntity,'>',
                 TargetSurfaceType,&pCVar2->m_translate,(CVector *)0x0,1.0,1.0,'\x01','\0');
      fVar16 = -3.0;
      sVar8 = -1;
      goto switchD_00574324_caseD_e;
    }
    if ((uVar6 & 0x70) == 0) {
      pCVar13 = this->m_pParentPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
      CAudioEngine::ReportCollision
                (&AudioEngine,(CEntity *)pCVar13,&pTargetPhysical->super_CEntity,'>',
                 TargetSurfaceType,&pCVar2->m_translate,(CVector *)0x0,1.0,1.0,'\x01','\0');
      return;
    }
    fVar14 = CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset(TargetSurfaceType);
    pCVar13 = this->m_pParentPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar12->tx;
    }
    CAudioEngine::ReportCollision
              (&AudioEngine,(CEntity *)pCVar13,&pTargetPhysical->super_CEntity,'>',TargetSurfaceType
               ,&pCVar2->m_translate,(CVector *)0x0,1.0,1.0,'\x01','\0');
    SoundID = -1;
    goto LAB_00574494;
  }
LAB_005741c4:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(pTargetPhysical->super_CEntity).m_info & 7) != 3) goto LAB_00574414;
  fVar14 = 0.0;
  fVar16 = -3.0;
  SoundID = 0x52;
  BankSlotID = 5;
  fVar15 = -6.0;
  switch(AudioEvent) {
  case 0x3d:
    SoundID = 0x51;
    BankSlotID = 5;
    fVar15 = -9.0;
    sVar8 = -1;
    switch(eVar4) {
    case WEAPONTYPE_BRASSKNUCKLE:
      IVar10 = 0x28;
      IVar11 = 0x2b;
LAB_005742e8:
      IVar10 = CAEAudioUtility::GetRandomNumberInRange(IVar10,IVar11);
      fVar14 = 1.0;
      sVar8 = (short)IVar10;
      break;
    default:
      IVar10 = 0x28;
      IVar11 = 0x2b;
LAB_00574754:
      IVar10 = CAEAudioUtility::GetRandomNumberInRange(IVar10,IVar11);
      fVar14 = -15.0;
      sVar8 = (short)IVar10;
      break;
    case WEAPONTYPE_KNIFE:
    case WEAPONTYPE_KATANA:
      goto switchD_00574204_caseD_40;
    case WEAPONTYPE_BASEBALLBAT:
      IVar10 = 0x28;
      IVar11 = 0x2b;
LAB_0057476c:
      IVar10 = CAEAudioUtility::GetRandomNumberInRange(IVar10,IVar11);
      fVar14 = -10.0;
      sVar8 = (short)IVar10;
      break;
    case WEAPONTYPE_CHAINSAW:
switchD_00574324_caseD_9:
      BVar9 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x1b,3);
      if (BVar9 == '\0') {
        return;
      }
      IVar10 = CAEAudioUtility::GetRandomNumberInRange(7,9);
      SoundID = (short)IVar10;
      fVar16 = -3.0;
      BankSlotID = 3;
      goto LAB_005745f8;
    case WEAPONTYPE_FLOWERS:
      break;
    }
    break;
  case 0x3e:
    SoundID = 0x51;
    BankSlotID = 5;
    fVar15 = -9.0;
    sVar8 = -1;
    switch(eVar4) {
    case WEAPONTYPE_BRASSKNUCKLE:
      IVar10 = 0x24;
      IVar11 = 0x27;
      goto LAB_005742e8;
    default:
      IVar10 = 0x24;
      IVar11 = 0x27;
      goto LAB_00574754;
    case WEAPONTYPE_KNIFE:
    case WEAPONTYPE_KATANA:
      goto switchD_00574204_caseD_40;
    case WEAPONTYPE_BASEBALLBAT:
      IVar10 = 0x24;
      IVar11 = 0x27;
      goto LAB_0057476c;
    case WEAPONTYPE_CHAINSAW:
      goto switchD_00574324_caseD_9;
    case WEAPONTYPE_FLOWERS:
      break;
    }
  case 0x3f:
    SoundID = 0x51;
    BankSlotID = 5;
    fVar15 = -9.0;
    sVar8 = -1;
    switch(eVar4) {
    case WEAPONTYPE_KNIFE:
    case WEAPONTYPE_KATANA:
      goto switchD_00574204_caseD_40;
    case WEAPONTYPE_BASEBALLBAT:
      fVar14 = -10.0;
      break;
    default:
      fVar14 = -15.0;
      break;
    case WEAPONTYPE_CHAINSAW:
      goto switchD_00574324_caseD_9;
    case WEAPONTYPE_FLOWERS:
      goto switchD_00574324_caseD_e;
    }
    fVar16 = -6.0;
    sVar8 = 0x52;
    break;
  case 0x40:
    goto switchD_00574204_caseD_40;
  case 0x41:
  case 0x43:
    IVar10 = 0x28;
    IVar11 = 0x2b;
    goto LAB_0057433c;
  case 0x42:
    IVar10 = 0x24;
    IVar11 = 0x27;
LAB_0057433c:
    IVar10 = CAEAudioUtility::GetRandomNumberInRange(IVar10,IVar11);
    SoundID = (short)IVar10;
    fVar14 = 0.0;
LAB_00574494:
    fVar16 = -3.0;
    SoundID_00 = 0x3a;
    goto LAB_0057454c;
  case 0x44:
    IVar10 = CAEAudioUtility::GetRandomNumberInRange(0x3b,0x3e);
    SoundID = (short)IVar10;
    fVar16 = -3.0;
    goto LAB_005745f4;
  default:
    sVar8 = -1;
  }
switchD_00574324_caseD_e:
  SoundID = sVar8;
  if (-1 < SoundID_00) {
LAB_0057454c:
    pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar3 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pRVar3 = (RwV3d *)&pCVar12->tx;
    }
    CAESound::Initialise
              (pCVar1,5,SoundID_00,&this->super_CAEAudioEntity,(CVector)*pRVar3,
               (float)(int)cVar5 + fVolumeOffsetdB + fVar14,1.0,1.0,1.0,'\0',0x80,FrequencyVariance,
               0);
    CAESound::RegisterWithPhysicalEntity(pCVar1,(CEntity *)this->m_pParentPed);
    if (PlayDelayMs != 0) {
      (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.0;
      uVar7 = CTimer::m_snTimeInMilliseconds;
      (this->super_CAEAudioEntity).ScratchSound.m_FrequencyVariance = 0.0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
      (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)(uVar7 + PlayDelayMs);
      CAESound::SetIndividualEnvironment(pCVar1,4,1);
    }
    CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
  }
LAB_005745f4:
  BankSlotID = 5;
LAB_005745f8:
  fVar15 = fVar16;
  if (SoundID < 0) {
    return;
  }
switchD_00574204_caseD_40:
  pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar3 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                     m_transform;
  if (pCVar12 != (CMatrix *)0x0) {
    pRVar3 = (RwV3d *)&pCVar12->tx;
  }
  CAESound::Initialise
            (pCVar1,BankSlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar3,
             (float)(int)cVar5 + fVolumeOffsetdB + fVar15,1.0,1.0,1.0,'\0',0x80,0.0588,0);
  CAESound::RegisterWithPhysicalEntity(pCVar1,(CEntity *)this->m_pParentPed);
  if (PlayDelayMs != 0) {
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.0;
    uVar7 = CTimer::m_snTimeInMilliseconds;
    (this->super_CAEAudioEntity).ScratchSound.m_FrequencyVariance = 0.0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
    (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)(uVar7 + PlayDelayMs);
    CAESound::SetIndividualEnvironment(pCVar1,4,1);
  }
  CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57413c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x57413c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57414c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x57414c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x57414c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x574168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000200, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 6 | `0x574168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x574168` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x574168` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x574170` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x574170` | **CBRANCH** | `` | `(ram, 0x574214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x574184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 12 | `0x574184` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x40b0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x574184` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (register, 0x40c8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x574184` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57418c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x57418c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x57418c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x574190` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3d70d845, 4)` | Direct copy/assignment of a value |
| 19 | `0x574198` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 20 | `0x574198` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x5741ac` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x3a, 2)` | Direct copy/assignment of a value |
| 22 | `0x5741b4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 23 | `0x5741b8` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x2c, 2)` | Direct copy/assignment of a value |
| 24 | `0x5741bc` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5741c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5741c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000067f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5741c4` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x1000054e, 2), (unique, 0x10000684, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5741c4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5741c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000278, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5741c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000760, 1), (const, 0x7, 1)` | Bitwise AND |
| 31 | `0x5741c8` | **CAST** | `(unique, 0x10000760, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x5741cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 33 | `0x5741d0` | **CBRANCH** | `` | `(ram, 0x574414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5741d8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5741e0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 36 | `0x5741f4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x52, 2)` | Direct copy/assignment of a value |
| 37 | `0x5741f8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 38 | `0x5741fc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 39 | `0x574204` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 40 | `0x574208` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 41 | `0x57420c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 42 | `0x574210` | **BRANCH** | `` | `(ram, 0x57433c, 1)` | Unconditional jump to target address |
| 43 | `0x57421c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000228, 8)` | Direct function call |
| 44 | `0x57421c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57421c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57421c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x574224` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x574224` | **CBRANCH** | `` | `(ram, 0x574700, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x574258` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000208, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 50 | `0x574258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x574258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x574258` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 53 | `0x574258` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x574258` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 55 | `0x574258` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57425c` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x32, 2)` | Direct copy/assignment of a value |
| 57 | `0x57426c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 58 | `0x574270` | **BRANCH** | `` | `(ram, 0x574544, 1)` | Unconditional jump to target address |
| 59 | `0x574270` | **COPY** | `(unique, 0x1000074e, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 60 | `0x57428c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 61 | `0x574290` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x51, 2)` | Direct copy/assignment of a value |
| 62 | `0x574294` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 63 | `0x57429c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| 64 | `0x5742a0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 65 | `0x5742a0` | **COPY** | `(unique, 0x10000758, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 66 | `0x5742a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 67 | `0x5742a8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 68 | `0x5742ac` | **BRANCH** | `` | `(ram, 0x5742e8, 1)` | Unconditional jump to target address |
| 69 | `0x5742c8` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x5742cc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x51, 2)` | Direct copy/assignment of a value |
| 71 | `0x5742d0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 72 | `0x5742d8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| 73 | `0x5742dc` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 74 | `0x5742dc` | **COPY** | `(unique, 0x10000754, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 75 | `0x5742e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 76 | `0x5742e4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 77 | `0x5742e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 78 | `0x5742e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5742e8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5742e8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x5742e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5742e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5742f0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 84 | `0x5742f4` | **BRANCH** | `` | `(ram, 0x574544, 1)` | Unconditional jump to target address |
| 85 | `0x5742f4` | **COPY** | `(unique, 0x1000075c, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 86 | `0x574310` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 87 | `0x574314` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x51, 2)` | Direct copy/assignment of a value |
| 88 | `0x574318` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 89 | `0x574320` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| 90 | `0x574324` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 91 | `0x574324` | **COPY** | `(unique, 0x10000750, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 92 | `0x57432c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 93 | `0x574330` | **BRANCH** | `` | `(ram, 0x57472c, 1)` | Unconditional jump to target address |
| 94 | `0x574334` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 95 | `0x574338` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 96 | `0x57433c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 97 | `0x57433c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x57433c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x57433c` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x57433c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x57433c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x574348` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x57434c` | **BRANCH** | `` | `(ram, 0x574494, 1)` | Unconditional jump to target address |
| 104 | `0x574358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x3b, 4), (const, 0x3e, 4)` | Direct function call |
| 105 | `0x574358` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x574358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x574358` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x574360` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 109 | `0x574364` | **BRANCH** | `` | `(ram, 0x5745f4, 1)` | Unconditional jump to target address |
| 110 | `0x574368` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x30, 2)` | Direct copy/assignment of a value |
| 111 | `0x574370` | **INT_NOTEQUAL** | `(unique, 0x1000054d, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x574370` | **CBRANCH** | `` | `(ram, 0x5741c4, 1), (unique, 0x1000054d, 1)` | Conditional branch based on boolean condition |
| 113 | `0x574370` | **MULTIEQUAL** | `(unique, 0x1000054e, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x574378` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x23, 2)` | Direct copy/assignment of a value |
| 115 | `0x57438c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 116 | `0x574390` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x39, 2)` | Direct copy/assignment of a value |
| 117 | `0x5743a0` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 118 | `0x5743b0` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x4b, 2)` | Direct copy/assignment of a value |
| 119 | `0x5743c0` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x43, 2)` | Direct copy/assignment of a value |
| 120 | `0x5743d0` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 121 | `0x5743e0` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 122 | `0x5743f4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| 123 | `0x5743f8` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x36, 2)` | Direct copy/assignment of a value |
| 124 | `0x574408` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x2e, 2)` | Direct copy/assignment of a value |
| 125 | `0x574410` | **INT_EQUAL** | `(unique, 0x10000683, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x574410` | **CBRANCH** | `` | `(ram, 0x5741c4, 1), (unique, 0x10000683, 1)` | Conditional branch based on boolean condition |
| 127 | `0x574410` | **MULTIEQUAL** | `(unique, 0x1000067f, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x574410` | **MULTIEQUAL** | `(unique, 0x10000684, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x574414` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x3d, 4)` | Integer subtraction |
| 130 | `0x574414` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (unique, 0x1000067f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x574414` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (unique, 0x1000054e, 2), (unique, 0x10000684, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x57441c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 133 | `0x57441c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 134 | `0x574420` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 135 | `0x574420` | **CBRANCH** | `` | `(ram, 0x57453c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x574428` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 137 | `0x574428` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x574428` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 139 | `0x57442c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 140 | `0x574430` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x574430` | **CBRANCH** | `` | `(ram, 0x57449c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x574434` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x70, 4)` | Bitwise AND |
| 143 | `0x574438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x574438` | **CBRANCH** | `` | `(ram, 0x5744f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x574440` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323ea0, 8), (register, 0x4018, 1)` | Direct function call |
| 146 | `0x574440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x574440` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x574444` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x574444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x574454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x574454` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x574454` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x574454` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x574454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000558, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x57445c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x57445c` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x57445c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x57445c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x574464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x574468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x57446c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x57446c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000702, 8), (unique, 0x1000070a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x57446c` | **COPY** | `(unique, 0x10000702, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x57446c` | **COPY** | `(unique, 0x1000070a, 8)` | `(unique, 0x100007a1, 8)` | Direct copy/assignment of a value |
| 165 | `0x57446c` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x574488` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000230, 8), (unique, 0x100007a9, 8),...` | Direct function call |
| 167 | `0x574488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x574488` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x574488` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x574488` | **CAST** | `(unique, 0x100007a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 171 | `0x574488` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x574488` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x574490` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 174 | `0x574494` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x574494` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x574494` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 177 | `0x574494` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x3a, 2)` | Direct copy/assignment of a value |
| 178 | `0x574494` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x574494` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x574494` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x574498` | **BRANCH** | `` | `(ram, 0x57454c, 1)` | Unconditional jump to target address |
| 182 | `0x5744a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323ea0, 8), (register, 0x4018, 1)` | Direct function call |
| 183 | `0x5744a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5744a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5744a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x5744a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5744b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x5744b4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5744b4` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5744b4` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5744b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000578, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5744bc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5744bc` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5744bc` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5744bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5744c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5744c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x5744cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5744cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000712, 8), (unique, 0x1000071a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5744cc` | **COPY** | `(unique, 0x10000712, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 201 | `0x5744cc` | **COPY** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000761, 8)` | Direct copy/assignment of a value |
| 202 | `0x5744cc` | **CAST** | `(unique, 0x10000761, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x5744e8` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000238, 8), (unique, 0x10000769, 8),...` | Direct function call |
| 204 | `0x5744e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5744e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5744e8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5744e8` | **CAST** | `(unique, 0x10000769, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 208 | `0x5744e8` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x5744e8` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x5744ec` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 211 | `0x5744f0` | **BRANCH** | `` | `(ram, 0x574544, 1)` | Unconditional jump to target address |
| 212 | `0x5744f0` | **COPY** | `(unique, 0x10000742, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 213 | `0x5744f0` | **COPY** | `(unique, 0x1000074a, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 214 | `0x5744f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x5744f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x574504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x574504` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x574504` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x574504` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x574504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000598, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x57450c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x57450c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x57450c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x57450c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x574514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x574518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x57451c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x57451c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006f2, 8), (unique, 0x100006fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x57451c` | **COPY** | `(unique, 0x100006f2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 230 | `0x57451c` | **COPY** | `(unique, 0x100006fa, 8)` | `(unique, 0x10000781, 8)` | Direct copy/assignment of a value |
| 231 | `0x57451c` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x574534` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000240, 8), (unique, 0x10000789, 8),...` | Direct function call |
| 233 | `0x574534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x574534` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x574534` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x574534` | **CAST** | `(unique, 0x10000789, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 237 | `0x574534` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x574534` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x57453c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 240 | `0x574540` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x574540` | **COPY** | `(unique, 0x1000074c, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 242 | `0x574544` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x574544` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x574544` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000742, 4), (register, 0x5160, 4), (register, 0x5160, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x574544` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x574544` | **MULTIEQUAL** | `(unique, 0x1000075e, 2)` | `(unique, 0x1000074a, 2), (unique, 0x1000074c, 2), (unique, 0x1000074e...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x574544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x574544` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x574544` | **COPY** | `(register, 0x40b8, 2)` | `(unique, 0x1000075e, 2)` | Direct copy/assignment of a value |
| 250 | `0x574548` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x40b0, 2)` | Signed integer less-than (<) |
| 251 | `0x574548` | **CBRANCH** | `` | `(ram, 0x5745f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x57454c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x57454c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x57454c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 255 | `0x57454c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x57454c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x57454c` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x57454c` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x57454c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x57454c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x57454c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x574550` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x574550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000320, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x574558` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point addition |
| 265 | `0x57455c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x57455c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x57455c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x57455c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x57455c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x574560` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x574560` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x574560` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x574560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x57456c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x574570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x574574` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x574574` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000732, 8), (unique, 0x1000073a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x574574` | **COPY** | `(unique, 0x10000732, 8)` | `(unique, 0x100007c1, 8)` | Direct copy/assignment of a value |
| 279 | `0x574574` | **COPY** | `(unique, 0x1000073a, 8)` | `(unique, 0x100007c9, 8)` | Direct copy/assignment of a value |
| 280 | `0x574574` | **CAST** | `(unique, 0x100007c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 281 | `0x574574` | **CAST** | `(unique, 0x100007c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 282 | `0x57457c` | **LOAD** | `(unique, 0x100001db, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 283 | `0x5745a0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 284 | `0x5745a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5745a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5745a0` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x5745a0` | **CAST** | `(unique, 0x100007d9, 12)` | `(unique, 0x100001db, 12)` | Type cast without changing bit representation |
| 288 | `0x5745a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x5745a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5745ac` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100007e5, 8)` | Direct function call |
| 291 | `0x5745ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5745ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5745ac` | **CAST** | `(unique, 0x100007e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 294 | `0x5745b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x5745b0` | **CBRANCH** | `` | `(ram, 0x5745e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5745b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4)` | Store value to memory address |
| 297 | `0x5745b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5745b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5745b4` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5745b4` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5745b4` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5745b4` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5745b4` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5745b4` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5745b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x5745b4` | **COPY** | `(unique, 0x100006ea, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 307 | `0x5745d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 308 | `0x5745d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5745d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5745d0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5745d0` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x10000370, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5745d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5745d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100006ea, 4), (register, 0x4020, 4)` | Integer addition |
| 314 | `0x5745d8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x5745d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 316 | `0x5745dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 317 | `0x5745dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5745dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5745dc` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5745dc` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x10000380, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5745dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5745e0` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x4, 2), (const, 0x...` | Direct function call |
| 323 | `0x5745e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5745e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5745e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5745e4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5745f0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000218, 8), (unique, 0x23700, 8)` | Direct function call |
| 328 | `0x5745f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5745f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5745f0` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5745f4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5745f4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 333 | `0x5745f4` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5745f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5745f4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5745f8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5745f8` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5745f8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5745f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5745f8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x574604` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 342 | `0x574604` | **CBRANCH** | `` | `(ram, 0x574700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 343 | `0x574604` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 344 | `0x574608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x574608` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 346 | `0x574608` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000746, 4), (register, 0x5060, 4), (register, 0x5060, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x574608` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x574608` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x40b8, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x574608` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x574608` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x574608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x574610` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x574610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000398, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x574618` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x574618` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x574618` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x574618` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x574618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x57461c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x57461c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x57461c` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x57461c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000600, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x574620` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point addition |
| 364 | `0x574628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x57462c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 366 | `0x574630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x574630` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000722, 8), (unique, 0x1000072a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x574630` | **COPY** | `(unique, 0x10000722, 8)` | `(unique, 0x100007ed, 8)` | Direct copy/assignment of a value |
| 369 | `0x574630` | **COPY** | `(unique, 0x1000072a, 8)` | `(unique, 0x100007f5, 8)` | Direct copy/assignment of a value |
| 370 | `0x574630` | **CAST** | `(unique, 0x100007ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 371 | `0x574630` | **CAST** | `(unique, 0x100007f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 372 | `0x574638` | **LOAD** | `(unique, 0x100001e7, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 373 | `0x574654` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (reg...` | Direct function call |
| 374 | `0x574654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x574654` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x574654` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x574654` | **CAST** | `(unique, 0x10000805, 12)` | `(unique, 0x100001e7, 12)` | Type cast without changing bit representation |
| 378 | `0x574658` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x574658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x574660` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000811, 8)` | Direct function call |
| 381 | `0x574660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x574660` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x574660` | **CAST** | `(unique, 0x10000811, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 384 | `0x574664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 385 | `0x574664` | **CBRANCH** | `` | `(ram, 0x574698, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 386 | `0x574668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8), (const, 0x0, 4)` | Store value to memory address |
| 387 | `0x574668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x574668` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x574668` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x574668` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x574668` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x574668` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x574668` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x574668` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100006da, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x574668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 396 | `0x574668` | **COPY** | `(unique, 0x100006ee, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 397 | `0x574684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 398 | `0x574684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x574684` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x574684` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x574684` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x100003e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x574684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x574688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100006ee, 4), (register, 0x4020, 4)` | Integer addition |
| 404 | `0x57468c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 405 | `0x57468c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 406 | `0x574690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 407 | `0x574690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x574690` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x574690` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x574690` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100003f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x574690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x574694` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x4, 2), (const, 0x...` | Direct function call |
| 413 | `0x574694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x574694` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x574698` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x574698` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5746c4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000220, 8), (unique, 0x23700, 8)` | Direct function call |
| 418 | `0x5746c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 419 | `0x5746c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5746c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 421 | `0x5746c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5746c4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 423 | `0x5746c4` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5746d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000210, 8), (const, 0x1b, 2), (const...` | Direct function call |
| 425 | `0x5746d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5746d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5746d8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5746e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 429 | `0x5746e0` | **CBRANCH** | `` | `(ram, 0x574700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x5746ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x7, 4), (const, 0x9, 4)` | Direct function call |
| 431 | `0x5746ec` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x5746ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5746ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5746f4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 435 | `0x5746f8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 436 | `0x5746fc` | **BRANCH** | `` | `(ram, 0x5745f8, 1)` | Unconditional jump to target address |
| 437 | `0x574700` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 438 | `0x574700` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 439 | `0x574720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 440 | `0x574720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 441 | `0x574720` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 442 | `0x574720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 443 | `0x574720` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 444 | `0x574720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 445 | `0x574720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 446 | `0x574720` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 447 | `0x574720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 448 | `0x574720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 449 | `0x574720` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 450 | `0x574720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 451 | `0x574728` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1700000, 4)` | Direct copy/assignment of a value |
| 452 | `0x57472c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 453 | `0x57472c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x57472c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x52, 2)` | Direct copy/assignment of a value |
| 455 | `0x574730` | **BRANCH** | `` | `(ram, 0x574544, 1)` | Unconditional jump to target address |
| 456 | `0x574730` | **COPY** | `(unique, 0x10000752, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 457 | `0x574734` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 458 | `0x574738` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 459 | `0x57473c` | **BRANCH** | `` | `(ram, 0x574754, 1)` | Unconditional jump to target address |
| 460 | `0x574740` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 461 | `0x574744` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 462 | `0x574748` | **BRANCH** | `` | `(ram, 0x57476c, 1)` | Unconditional jump to target address |
| 463 | `0x57474c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 464 | `0x574750` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 465 | `0x574754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 466 | `0x574754` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x574754` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x574754` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x574754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x574754` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x57475c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1700000, 4)` | Direct copy/assignment of a value |
| 472 | `0x574760` | **BRANCH** | `` | `(ram, 0x574544, 1)` | Unconditional jump to target address |
| 473 | `0x574760` | **COPY** | `(unique, 0x10000756, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 474 | `0x574764` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 475 | `0x574768` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 476 | `0x57476c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 477 | `0x57476c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x57476c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x57476c` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x57476c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x57476c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x574774` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 483 | `0x574778` | **BRANCH** | `` | `(ram, 0x574544, 1)` | Unconditional jump to target address |
| 484 | `0x574778` | **COPY** | `(unique, 0x1000075a, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5475 | 5708 | 233 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 339 | 5557 | 5218 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 484 | 5568 | 5084 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 80 | 1237 | 1157 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 49 | 50 | 1 |
| cVar5 | (unique, 0x4b700, 1) | ? | — | 87 | 2671 | 2584 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1746 | 5692 | 3946 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1742 | 5696 | 3954 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1744 | 5700 | 3956 |
| pCVar2 | (unique, 0x100006f2, 8) | ? | — | 1742 | 5665 | 3923 |
| pCVar2 | (unique, 0x100006fa, 8) | ? | — | 1742 | 5666 | 3924 |
| pCVar2 | (unique, 0x10000702, 8) | ? | — | 1744 | 5667 | 3923 |
| pCVar2 | (unique, 0x1000070a, 8) | ? | — | 1744 | 5668 | 3924 |
| pCVar2 | (unique, 0x10000712, 8) | ? | — | 1746 | 5669 | 3923 |
| pCVar2 | (unique, 0x1000071a, 8) | ? | — | 1746 | 5670 | 3924 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 1749 | 4870 | 3121 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 1748 | 4871 | 3123 |
| pRVar3 | (unique, 0x10000722, 8) | ? | — | 1748 | 5671 | 3923 |
| pRVar3 | (unique, 0x1000072a, 8) | ? | — | 1748 | 5672 | 3924 |
| pRVar3 | (unique, 0x10000732, 8) | ? | — | 1749 | 5673 | 3924 |
| pRVar3 | (unique, 0x1000073a, 8) | ? | — | 1749 | 5674 | 3925 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 83 | 849 | 766 |
| sVar8 | (unique, 0x1000074a, 2) | ? | — | 5383 | 5677 | 294 |
| sVar8 | (unique, 0x1000074c, 2) | ? | — | 5383 | 5678 | 295 |
| sVar8 | (unique, 0x1000074e, 2) | ? | — | 5383 | 5679 | 296 |
| sVar8 | (unique, 0x10000750, 2) | ? | — | 5383 | 5680 | 297 |
| sVar8 | (unique, 0x10000752, 2) | ? | — | 5383 | 5681 | 298 |
| sVar8 | (unique, 0x10000754, 2) | ? | — | 5383 | 5682 | 299 |
| sVar8 | (unique, 0x10000756, 2) | ? | — | 5383 | 5683 | 300 |
| sVar8 | (unique, 0x10000758, 2) | ? | — | 5383 | 5684 | 301 |
| sVar8 | (unique, 0x1000075a, 2) | ? | — | 5383 | 5685 | 302 |
| sVar8 | (unique, 0x1000075c, 2) | ? | — | 5383 | 5686 | 303 |
| sVar8 | (unique, 0x1000075e, 2) | ? | — | 5383 | 5687 | 304 |
| BVar9 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 858 | 861 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 1249 | 1252 | 3 |
| TargetSurfaceType | (register, 0x4018, 1) | ? | — | 183 | 755 | 572 |
| uVar6 | (unique, 0x4f200, 4) | ? | — | 171 | 177 | 6 |
| pTargetPhysical | (register, 0x4010, 8) | ? | — | 937 | 5699 | 4762 |
| uVar7 | (unique, 0x100006ea, 4) | ? | — | 364 | 5663 | 5299 |
| uVar7 | (unique, 0x100006ee, 4) | ? | — | 509 | 5664 | 5155 |
| IVar11 | (register, 0x4008, 4) | ? | — | 1055 | 4737 | 3682 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4735 | 4737 | 2 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4736 | 4737 | 1 |
| IVar11 | (register, 0x4008, 4) | ? | — | 1280 | 4865 | 3585 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4863 | 4865 | 2 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4864 | 4865 | 1 |
| IVar11 | (register, 0x4008, 4) | ? | — | 1182 | 4857 | 3675 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4855 | 4857 | 2 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4856 | 4857 | 1 |
| IVar11 | (register, 0x4008, 4) | ? | — | 1291 | 4727 | 3436 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4725 | 4727 | 2 |
| IVar11 | (register, 0x4008, 4) | ? | — | 4726 | 4727 | 1 |
| PlayDelayMs | (register, 0x4020, 4) | ? | — | 345 | 509 | 164 |
| SoundID | (register, 0x4000, 2) | ? | — | 5356 | 5357 | 1 |
| SoundID | (register, 0x4000, 2) | ? | — | 5366 | 5367 | 1 |
| SoundID | (register, 0x4000, 2) | ? | — | 5371 | 5372 | 1 |
| SoundID | (register, 0x4010, 2) | ? | — | 484 | 4830 | 4346 |
| SoundID | (register, 0x4010, 2) | ? | — | 4826 | 4830 | 4 |
| SoundID | (register, 0x4010, 2) | ? | — | 4827 | 4830 | 3 |
| SoundID | (register, 0x4010, 2) | ? | — | 4828 | 4830 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 4829 | 4830 | 1 |
| SoundID | (register, 0x40b8, 2) | ? | — | 394 | 5357 | 4963 |
| SoundID | (register, 0x40b8, 2) | ? | — | 5357 | 5367 | 10 |
| SoundID | (register, 0x40b8, 2) | ? | — | 5367 | 5369 | 2 |
| SoundID | (register, 0x40b8, 2) | ? | — | 5367 | 5687 | 320 |
| SoundID | (register, 0x40b8, 2) | ? | — | 5369 | 5372 | 3 |
| SoundID | (register, 0x40b8, 2) | ? | — | 5370 | 5372 | 2 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 4639 | 4642 | 3 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1043 | 5366 | 4323 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1055 | 4732 | 3677 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4730 | 4732 | 2 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4731 | 4732 | 1 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1055 | 5371 | 4316 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1280 | 4860 | 3580 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4858 | 4860 | 2 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4859 | 4860 | 1 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1182 | 4852 | 3670 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4850 | 4852 | 2 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4851 | 4852 | 1 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1291 | 4722 | 3431 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4720 | 4722 | 2 |
| IVar10 | (register, 0x4000, 4) | ? | — | 4721 | 4722 | 1 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1259 | 5356 | 4097 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1280 | 5381 | 4101 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1182 | 5379 | 4197 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1291 | 5382 | 4091 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 484 | 4824 | 4340 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4824 | 5360 | 536 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4820 | 4824 | 4 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4821 | 4824 | 3 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4822 | 4824 | 2 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4823 | 4824 | 1 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 5358 | 5360 | 2 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 5359 | 5360 | 1 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 698 | 5690 | 4992 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 638 | 5694 | 5056 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 185 | 5698 | 5513 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 44 | 5479 | 5435 |
| fVar14 | (register, 0x5000, 4) | ? | — | 696 | 4660 | 3964 |
| fVar14 | (register, 0x5000, 4) | ? | — | 183 | 4662 | 4479 |
| fVar14 | (register, 0x5120, 4) | ? | — | 267 | 4661 | 4394 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4661 | 4662 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4660 | 4661 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4660 | 4672 | 12 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4659 | 4660 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4660 | 4849 | 189 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4195 | 4660 | 465 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4660 | 4667 | 7 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4660 | 4666 | 6 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4662 | 4663 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4193 | 4849 | 656 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4187 | 4849 | 662 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 709 | 5494 | 4785 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 649 | 5500 | 4851 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 196 | 5488 | 5292 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 273 | 5508 | 5235 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 418 | 5523 | 5105 |
| SoundID_00 | (unique, 0x1000054e, 2) | ? | — | 5336 | 5586 | 250 |
| SoundID_00 | (unique, 0x10000684, 2) | ? | — | 5336 | 5629 | 293 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 339 | 5334 | 4995 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5334 | 5335 | 1 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 765 | 5334 | 4569 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5333 | 5351 | 18 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5333 | 5351 | 18 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5337 | 5586 | 249 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5350 | 5586 | 236 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5347 | 5586 | 239 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5347 | 5349 | 2 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5347 | 5348 | 1 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5338 | 5629 | 291 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5346 | 5629 | 283 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5345 | 5629 | 284 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5344 | 5629 | 285 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5343 | 5629 | 286 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5342 | 5629 | 287 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5341 | 5629 | 288 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5340 | 5629 | 289 |
| SoundID_00 | (register, 0x40b0, 2) | ? | — | 5339 | 5629 | 290 |
| fVar16 | (unique, 0x10000742, 4) | ? | — | 4677 | 5675 | 998 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4680 | 5676 | 996 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4679 | 4680 | 1 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4678 | 4679 | 1 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4678 | 4784 | 106 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4677 | 4679 | 2 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4677 | 4693 | 16 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4676 | 4677 | 1 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4493 | 4677 | 184 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4485 | 4679 | 194 |
| fVar16 | (register, 0x5160, 4) | ? | — | 4491 | 4680 | 189 |
| fVar15 | (unique, 0x10000746, 4) | ? | — | 4682 | 5676 | 994 |
| fVar15 | (register, 0x5060, 4) | ? | — | 426 | 4682 | 4256 |
| fVar15 | (register, 0x5060, 4) | ? | — | 4682 | 4686 | 4 |
| fVar15 | (register, 0x5060, 4) | ? | — | 4682 | 4685 | 3 |
| fVar15 | (register, 0x5060, 4) | ? | — | 4682 | 4684 | 2 |
| fVar15 | (register, 0x5060, 4) | ? | — | 4682 | 4683 | 1 |
| FrequencyVariance | (unique, 0x1000067f, 4) | ? | — | 4617 | 5627 | 1010 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 339 | 4621 | 4282 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 4620 | 4621 | 1 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 4619 | 4621 | 2 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 4617 | 4620 | 3 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 4617 | 4620 | 3 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 90 | 5627 | 5537 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 941 | 5627 | 4686 |
| FrequencyVariance | (register, 0x5100, 4) | ? | — | 1004 | 5627 | 4623 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| TargetSurfaceType | typedef UInt8 uchar | 1 |
| pTargetPhysical | CPhysical * | 1 |
| PlayDelayMs | typedef UInt32 dword | 1 |
| fVolumeOffsetdB | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5744cc | PTRSUB@0x5744e8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x57451c | PTRSUB@0x574534 |
| pCVar2 | (unique, 0x3b500, 8) | 0x57446c | PTRSUB@0x574488 |
| pRVar3 | (unique, 0x3b500, 8) | 0x574574 | LOAD@0x57457c |
| pRVar3 | (unique, 0x3b500, 8) | 0x574630 | LOAD@0x574638 |
| sVar8 | (unique, 0x1000075e, 2) | 0x574544 | COPY@0x574544 |
| IVar11 | (register, 0x4008, 4) | 0x57433c | CALL@0x57433c |
| IVar11 | (register, 0x4008, 4) | 0x57476c | CALL@0x57476c |
| IVar11 | (register, 0x4008, 4) | 0x574754 | CALL@0x574754 |
| IVar11 | (register, 0x4008, 4) | 0x5742e8 | CALL@0x5742e8 |
| SoundID | (register, 0x4010, 2) | 0x574608 | CALL@0x574654 |
| SoundID | (register, 0x40b8, 2) | 0x5745f8 | INT_SLESS@0x574604, MULTIEQUAL@0x574608 |
| SoundID | (register, 0x40b8, 2) | 0x5745f4 | MULTIEQUAL@0x5745f8 |
| SoundID | (register, 0x40b8, 2) | 0x57454c | MULTIEQUAL@0x5745f4 |
| SoundID | (register, 0x40b8, 2) | 0x574494 | MULTIEQUAL@0x57454c |
| IVar10 | (register, 0x4000, 4) | 0x57433c | CALL@0x57433c |
| IVar10 | (register, 0x4000, 4) | 0x57476c | CALL@0x57476c |
| IVar10 | (register, 0x4000, 4) | 0x574754 | CALL@0x574754 |
| IVar10 | (register, 0x4000, 4) | 0x5742e8 | CALL@0x5742e8 |
| BankSlotID | (register, 0x4008, 2) | 0x574608 | CALL@0x574654 |
| BankSlotID | (register, 0x4008, 2) | 0x5745f8 | MULTIEQUAL@0x574608 |
| fVar14 | (register, 0x5120, 4) | 0x57454c | FLOAT_ADD@0x574558 |
| fVar14 | (register, 0x5120, 4) | 0x574494 | MULTIEQUAL@0x57454c |
| fVar14 | (register, 0x5120, 4) | 0x574544 | MULTIEQUAL@0x57454c |
| fVar14 | (register, 0x5120, 4) | 0x57472c | MULTIEQUAL@0x574544 |
| SoundID_00 | (unique, 0x1000054e, 2) | 0x574370 | MULTIEQUAL@0x5741c4, MULTIEQUAL@0x574414 |
| SoundID_00 | (unique, 0x10000684, 2) | 0x574410 | MULTIEQUAL@0x5741c4, MULTIEQUAL@0x574414 |
| SoundID_00 | (register, 0x40b0, 2) | 0x57454c | CALL@0x5745a0 |
| SoundID_00 | (register, 0x40b0, 2) | 0x574544 | INT_SLESS@0x574548, MULTIEQUAL@0x57454c |
| SoundID_00 | (register, 0x40b0, 2) | 0x574414 | MULTIEQUAL@0x574544, MULTIEQUAL@0x574544 |
| SoundID_00 | (register, 0x40b0, 2) | 0x5741c4 | MULTIEQUAL@0x574414, MULTIEQUAL@0x574544, MULTIEQUAL@0x574544, MULTIEQUAL@0x574544, MUL... |
| SoundID_00 | (register, 0x40b0, 2) | 0x5741bc | MULTIEQUAL@0x574370 |
| fVar16 | (register, 0x5160, 4) | 0x5745f8 | COPY@0x574604 |
| fVar16 | (register, 0x5160, 4) | 0x5745f4 | MULTIEQUAL@0x5745f8 |
| fVar16 | (register, 0x5160, 4) | 0x57454c | MULTIEQUAL@0x5745f4 |
| fVar16 | (register, 0x5160, 4) | 0x574544 | MULTIEQUAL@0x57454c, MULTIEQUAL@0x5745f4 |
| fVar15 | (register, 0x5060, 4) | 0x574608 | FLOAT_ADD@0x574620 |
| FrequencyVariance | (unique, 0x1000067f, 4) | 0x574410 | MULTIEQUAL@0x5741c4, MULTIEQUAL@0x574414 |
| FrequencyVariance | (register, 0x5100, 4) | 0x57454c | CALL@0x5745a0 |
| FrequencyVariance | (register, 0x5100, 4) | 0x574494 | MULTIEQUAL@0x57454c |
| FrequencyVariance | (register, 0x5100, 4) | 0x574544 | MULTIEQUAL@0x57454c |
| FrequencyVariance | (register, 0x5100, 4) | 0x574414 | MULTIEQUAL@0x574544, MULTIEQUAL@0x574544, MULTIEQUAL@0x574494 |
| FrequencyVariance | (register, 0x5100, 4) | 0x5741c4 | MULTIEQUAL@0x574414, MULTIEQUAL@0x574544, MULTIEQUAL@0x574544, MULTIEQUAL@0x574544, MUL... |

### SSA Def-Use Graph

Nodes: 165 | Edges: 426

## Decompiler AST

Nodes: 1044 | Edges: 1043

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x574114 | — |
| block_1 | BlockNode | B1 | 0x574214 | — |
| block_2 | BlockNode | B2 | 0x574228 | — |
| block_3 | BlockNode | B3 | 0x574700 | — |
| block_4 | BlockNode | B4 | 0x574174 | — |
| block_5 | BlockNode | B5 | 0x574408 | — |
| block_6 | BlockNode | B6 | 0x5743f0 | — |
| block_7 | BlockNode | B7 | 0x57425c | — |
| block_8 | BlockNode | B8 | 0x5743e0 | — |
| block_9 | BlockNode | B9 | 0x5743d0 | — |
| block_10 | BlockNode | B10 | 0x5743c0 | — |
| block_11 | BlockNode | B11 | 0x5743b0 | — |
| block_12 | BlockNode | B12 | 0x5743a0 | — |
| block_13 | BlockNode | B13 | 0x574388 | — |
| block_14 | BlockNode | B14 | 0x574378 | — |
| block_15 | BlockNode | B15 | 0x574410 | — |
| block_16 | BlockNode | B16 | 0x574368 | — |
| block_17 | BlockNode | B17 | 0x5741b8 | — |
| block_18 | BlockNode | B18 | 0x5741bc | — |
| block_19 | BlockNode | B19 | 0x574370 | — |
| block_20 | BlockNode | B20 | 0x5741c4 | — |
| block_21 | BlockNode | B21 | 0x5741d4 | — |
| block_22 | BlockNode | B22 | 0x57426c | — |
| block_23 | BlockNode | B23 | 0x574350 | — |
| block_24 | BlockNode | B24 | 0x574334 | — |
| block_25 | BlockNode | B25 | 0x574208 | — |
| block_26 | BlockNode | B26 | 0x57433c | — |
| block_27 | BlockNode | B27 | 0x5742f8 | — |
| block_28 | BlockNode | B28 | 0x574724 | — |
| block_29 | BlockNode | B29 | 0x574328 | — |
| block_30 | BlockNode | B30 | 0x57472c | — |
| block_31 | BlockNode | B31 | 0x5742b0 | — |
| block_32 | BlockNode | B32 | 0x574764 | — |
| block_33 | BlockNode | B33 | 0x57474c | — |
| block_34 | BlockNode | B34 | 0x5742e0 | — |
| block_35 | BlockNode | B35 | 0x574274 | — |
| block_36 | BlockNode | B36 | 0x5746c8 | — |
| block_37 | BlockNode | B37 | 0x574700 | — |
| block_38 | BlockNode | B38 | 0x5746e4 | — |
| block_39 | BlockNode | B39 | 0x574740 | — |
| block_40 | BlockNode | B40 | 0x57476c | — |
| block_41 | BlockNode | B41 | 0x574734 | — |
| block_42 | BlockNode | B42 | 0x574754 | — |
| block_43 | BlockNode | B43 | 0x5742a4 | — |
| block_44 | BlockNode | B44 | 0x5742e8 | — |
| block_45 | BlockNode | B45 | 0x574414 | — |
| block_46 | BlockNode | B46 | 0x57453c | — |
| block_47 | BlockNode | B47 | 0x574424 | — |
| block_48 | BlockNode | B48 | 0x57449c | — |
| block_49 | BlockNode | B49 | 0x5744cc | — |
| block_50 | BlockNode | B50 | 0x5744cc | — |
| block_51 | BlockNode | B51 | 0x574544 | — |
| block_52 | BlockNode | B52 | 0x574434 | — |
| block_53 | BlockNode | B53 | 0x5744f4 | — |
| block_54 | BlockNode | B54 | 0x57451c | — |
| block_55 | BlockNode | B55 | 0x57451c | — |
| block_56 | BlockNode | B56 | 0x57443c | — |
| block_57 | BlockNode | B57 | 0x57446c | — |
| block_58 | BlockNode | B58 | 0x57446c | — |
| block_59 | BlockNode | B59 | 0x574494 | — |
| block_60 | BlockNode | B60 | 0x57454c | — |
| block_61 | BlockNode | B61 | 0x574574 | — |
| block_62 | BlockNode | B62 | 0x574574 | — |
| block_63 | BlockNode | B63 | 0x5745b4 | — |
| block_64 | BlockNode | B64 | 0x5745e4 | — |
| block_65 | BlockNode | B65 | 0x5745f4 | — |
| block_66 | BlockNode | B66 | 0x5745f8 | — |
| block_67 | BlockNode | B67 | 0x574608 | — |
| block_68 | BlockNode | B68 | 0x574630 | — |
| block_69 | BlockNode | B69 | 0x574630 | — |
| block_70 | BlockNode | B70 | 0x574668 | — |
| block_71 | BlockNode | B71 | 0x574698 | — |
| block_72 | BlockNode | B72 | 0x574700 | — |
| stmt_0 | StmtNode | load | 0x57413c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57413c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x57414c | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57414c | 3 |
| expr_7 | ExprNode | (register, 0x40c8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57414c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x8dc, 8) | — | — |
| stmt_10 | StmtNode | call | 0x574168 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000200, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x574168 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x574168 | 7 |
| expr_15 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x574168 | 8 |
| expr_17 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x574170 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x574170 | 10 |
| expr_21 | ExprNode | None (ram, 0x574214, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x574184 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000550, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x574184 | 12 |
| expr_25 | ExprNode | (unique, 0x10000268, 8) (register, 0x40b0, 8), (const, 0x730, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x574184 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x574184 | 14 |
| expr_29 | ExprNode | (unique, 0x10000550, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57418c | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57418c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x57418c | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x574190 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (const, 0x3d70d845, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x574198 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x574198 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5741ac | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 2) (const, 0x3a, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x5741b4 | 22 |
| expr_45 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5741b8 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 2) (const, 0x2c, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5741bc | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (register, 0x40b0, 2) | — | — |
| stmt_50 | StmtNode | load | 0x5741c4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5741c4 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x1000067f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5741c4 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 2) (unique, 0x1000054e, 2), (unique, 0x10000684, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5741c4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000278, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5741c4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000278, 8), (const, 0x5a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5741c8 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000760, 1), (const, 0x7, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5741c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000760, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5741cc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x5741d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x574414, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5741d8 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5741e0 | 35 |
| expr_71 | ExprNode | (register, 0x5160, 4) (const, 0xc0400000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5741f4 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 2) (const, 0x52, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5741f8 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5741fc | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x574204 | 39 |
| expr_79 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x574208 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x28, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57420c | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (const, 0x2b, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x574210 | 42 |
| expr_85 | ExprNode | None (ram, 0x57433c, 1) | — | — |
| stmt_86 | StmtNode | call | 0x57421c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000228, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57421c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57421c | 45 |
| expr_91 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x35a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57421c | 46 |
| expr_93 | ExprNode | (unique, 0x10000228, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x574224 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x574224 | 48 |
| expr_97 | ExprNode | None (ram, 0x574700, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | call | 0x574258 | 49 |
| expr_99 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000208, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_100 | StmtNode | return | 0x574258 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x574258 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x399, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x574258 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x574258 | 53 |
| expr_107 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x399, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x574258 | 54 |
| expr_109 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x574258 | 55 |
| expr_111 | ExprNode | (unique, 0x10000208, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57425c | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 2) (const, 0x32, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x57426c | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x574270 | 58 |
| expr_117 | ExprNode | None (ram, 0x574544, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x574270 | 59 |
| expr_119 | ExprNode | (unique, 0x1000074e, 2) (register, 0x40b8, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x57428c | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x574290 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 2) (const, 0x51, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x574294 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x57429c | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0xc1100000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5742a0 | 64 |
| expr_129 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5742a0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000758, 2) (register, 0x40b8, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5742a4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x28, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5742a8 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 4) (const, 0x2b, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5742ac | 68 |
| expr_137 | ExprNode | None (ram, 0x5742e8, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5742c8 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5742cc | 70 |
| expr_141 | ExprNode | (register, 0x4010, 2) (const, 0x51, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5742d0 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5742d8 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (const, 0xc1100000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x5742dc | 73 |
| expr_147 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5742dc | 74 |
| expr_149 | ExprNode | (unique, 0x10000754, 2) (register, 0x40b8, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x5742e0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0x24, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5742e4 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (const, 0x27, 4) | — | — |
| stmt_154 | StmtNode | call | 0x5742e8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x5742e8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5742e8 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5742e8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5742e8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5742e8 | 82 |
| expr_165 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x50b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5742f0 | 83 |
| expr_167 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5742f4 | 84 |
| expr_169 | ExprNode | None (ram, 0x574544, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5742f4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000075c, 2) (register, 0x4000, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x574310 | 86 |
| expr_173 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x574314 | 87 |
| expr_175 | ExprNode | (register, 0x4010, 2) (const, 0x51, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x574318 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x574320 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (const, 0xc1100000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x574324 | 90 |
| expr_181 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x574324 | 91 |
| expr_183 | ExprNode | (unique, 0x10000750, 2) (register, 0x40b8, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x57432c | 92 |
| expr_185 | ExprNode | (register, 0x5120, 4) (const, 0xc1200000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x574330 | 93 |
| expr_187 | ExprNode | None (ram, 0x57472c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x574334 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x24, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x574338 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 4) (const, 0x27, 4) | — | — |
| stmt_192 | StmtNode | call | 0x57433c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x57433c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57433c | 98 |
| expr_197 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57433c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57433c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57433c | 101 |
| expr_203 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x41f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x574348 | 102 |
| expr_205 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x57434c | 103 |
| expr_207 | ExprNode | None (ram, 0x574494, 1) | — | — |
| stmt_208 | StmtNode | call | 0x574358 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x3b, 4), (const, 0x3e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x574358 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x574358 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x413, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x574358 | 107 |
| expr_215 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x413, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x574360 | 108 |
| expr_217 | ExprNode | (register, 0x5160, 4) (const, 0xc0400000, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x574364 | 109 |
| expr_219 | ExprNode | None (ram, 0x5745f4, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x574368 | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 2) (const, 0x30, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x574370 | 111 |
| expr_223 | ExprNode | (unique, 0x1000054d, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x574370 | 112 |
| expr_225 | ExprNode | None (ram, 0x5741c4, 1), (unique, 0x1000054d, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x574370 | 113 |
| expr_227 | ExprNode | (unique, 0x1000054e, 2) (register, 0x40b0, 2), (register, 0x40b0, 2), (regist... | — | — |
| stmt_228 | StmtNode | assignment | 0x574378 | 114 |
| expr_229 | ExprNode | (register, 0x40b0, 2) (const, 0x23, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x57438c | 115 |
| expr_231 | ExprNode | (register, 0x5100, 4) (const, 0x3cf5c28f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x574390 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 2) (const, 0x39, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x5743a0 | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 2) (const, 0x22, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x5743b0 | 118 |
| expr_237 | ExprNode | (register, 0x40b0, 2) (const, 0x4b, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5743c0 | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 2) (const, 0x43, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5743d0 | 120 |
| expr_241 | ExprNode | (register, 0x40b0, 2) (const, 0x38, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5743e0 | 121 |
| expr_243 | ExprNode | (register, 0x40b0, 2) (const, 0xffff, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x5743f4 | 122 |
| expr_245 | ExprNode | (register, 0x5100, 4) (const, 0x3d8f5c29, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5743f8 | 123 |
| expr_247 | ExprNode | (register, 0x40b0, 2) (const, 0x36, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x574408 | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 2) (const, 0x2e, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x574410 | 125 |
| expr_251 | ExprNode | (unique, 0x10000683, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x574410 | 126 |
| expr_253 | ExprNode | None (ram, 0x5741c4, 1), (unique, 0x10000683, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x574410 | 127 |
| expr_255 | ExprNode | (unique, 0x1000067f, 4) (register, 0x5100, 4), (register, 0x5100, 4), (regist... | — | — |
| stmt_256 | StmtNode | assignment | 0x574410 | 128 |
| expr_257 | ExprNode | (unique, 0x10000684, 2) (register, 0x40b0, 2), (register, 0x40b0, 2), (regist... | — | — |
| stmt_258 | StmtNode | assignment | 0x574414 | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x3d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x574414 | 130 |
| expr_261 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (unique, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x574414 | 131 |
| expr_263 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (unique, 0x1000054e, 2), (unique... | — | — |
| stmt_264 | StmtNode | assignment | 0x57441c | 132 |
| expr_265 | ExprNode | (register, 0x5160, 4) (const, 0xc0400000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57441c | 133 |
| expr_267 | ExprNode | (register, 0x5160, 4) (const, 0xc0400000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x574420 | 134 |
| expr_269 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x574420 | 135 |
| expr_271 | ExprNode | None (ram, 0x57453c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x574428 | 136 |
| expr_273 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x574428 | 137 |
| expr_275 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x574428 | 138 |
| expr_277 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57442c | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x574430 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x574430 | 141 |
| expr_283 | ExprNode | None (ram, 0x57449c, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x574434 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x70, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x574438 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x574438 | 144 |
| expr_289 | ExprNode | None (ram, 0x5744f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | call | 0x574440 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (ram, 0x323ea0, 8), (register, 0x4018, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x574440 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x574440 | 147 |
| expr_295 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb7, 4) | — | — |
| stmt_296 | StmtNode | load | 0x574444 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x574444 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x574454 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x574454 | 151 |
| expr_303 | ExprNode | (unique, 0x10000290, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x574454 | 152 |
| expr_305 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x574454 | 153 |
| expr_307 | ExprNode | (unique, 0x10000558, 8) (unique, 0x1000042f, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x574454 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000558, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x57445c | 155 |
| expr_311 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x57445c | 156 |
| expr_313 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x57445c | 157 |
| expr_315 | ExprNode | (unique, 0x10000568, 8) (unique, 0x1000043f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x57445c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000568, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x574464 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x574468 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x57446c | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x57446c | 162 |
| expr_325 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000702, 8), (unique, 0x1000070a, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x57446c | 163 |
| expr_327 | ExprNode | (unique, 0x10000702, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57446c | 164 |
| expr_329 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x100007a1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57446c | 165 |
| expr_331 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | call | 0x574488 | 166 |
| expr_333 | ExprNode | None (ram, 0x3234a0, 8), (unique, 0x10000230, 8), (unique, 0x100007a9, 8), (u... | — | — |
| stmt_334 | StmtNode | assignment | 0x574488 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x574488 | 168 |
| expr_337 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x574488 | 169 |
| expr_339 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x574488 | 170 |
| expr_341 | ExprNode | (unique, 0x100007a9, 8) (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x574488 | 171 |
| expr_343 | ExprNode | (unique, 0x100007b1, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x574488 | 172 |
| expr_345 | ExprNode | (unique, 0x100007b9, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x574490 | 173 |
| expr_347 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x574494 | 174 |
| expr_349 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x574494 | 175 |
| expr_351 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x574494 | 176 |
| expr_353 | ExprNode | (register, 0x5160, 4) (const, 0xc0400000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x574494 | 177 |
| expr_355 | ExprNode | (register, 0x40b0, 2) (const, 0x3a, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x574494 | 178 |
| expr_357 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (register, 0x4000, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x574494 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x574494 | 180 |
| expr_361 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x574498 | 181 |
| expr_363 | ExprNode | None (ram, 0x57454c, 1) | — | — |
| stmt_364 | StmtNode | call | 0x5744a0 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (ram, 0x323ea0, 8), (register, 0x4018, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5744a0 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5744a0 | 184 |
| expr_369 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b8, 4) | — | — |
| stmt_370 | StmtNode | load | 0x5744a4 | 185 |
| expr_371 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5744a4 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5744b4 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5744b4 | 188 |
| expr_377 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5744b4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5744b4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000578, 8) (unique, 0x1000044f, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5744b4 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000578, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5744bc | 192 |
| expr_385 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5744bc | 193 |
| expr_387 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5744bc | 194 |
| expr_389 | ExprNode | (unique, 0x10000588, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5744bc | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000588, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5744c4 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5744c8 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x5744cc | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5744cc | 199 |
| expr_399 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000712, 8), (unique, 0x1000071a, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5744cc | 200 |
| expr_401 | ExprNode | (unique, 0x10000712, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5744cc | 201 |
| expr_403 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000761, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5744cc | 202 |
| expr_405 | ExprNode | (unique, 0x10000761, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | call | 0x5744e8 | 203 |
| expr_407 | ExprNode | None (ram, 0x3234a0, 8), (unique, 0x10000238, 8), (unique, 0x10000769, 8), (u... | — | — |
| stmt_408 | StmtNode | assignment | 0x5744e8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5744e8 | 205 |
| expr_411 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2f3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5744e8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000238, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5744e8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000769, 8) (register, 0x4008, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5744e8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000771, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5744e8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000779, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5744ec | 210 |
| expr_421 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_422 | StmtNode | branch | 0x5744f0 | 211 |
| expr_423 | ExprNode | None (ram, 0x574544, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5744f0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000742, 4) (register, 0x5160, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57413c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x57413c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x57414c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x57414c | (register, 0x40c8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40c8, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x57414c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x8dc, 8) | inferred |
| 5 | 0x574168 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000200, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000200, 8), (const, 0x8f, 2), (con... | inferred |
| 6 | 0x574168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x574168 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x574168 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x574170 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x574170 | if ((unique, 0x31500, 1)) goto (ram, 0x574214, 1) |  | (ram, 0x574214, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x574184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 12 | 0x574184 | (unique, 0x10000268, 8) = ptrsub((register, 0x40b0, 8), (const, 0x730, 8)) | (unique, 0x10000268, 8) | (register, 0x40b0, 8), (const, 0x730, 8) | inferred |
| 13 | 0x574184 | (unique, 0xc000, 8) = ptradd((unique, 0x10000268, 8), (register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 14 | 0x574184 | (unique, 0x10000550, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x57418c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x57418c | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 17 | 0x57418c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x574190 | (register, 0x5100, 4) = copy((const, 0x3d70d845, 4)) | (register, 0x5100, 4) | (const, 0x3d70d845, 4) | inferred |
| 19 | 0x574198 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 20 | 0x574198 | (register, 0x4048, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4048, 4) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x5741ac | (register, 0x40b0, 2) = copy((const, 0x3a, 2)) | (register, 0x40b0, 2) | (const, 0x3a, 2) | inferred |
| 22 | 0x5741b4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 23 | 0x5741b8 | (register, 0x40b0, 2) = copy((const, 0x2c, 2)) | (register, 0x40b0, 2) | (const, 0x2c, 2) | inferred |
| 24 | 0x5741bc | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2) | inferred |
| 25 | 0x5741c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5741c4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x1000067f, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x1000067f, 4) | inferred |
| 27 | 0x5741c4 | (register, 0x40b0, 2) = phi((unique, 0x1000054e, 2), (unique, 0x10000684, 2)) | (register, 0x40b0, 2) | (unique, 0x1000054e, 2), (unique, 0x10000684, 2) | inferred |
| 28 | 0x5741c4 | (unique, 0x10000278, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5741c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000278, 8), (const, 0x5a, 8) | inferred |
| 30 | 0x5741c8 | (unique, 0x24300, 1) = int_and((unique, 0x10000760, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000760, 1), (const, 0x7, 1) | inferred |
| 31 | 0x5741c8 | (unique, 0x10000760, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000760, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x5741cc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 33 | 0x5741d0 | if ((register, 0x108, 1)) goto (ram, 0x574414, 1) |  | (ram, 0x574414, 1), (register, 0x108, 1) | inferred |
| 34 | 0x5741d8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x5741e0 | (register, 0x5160, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5160, 4) | (const, 0xc0400000, 4) | inferred |
| 36 | 0x5741f4 | (register, 0x4010, 2) = copy((const, 0x52, 2)) | (register, 0x4010, 2) | (const, 0x52, 2) | inferred |
| 37 | 0x5741f8 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 38 | 0x5741fc | (register, 0x5060, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (const, 0xc0c00000, 4) | inferred |
| 39 | 0x574204 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 40 | 0x574208 | (register, 0x4000, 4) = copy((const, 0x28, 4)) | (register, 0x4000, 4) | (const, 0x28, 4) | inferred |
| 41 | 0x57420c | (register, 0x4008, 4) = copy((const, 0x2b, 4)) | (register, 0x4008, 4) | (const, 0x2b, 4) | inferred |
| 42 | 0x574210 | branch((ram, 0x57433c, 1)) |  | (ram, 0x57433c, 1) | inferred |
| 43 | 0x57421c | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000228, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000228, 8) | inferred |
| 44 | 0x57421c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35a, 4) | inferred |
| 45 | 0x57421c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x35a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x35a, 4) | inferred |
| 46 | 0x57421c | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 47 | 0x574224 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 48 | 0x574224 | if ((unique, 0x31300, 1)) goto (ram, 0x574700, 1) |  | (ram, 0x574700, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x574258 | (ram, 0x31a280, 8)((unique, 0x10000208, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000208, 8), (const, 0x8f, 2), (con... | inferred |
| 50 | 0x574258 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x574258 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x399, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x399, 4) | inferred |
| 52 | 0x574258 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 53 | 0x574258 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x399, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x399, 4) | inferred |
| 54 | 0x574258 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 55 | 0x574258 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 56 | 0x57425c | (register, 0x40b0, 2) = copy((const, 0x32, 2)) | (register, 0x40b0, 2) | (const, 0x32, 2) | inferred |
| 57 | 0x57426c | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 58 | 0x574270 | branch((ram, 0x574544, 1)) |  | (ram, 0x574544, 1) | inferred |
| 59 | 0x574270 | (unique, 0x1000074e, 2) = copy((register, 0x40b8, 2)) | (unique, 0x1000074e, 2) | (register, 0x40b8, 2) | inferred |
| 60 | 0x57428c | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 61 | 0x574290 | (register, 0x4010, 2) = copy((const, 0x51, 2)) | (register, 0x4010, 2) | (const, 0x51, 2) | inferred |
| 62 | 0x574294 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 63 | 0x57429c | (register, 0x5060, 4) = copy((const, 0xc1100000, 4)) | (register, 0x5060, 4) | (const, 0xc1100000, 4) | inferred |
| 64 | 0x5742a0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 65 | 0x5742a0 | (unique, 0x10000758, 2) = copy((register, 0x40b8, 2)) | (unique, 0x10000758, 2) | (register, 0x40b8, 2) | inferred |
| 66 | 0x5742a4 | (register, 0x4000, 4) = copy((const, 0x28, 4)) | (register, 0x4000, 4) | (const, 0x28, 4) | inferred |
| 67 | 0x5742a8 | (register, 0x4008, 4) = copy((const, 0x2b, 4)) | (register, 0x4008, 4) | (const, 0x2b, 4) | inferred |
| 68 | 0x5742ac | branch((ram, 0x5742e8, 1)) |  | (ram, 0x5742e8, 1) | inferred |
| 69 | 0x5742c8 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x5742cc | (register, 0x4010, 2) = copy((const, 0x51, 2)) | (register, 0x4010, 2) | (const, 0x51, 2) | inferred |
| 71 | 0x5742d0 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 72 | 0x5742d8 | (register, 0x5060, 4) = copy((const, 0xc1100000, 4)) | (register, 0x5060, 4) | (const, 0xc1100000, 4) | inferred |
| 73 | 0x5742dc | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 74 | 0x5742dc | (unique, 0x10000754, 2) = copy((register, 0x40b8, 2)) | (unique, 0x10000754, 2) | (register, 0x40b8, 2) | inferred |
| 75 | 0x5742e0 | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |
| 76 | 0x5742e4 | (register, 0x4008, 4) = copy((const, 0x27, 4)) | (register, 0x4008, 4) | (const, 0x27, 4) | inferred |
| 77 | 0x5742e8 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 78 | 0x5742e8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 79 | 0x5742e8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 80 | 0x5742e8 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x5742e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50b, 4) | inferred |
| 82 | 0x5742e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x50b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x50b, 4) | inferred |
| 83 | 0x5742f0 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 84 | 0x5742f4 | branch((ram, 0x574544, 1)) |  | (ram, 0x574544, 1) | inferred |
| 85 | 0x5742f4 | (unique, 0x1000075c, 2) = copy((register, 0x4000, 2)) | (unique, 0x1000075c, 2) | (register, 0x4000, 2) | inferred |
| 86 | 0x574310 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 87 | 0x574314 | (register, 0x4010, 2) = copy((const, 0x51, 2)) | (register, 0x4010, 2) | (const, 0x51, 2) | inferred |
| 88 | 0x574318 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 89 | 0x574320 | (register, 0x5060, 4) = copy((const, 0xc1100000, 4)) | (register, 0x5060, 4) | (const, 0xc1100000, 4) | inferred |
| 90 | 0x574324 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 91 | 0x574324 | (unique, 0x10000750, 2) = copy((register, 0x40b8, 2)) | (unique, 0x10000750, 2) | (register, 0x40b8, 2) | inferred |
| 92 | 0x57432c | (register, 0x5120, 4) = copy((const, 0xc1200000, 4)) | (register, 0x5120, 4) | (const, 0xc1200000, 4) | inferred |
| 93 | 0x574330 | branch((ram, 0x57472c, 1)) |  | (ram, 0x57472c, 1) | inferred |
| 94 | 0x574334 | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |
| 95 | 0x574338 | (register, 0x4008, 4) = copy((const, 0x27, 4)) | (register, 0x4008, 4) | (const, 0x27, 4) | inferred |
| 96 | 0x57433c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 97 | 0x57433c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 98 | 0x57433c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 99 | 0x57433c | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x57433c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41f, 4) | inferred |
| 101 | 0x57433c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x41f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x41f, 4) | inferred |
| 102 | 0x574348 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x57434c | branch((ram, 0x574494, 1)) |  | (ram, 0x574494, 1) | inferred |
| 104 | 0x574358 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x3b, 4), (const, 0x3e, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x3b, 4), (const, 0x3e, 4) | inferred |
| 105 | 0x574358 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x574358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x413, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x413, 4) | inferred |
| 107 | 0x574358 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x413, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x413, 4) | inferred |
| 108 | 0x574360 | (register, 0x5160, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5160, 4) | (const, 0xc0400000, 4) | inferred |
| 109 | 0x574364 | branch((ram, 0x5745f4, 1)) |  | (ram, 0x5745f4, 1) | inferred |
| 110 | 0x574368 | (register, 0x40b0, 2) = copy((const, 0x30, 2)) | (register, 0x40b0, 2) | (const, 0x30, 2) | inferred |
| 111 | 0x574370 | (unique, 0x1000054d, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 112 | 0x574370 | if ((unique, 0x1000054d, 1)) goto (ram, 0x5741c4, 1) |  | (ram, 0x5741c4, 1), (unique, 0x1000054d, 1) | inferred |
| 113 | 0x574370 | (unique, 0x1000054e, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)) | (unique, 0x1000054e, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2) | inferred |
| 114 | 0x574378 | (register, 0x40b0, 2) = copy((const, 0x23, 2)) | (register, 0x40b0, 2) | (const, 0x23, 2) | inferred |
| 115 | 0x57438c | (register, 0x5100, 4) = copy((const, 0x3cf5c28f, 4)) | (register, 0x5100, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 116 | 0x574390 | (register, 0x40b0, 2) = copy((const, 0x39, 2)) | (register, 0x40b0, 2) | (const, 0x39, 2) | inferred |
| 117 | 0x5743a0 | (register, 0x40b0, 2) = copy((const, 0x22, 2)) | (register, 0x40b0, 2) | (const, 0x22, 2) | inferred |
| 118 | 0x5743b0 | (register, 0x40b0, 2) = copy((const, 0x4b, 2)) | (register, 0x40b0, 2) | (const, 0x4b, 2) | inferred |
| 119 | 0x5743c0 | (register, 0x40b0, 2) = copy((const, 0x43, 2)) | (register, 0x40b0, 2) | (const, 0x43, 2) | inferred |
| 120 | 0x5743d0 | (register, 0x40b0, 2) = copy((const, 0x38, 2)) | (register, 0x40b0, 2) | (const, 0x38, 2) | inferred |
| 121 | 0x5743e0 | (register, 0x40b0, 2) = copy((const, 0xffff, 2)) | (register, 0x40b0, 2) | (const, 0xffff, 2) | inferred |
| 122 | 0x5743f4 | (register, 0x5100, 4) = copy((const, 0x3d8f5c29, 4)) | (register, 0x5100, 4) | (const, 0x3d8f5c29, 4) | inferred |
| 123 | 0x5743f8 | (register, 0x40b0, 2) = copy((const, 0x36, 2)) | (register, 0x40b0, 2) | (const, 0x36, 2) | inferred |
| 124 | 0x574408 | (register, 0x40b0, 2) = copy((const, 0x2e, 2)) | (register, 0x40b0, 2) | (const, 0x2e, 2) | inferred |
| 125 | 0x574410 | (unique, 0x10000683, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000683, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 126 | 0x574410 | if ((unique, 0x10000683, 1)) goto (ram, 0x5741c4, 1) |  | (ram, 0x5741c4, 1), (unique, 0x10000683, 1) | inferred |
| 127 | 0x574410 | (unique, 0x1000067f, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x1000067f, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 128 | 0x574410 | (unique, 0x10000684, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)) | (unique, 0x10000684, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)... | inferred |
| 129 | 0x574414 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x3d, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x3d, 4) | exact |
| 130 | 0x574414 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (unique, 0x1000067f, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (unique, 0x1000067f, 4) | inferred |
| 131 | 0x574414 | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (unique, 0x1000054e, 2), (unique, 0x10000684, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (unique, 0x1000054e, 2), (unique, 0x10000684... | inferred |
| 132 | 0x57441c | (register, 0x5160, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5160, 4) | (const, 0xc0400000, 4) | inferred |
| 133 | 0x57441c | (register, 0x5160, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5160, 4) | (const, 0xc0400000, 4) | inferred |
| 134 | 0x574420 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 135 | 0x574420 | if ((unique, 0x1d00, 1)) goto (ram, 0x57453c, 1) |  | (ram, 0x57453c, 1), (unique, 0x1d00, 1) | inferred |
| 136 | 0x574428 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 137 | 0x574428 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 138 | 0x574428 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 139 | 0x57442c | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 140 | 0x574430 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 141 | 0x574430 | if ((unique, 0x31300, 1)) goto (ram, 0x57449c, 1) |  | (ram, 0x57449c, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x574434 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x70, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x70, 4) | inferred |
| 143 | 0x574438 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 144 | 0x574438 | if ((unique, 0x31500, 1)) goto (ram, 0x5744f4, 1) |  | (ram, 0x5744f4, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x574440 | (register, 0x5000, 4) = (ram, 0x323ea0, 8)((register, 0x4018, 1)) | (register, 0x5000, 4) | (ram, 0x323ea0, 8), (register, 0x4018, 1) | inferred |
| 146 | 0x574440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 147 | 0x574440 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb7, 4) | inferred |
| 148 | 0x574444 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x574444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 150 | 0x574454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x574454 | (unique, 0x10000290, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x574454 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 153 | 0x574454 | (unique, 0x10000558, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 154 | 0x574454 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000558, 8), (const, 0x18, 8) | inferred |
| 155 | 0x57445c | (unique, 0x100002a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x57445c | (unique, 0x1000043f, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 157 | 0x57445c | (unique, 0x10000568, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x57445c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000568, 8), (const, 0x8, 8) | inferred |
| 159 | 0x574464 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 160 | 0x574468 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x57446c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 162 | 0x57446c | (unique, 0x3b500, 8) = phi((unique, 0x10000702, 8), (unique, 0x1000070a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000702, 8), (unique, 0x1000070a, 8) | inferred |
| 163 | 0x57446c | (unique, 0x10000702, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000702, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x57446c | (unique, 0x1000070a, 8) = copy((unique, 0x100007a1, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100007a1, 8) | inferred |
| 165 | 0x57446c | (unique, 0x100007a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a1, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x574488 | (ram, 0x3234a0, 8)((unique, 0x10000230, 8), (unique, 0x100007a9, 8), (unique, 0x100007b1, 8), (const, 0x3e, 1), (register, 0x4018, 1), (unique, 0x100007b9, 8), (const, 0x0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x3234a0, 8), (unique, 0x10000230, 8), (unique, 0x100007a9, 8... | inferred |
| 167 | 0x574488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 168 | 0x574488 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf2, 4) | inferred |
| 169 | 0x574488 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 170 | 0x574488 | (unique, 0x100007a9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007a9, 8) | (register, 0x4008, 8) | inferred |
| 171 | 0x574488 | (unique, 0x100007b1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100007b1, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 172 | 0x574488 | (unique, 0x100007b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100007b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 173 | 0x574490 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 174 | 0x574494 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 175 | 0x574494 | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 176 | 0x574494 | (register, 0x5160, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5160, 4) | (const, 0xc0400000, 4) | inferred |
| 177 | 0x574494 | (register, 0x40b0, 2) = copy((const, 0x3a, 2)) | (register, 0x40b0, 2) | (const, 0x3a, 2) | inferred |
| 178 | 0x574494 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (register, 0x4000, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (register, 0x4000, 2) | inferred |
| 179 | 0x574494 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 180 | 0x574494 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 181 | 0x574498 | branch((ram, 0x57454c, 1)) |  | (ram, 0x57454c, 1) | inferred |
| 182 | 0x5744a0 | (register, 0x5000, 4) = (ram, 0x323ea0, 8)((register, 0x4018, 1)) | (register, 0x5000, 4) | (ram, 0x323ea0, 8), (register, 0x4018, 1) | inferred |
| 183 | 0x5744a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b8, 4) | inferred |
| 184 | 0x5744a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b8, 4) | inferred |
| 185 | 0x5744a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x5744a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 187 | 0x5744b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x5744b4 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5744b4 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5744b4 | (unique, 0x10000578, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5744b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000578, 8), (const, 0x18, 8) | inferred |
| 192 | 0x5744bc | (unique, 0x100002d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5744bc | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5744bc | (unique, 0x10000588, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5744bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000588, 8), (const, 0x8, 8) | inferred |
| 196 | 0x5744c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 197 | 0x5744c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5744cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x5744cc | (unique, 0x3b500, 8) = phi((unique, 0x10000712, 8), (unique, 0x1000071a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000712, 8), (unique, 0x1000071a, 8) | inferred |
| 200 | 0x5744cc | (unique, 0x10000712, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000712, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x5744cc | (unique, 0x1000071a, 8) = copy((unique, 0x10000761, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000761, 8) | inferred |
| 202 | 0x5744cc | (unique, 0x10000761, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000761, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x5744e8 | (ram, 0x3234a0, 8)((unique, 0x10000238, 8), (unique, 0x10000769, 8), (unique, 0x10000771, 8), (const, 0x3e, 1), (register, 0x4018, 1), (unique, 0x10000779, 8), (const, 0x0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x3234a0, 8), (unique, 0x10000238, 8), (unique, 0x10000769, 8... | inferred |
| 204 | 0x5744e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f3, 4) | inferred |
| 205 | 0x5744e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2f3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2f3, 4) | inferred |
| 206 | 0x5744e8 | (unique, 0x10000238, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000238, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 207 | 0x5744e8 | (unique, 0x10000769, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000769, 8) | (register, 0x4008, 8) | inferred |
| 208 | 0x5744e8 | (unique, 0x10000771, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000771, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 209 | 0x5744e8 | (unique, 0x10000779, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000779, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 210 | 0x5744ec | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 211 | 0x5744f0 | branch((ram, 0x574544, 1)) |  | (ram, 0x574544, 1) | inferred |
| 212 | 0x5744f0 | (unique, 0x10000742, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000742, 4) | (register, 0x5160, 4) | inferred |
| 213 | 0x5744f0 | (unique, 0x1000074a, 2) = copy((register, 0x40b8, 2)) | (unique, 0x1000074a, 2) | (register, 0x40b8, 2) | inferred |
| 214 | 0x5744f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x5744f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 216 | 0x574504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x574504 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 218 | 0x574504 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x574504 | (unique, 0x10000598, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 220 | 0x574504 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000598, 8), (const, 0x18, 8) | inferred |
| 221 | 0x57450c | (unique, 0x10000300, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x57450c | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 223 | 0x57450c | (unique, 0x100005a8, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 224 | 0x57450c | (unique, 0x23700, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a8, 8), (const, 0x8, 8) | inferred |
| 225 | 0x574514 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 226 | 0x574518 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x57451c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x57451c | (unique, 0x3b500, 8) = phi((unique, 0x100006f2, 8), (unique, 0x100006fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006f2, 8), (unique, 0x100006fa, 8) | inferred |
| 229 | 0x57451c | (unique, 0x100006f2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006f2, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x57451c | (unique, 0x100006fa, 8) = copy((unique, 0x10000781, 8)) | (unique, 0x100006fa, 8) | (unique, 0x10000781, 8) | inferred |
| 231 | 0x57451c | (unique, 0x10000781, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000781, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x574534 | (ram, 0x3234a0, 8)((unique, 0x10000240, 8), (unique, 0x10000789, 8), (unique, 0x10000791, 8), (const, 0x3e, 1), (register, 0x4018, 1), (unique, 0x10000799, 8), (const, 0x0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x3234a0, 8), (unique, 0x10000240, 8), (unique, 0x10000789, 8... | inferred |
| 233 | 0x574534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b4, 4) | inferred |
| 234 | 0x574534 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b4, 4) | inferred |
| 235 | 0x574534 | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 236 | 0x574534 | (unique, 0x10000789, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000789, 8) | (register, 0x4008, 8) | inferred |
| 237 | 0x574534 | (unique, 0x10000791, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000791, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 238 | 0x574534 | (unique, 0x10000799, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000799, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 239 | 0x57453c | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 240 | 0x574540 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x574540 | (unique, 0x1000074c, 2) = copy((register, 0x40b8, 2)) | (unique, 0x1000074c, 2) | (register, 0x40b8, 2) | inferred |
| 242 | 0x574544 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 243 | 0x574544 | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 244 | 0x574544 | (register, 0x5160, 4) = phi((unique, 0x10000742, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x10000742, 4), (register, 0x5160, 4), (register, 0x5160, ... | inferred |
| 245 | 0x574544 | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)... | inferred |
| 246 | 0x574544 | (unique, 0x1000075e, 2) = phi((unique, 0x1000074a, 2), (unique, 0x1000074c, 2), (unique, 0x1000074e, 2), (unique, 0x10000750, 2), (unique, 0x10000752, 2), (unique, 0x10000754, 2), (unique, 0x10000756, 2), (unique, 0x10000758, 2), (unique, 0x1000075a, 2), (unique, 0x1000075c, 2)) | (unique, 0x1000075e, 2) | (unique, 0x1000074a, 2), (unique, 0x1000074c, 2), (unique, 0x100007... | inferred |
| 247 | 0x574544 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 248 | 0x574544 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 249 | 0x574544 | (register, 0x40b8, 2) = copy((unique, 0x1000075e, 2)) | (register, 0x40b8, 2) | (unique, 0x1000075e, 2) | inferred |
| 250 | 0x574548 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x40b0, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x40b0, 2) | inferred |
| 251 | 0x574548 | if ((unique, 0x30c00, 1)) goto (ram, 0x5745f4, 1) |  | (ram, 0x5745f4, 1), (unique, 0x30c00, 1) | inferred |
| 252 | 0x57454c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x57454c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 254 | 0x57454c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x57454c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 256 | 0x57454c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 257 | 0x57454c | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2) | inferred |
| 258 | 0x57454c | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (register, 0x40b8, 2) | inferred |
| 259 | 0x57454c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 260 | 0x57454c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 261 | 0x57454c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 262 | 0x574550 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x574550 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000320, 8), (const, 0x10, 8) | inferred |
| 264 | 0x574558 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 265 | 0x57455c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x57455c | (unique, 0x10000330, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 267 | 0x57455c | (unique, 0x10000497, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 268 | 0x57455c | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 269 | 0x57455c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b8, 8), (const, 0x18, 8) | inferred |
| 270 | 0x574560 | (unique, 0x10000340, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x574560 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 272 | 0x574560 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 273 | 0x574560 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c8, 8), (const, 0x8, 8) | inferred |
| 274 | 0x57456c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 275 | 0x574570 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 276 | 0x574574 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x574574 | (unique, 0x3b500, 8) = phi((unique, 0x10000732, 8), (unique, 0x1000073a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000732, 8), (unique, 0x1000073a, 8) | inferred |
| 278 | 0x574574 | (unique, 0x10000732, 8) = copy((unique, 0x100007c1, 8)) | (unique, 0x10000732, 8) | (unique, 0x100007c1, 8) | inferred |
| 279 | 0x574574 | (unique, 0x1000073a, 8) = copy((unique, 0x100007c9, 8)) | (unique, 0x1000073a, 8) | (unique, 0x100007c9, 8) | inferred |
| 280 | 0x574574 | (unique, 0x100007c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007c1, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x574574 | (unique, 0x100007c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007c9, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x57457c | (unique, 0x100001db, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001db, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 283 | 0x5745a0 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x40b0, 2), (unique, 0x100007d1, 8), (unique, 0x100007d9, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x80, 2), (register, 0x5100, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 284 | 0x5745a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 285 | 0x5745a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x153, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x153, 4) | inferred |
| 286 | 0x5745a0 | (unique, 0x100007d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 287 | 0x5745a0 | (unique, 0x100007d9, 12) = cast((unique, 0x100001db, 12)) | (unique, 0x100007d9, 12) | (unique, 0x100001db, 12) | inferred |
| 288 | 0x5745a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x5745a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 290 | 0x5745ac | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100007e5, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100007e5, 8) | inferred |
| 291 | 0x5745ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 292 | 0x5745ac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x158, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x158, 4) | inferred |
| 293 | 0x5745ac | (unique, 0x100007e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007e5, 8) | (register, 0x4008, 8) | inferred |
| 294 | 0x5745b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 295 | 0x5745b0 | if ((unique, 0x31500, 1)) goto (ram, 0x5745e4, 1) |  | (ram, 0x5745e4, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x5745b4 | *((unique, 0x1000069a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4) | exact |
| 297 | 0x5745b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 298 | 0x5745b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15d, 4) | inferred |
| 299 | 0x5745b4 | (unique, 0x1000068a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5745b4 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x10, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x10, 8) | inferred |
| 301 | 0x5745b4 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x28, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x28, 8) | inferred |
| 302 | 0x5745b4 | (unique, 0x100006a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5745b4 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x10, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x10, 8) | inferred |
| 304 | 0x5745b4 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x2c, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x2c, 8) | inferred |
| 305 | 0x5745b4 | *((unique, 0x100006b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b2, 8), (const, 0x0, 4) | exact |
| 306 | 0x5745b4 | (unique, 0x100006ea, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006ea, 4) | (ram, 0xcdc558, 4) | inferred |
| 307 | 0x5745d0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 308 | 0x5745d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 309 | 0x5745d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x168, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x168, 4) | inferred |
| 310 | 0x5745d0 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5745d0 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x10, 8)) | (unique, 0x100004c7, 8) | (unique, 0x10000370, 8), (const, 0x10, 8) | inferred |
| 312 | 0x5745d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c7, 8), (const, 0x18, 8) | inferred |
| 313 | 0x5745d4 | (unique, 0x23d00, 4) = (unique, 0x100006ea, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (unique, 0x100006ea, 4), (register, 0x4020, 4) | exact |
| 314 | 0x5745d8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x23d00, 4) | inferred |
| 315 | 0x5745d8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 316 | 0x5745dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 317 | 0x5745dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 318 | 0x5745dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x177, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x177, 4) | inferred |
| 319 | 0x5745dc | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5745dc | (unique, 0x100004d7, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x10, 8)) | (unique, 0x100004d7, 8) | (unique, 0x10000380, 8), (const, 0x10, 8) | inferred |
| 321 | 0x5745dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0x1c, 8) | inferred |
| 322 | 0x5745e0 | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x4, 2), (const, 0x1, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x4, 2), (const, ... | inferred |
| 323 | 0x5745e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 324 | 0x5745e0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x179, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x179, 4) | inferred |
| 325 | 0x5745e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 326 | 0x5745e4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 327 | 0x5745f0 | (ram, 0x32f950, 8)((unique, 0x10000218, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000218, 8), (unique, 0x23700, 8) | inferred |
| 328 | 0x5745f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 329 | 0x5745f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17f, 4) | inferred |
| 330 | 0x5745f0 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 331 | 0x5745f4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 332 | 0x5745f4 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 333 | 0x5745f4 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x4000, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (register, 0x40b8, 2), (register, 0x4000, 2) | inferred |
| 334 | 0x5745f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 335 | 0x5745f4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 336 | 0x5745f8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 337 | 0x5745f8 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (register, 0x4000, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (register, 0x4000, 2) | inferred |
| 338 | 0x5745f8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 339 | 0x5745f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 340 | 0x5745f8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 341 | 0x574604 | (unique, 0x30c00, 1) = int_sless((register, 0x40b8, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x40b8, 2), (const, 0x0, 2) | inferred |
| 342 | 0x574604 | if ((unique, 0x30c00, 1)) goto (ram, 0x574700, 1) |  | (ram, 0x574700, 1), (unique, 0x30c00, 1) | inferred |
| 343 | 0x574604 | (unique, 0x10000746, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000746, 4) | (register, 0x5160, 4) | inferred |
| 344 | 0x574608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x574608 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x574608 | (register, 0x5060, 4) = phi((unique, 0x10000746, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000746, 4), (register, 0x5060, 4), (register, 0x5060, ... | inferred |
| 347 | 0x574608 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)... | inferred |
| 348 | 0x574608 | (register, 0x4010, 2) = phi((register, 0x40b8, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x40b8, 2), (register, 0x4010, 2), (register, 0x4010, 2)... | inferred |
| 349 | 0x574608 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 350 | 0x574608 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 351 | 0x574608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 352 | 0x574610 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x574610 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000398, 8), (const, 0x10, 8) | inferred |
| 354 | 0x574618 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x574618 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 356 | 0x574618 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 357 | 0x574618 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 358 | 0x574618 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f0, 8), (const, 0x18, 8) | inferred |
| 359 | 0x57461c | (unique, 0x100003b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x57461c | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 361 | 0x57461c | (unique, 0x10000600, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 362 | 0x57461c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000600, 8), (const, 0x8, 8) | inferred |
| 363 | 0x574620 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5060, 4) | inferred |
| 364 | 0x574628 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 365 | 0x57462c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 366 | 0x574630 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 367 | 0x574630 | (unique, 0x3b500, 8) = phi((unique, 0x10000722, 8), (unique, 0x1000072a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000722, 8), (unique, 0x1000072a, 8) | inferred |
| 368 | 0x574630 | (unique, 0x10000722, 8) = copy((unique, 0x100007ed, 8)) | (unique, 0x10000722, 8) | (unique, 0x100007ed, 8) | inferred |
| 369 | 0x574630 | (unique, 0x1000072a, 8) = copy((unique, 0x100007f5, 8)) | (unique, 0x1000072a, 8) | (unique, 0x100007f5, 8) | inferred |
| 370 | 0x574630 | (unique, 0x100007ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ed, 8) | (unique, 0x23700, 8) | inferred |
| 371 | 0x574630 | (unique, 0x100007f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007f5, 8) | (unique, 0x23700, 8) | inferred |
| 372 | 0x574638 | (unique, 0x100001e7, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001e7, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 373 | 0x574654 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4008, 2), (register, 0x4010, 2), (unique, 0x100007fd, 8), (unique, 0x10000805, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x80, 2), (const, 0x3d70d845, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (r... | inferred |
| 374 | 0x574654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 375 | 0x574654 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e4, 4) | inferred |
| 376 | 0x574654 | (unique, 0x100007fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 377 | 0x574654 | (unique, 0x10000805, 12) = cast((unique, 0x100001e7, 12)) | (unique, 0x10000805, 12) | (unique, 0x100001e7, 12) | inferred |
| 378 | 0x574658 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x574658 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 380 | 0x574660 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000811, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000811, 8) | inferred |
| 381 | 0x574660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 382 | 0x574660 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e9, 4) | inferred |
| 383 | 0x574660 | (unique, 0x10000811, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000811, 8) | (register, 0x4008, 8) | inferred |
| 384 | 0x574664 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 385 | 0x574664 | if ((unique, 0x31500, 1)) goto (ram, 0x574698, 1) |  | (ram, 0x574698, 1), (unique, 0x31500, 1) | inferred |
| 386 | 0x574668 | *((unique, 0x100006ca, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ca, 8), (const, 0x0, 4) | exact |
| 387 | 0x574668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 388 | 0x574668 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ee, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ee, 4) | inferred |
| 389 | 0x574668 | (unique, 0x100006ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x574668 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x10, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100006ba, 8), (const, 0x10, 8) | inferred |
| 391 | 0x574668 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x28, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x28, 8) | inferred |
| 392 | 0x574668 | (unique, 0x100006d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x574668 | (unique, 0x100006da, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x10, 8)) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x10, 8) | inferred |
| 394 | 0x574668 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x2c, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100006da, 8), (const, 0x2c, 8) | inferred |
| 395 | 0x574668 | *((unique, 0x100006e2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e2, 8), (const, 0x0, 4) | exact |
| 396 | 0x574668 | (unique, 0x100006ee, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006ee, 4) | (ram, 0xcdc558, 4) | inferred |
| 397 | 0x574684 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 398 | 0x574684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 399 | 0x574684 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f9, 4) | inferred |
| 400 | 0x574684 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x574684 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x10, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100003e8, 8), (const, 0x10, 8) | inferred |
| 402 | 0x574684 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (const, 0x18, 8) | inferred |
| 403 | 0x574688 | (unique, 0x23d00, 4) = (unique, 0x100006ee, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (unique, 0x100006ee, 4), (register, 0x4020, 4) | exact |
| 404 | 0x57468c | (unique, 0x2b9700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x23d00, 4) | inferred |
| 405 | 0x57468c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 406 | 0x574690 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 407 | 0x574690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 408 | 0x574690 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x208, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x208, 4) | inferred |
| 409 | 0x574690 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x574690 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x10, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100003f8, 8), (const, 0x10, 8) | inferred |
| 411 | 0x574690 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052f, 8), (const, 0x1c, 8) | inferred |
| 412 | 0x574694 | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x4, 2), (const, 0x1, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x4, 2), (const, ... | inferred |
| 413 | 0x574694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20a, 4) | inferred |
| 414 | 0x574694 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x20a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x20a, 4) | inferred |
| 415 | 0x574698 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 416 | 0x574698 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 417 | 0x5746c4 | (ram, 0x32f950, 8)((unique, 0x10000220, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000220, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x5746c4 | return  |  | (const, 0x0, 8) | inferred |
| 419 | 0x5746c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 420 | 0x5746c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 421 | 0x5746c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x244, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x244, 4) | inferred |
| 422 | 0x5746c4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 423 | 0x5746c4 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 424 | 0x5746d8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000210, 8), (const, 0x1b, 2), (const, 0x3, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000210, 8), (const, 0x1b, 2), (con... | inferred |
| 425 | 0x5746d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e1, 4) | inferred |
| 426 | 0x5746d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4e1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4e1, 4) | inferred |
| 427 | 0x5746d8 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 428 | 0x5746e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 429 | 0x5746e0 | if ((unique, 0x31500, 1)) goto (ram, 0x574700, 1) |  | (ram, 0x574700, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x5746ec | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x7, 4), (const, 0x9, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x7, 4), (const, 0x9, 4) | inferred |
| 431 | 0x5746ec | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 432 | 0x5746ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4eb, 4) | inferred |
| 433 | 0x5746ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4eb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4eb, 4) | inferred |
| 434 | 0x5746f4 | (register, 0x5160, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5160, 4) | (const, 0xc0400000, 4) | inferred |
| 435 | 0x5746f8 | (register, 0x4008, 2) = copy((const, 0x3, 2)) | (register, 0x4008, 2) | (const, 0x3, 2) | inferred |
| 436 | 0x5746fc | branch((ram, 0x5745f8, 1)) |  | (ram, 0x5745f8, 1) | inferred |
| 437 | 0x574700 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 438 | 0x574700 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 439 | 0x574720 | return  |  | (const, 0x0, 8) | inferred |
| 440 | 0x574720 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 441 | 0x574720 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 442 | 0x574720 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 443 | 0x574720 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 444 | 0x574720 | return  |  | (const, 0x0, 8) | inferred |
| 445 | 0x574720 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 446 | 0x574720 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 447 | 0x574720 | return  |  | (const, 0x0, 8) | inferred |
| 448 | 0x574720 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 449 | 0x574720 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 450 | 0x574720 | return  |  | (const, 0x0, 8) | inferred |
| 451 | 0x574728 | (register, 0x5120, 4) = copy((const, 0xc1700000, 4)) | (register, 0x5120, 4) | (const, 0xc1700000, 4) | inferred |
| 452 | 0x57472c | (register, 0x5160, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5160, 4) | (const, 0xc0c00000, 4) | inferred |
| 453 | 0x57472c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 454 | 0x57472c | (register, 0x40b8, 2) = copy((const, 0x52, 2)) | (register, 0x40b8, 2) | (const, 0x52, 2) | inferred |
| 455 | 0x574730 | branch((ram, 0x574544, 1)) |  | (ram, 0x574544, 1) | inferred |
| 456 | 0x574730 | (unique, 0x10000752, 2) = copy((register, 0x40b8, 2)) | (unique, 0x10000752, 2) | (register, 0x40b8, 2) | inferred |
| 457 | 0x574734 | (register, 0x4000, 4) = copy((const, 0x28, 4)) | (register, 0x4000, 4) | (const, 0x28, 4) | inferred |
| 458 | 0x574738 | (register, 0x4008, 4) = copy((const, 0x2b, 4)) | (register, 0x4008, 4) | (const, 0x2b, 4) | inferred |
| 459 | 0x57473c | branch((ram, 0x574754, 1)) |  | (ram, 0x574754, 1) | inferred |
| 460 | 0x574740 | (register, 0x4000, 4) = copy((const, 0x28, 4)) | (register, 0x4000, 4) | (const, 0x28, 4) | inferred |
| 461 | 0x574744 | (register, 0x4008, 4) = copy((const, 0x2b, 4)) | (register, 0x4008, 4) | (const, 0x2b, 4) | inferred |
| 462 | 0x574748 | branch((ram, 0x57476c, 1)) |  | (ram, 0x57476c, 1) | inferred |
| 463 | 0x57474c | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |
| 464 | 0x574750 | (register, 0x4008, 4) = copy((const, 0x27, 4)) | (register, 0x4008, 4) | (const, 0x27, 4) | inferred |
| 465 | 0x574754 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 466 | 0x574754 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 467 | 0x574754 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 468 | 0x574754 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 469 | 0x574754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49e, 4) | inferred |
| 470 | 0x574754 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x49e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x49e, 4) | inferred |
| 471 | 0x57475c | (register, 0x5120, 4) = copy((const, 0xc1700000, 4)) | (register, 0x5120, 4) | (const, 0xc1700000, 4) | inferred |
| 472 | 0x574760 | branch((ram, 0x574544, 1)) |  | (ram, 0x574544, 1) | inferred |
| 473 | 0x574760 | (unique, 0x10000756, 2) = copy((register, 0x4000, 2)) | (unique, 0x10000756, 2) | (register, 0x4000, 2) | inferred |
| 474 | 0x574764 | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |
| 475 | 0x574768 | (register, 0x4008, 4) = copy((const, 0x27, 4)) | (register, 0x4008, 4) | (const, 0x27, 4) | inferred |
| 476 | 0x57476c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 477 | 0x57476c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 478 | 0x57476c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 479 | 0x57476c | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 480 | 0x57476c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x500, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x500, 4) | inferred |
| 481 | 0x57476c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x500, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x500, 4) | inferred |
| 482 | 0x574774 | (register, 0x5120, 4) = copy((const, 0xc1200000, 4)) | (register, 0x5120, 4) | (const, 0xc1200000, 4) | inferred |
| 483 | 0x574778 | branch((ram, 0x574544, 1)) |  | (ram, 0x574544, 1) | inferred |
| 484 | 0x574778 | (unique, 0x1000075a, 2) = copy((register, 0x4000, 2)) | (unique, 0x1000075a, 2) | (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x574114\n0x574170"]
    BB1["Block 1\n0x574214\n0x574224"]
    BB2["Block 2\n0x574228\n0x574258"]
    BB3["Block 3\n0x574700\n0x574720"]
    BB4["Block 4\n0x574174\n0x5741b4"]
    BB5["Block 5\n0x574408\n0x574410"]
    BB6["Block 6\n0x5743f0\n0x574400"]
    BB7["Block 7\n0x57425c\n0x574264"]
    BB8["Block 8\n0x5743e0\n0x5743e8"]
    BB9["Block 9\n0x5743d0\n0x5743d8"]
    BB10["Block 10\n0x5743c0\n0x5743c8"]
    BB11["Block 11\n0x5743b0\n0x5743b8"]
    BB12["Block 12\n0x5743a0\n0x5743a8"]
    BB13["Block 13\n0x574388\n0x574398"]
    BB14["Block 14\n0x574378\n0x574380"]
    BB15["Block 15\n0x574410\n0x574410"]
    BB16["Block 16\n0x574368\n0x574370"]
    BB17["Block 17\n0x5741b8\n0x5741b8"]
    BB18["Block 18\n0x5741bc\n0x5741c0"]
    BB19["Block 19\n0x574370\n0x574370"]
    BB20["Block 20\n0x5741c4\n0x5741d0"]
    BB21["Block 21\n0x5741d4\n0x574204"]
    BB22["Block 22\n0x57426c\n0x574270"]
    BB23["Block 23\n0x574350\n0x574364"]
    BB24["Block 24\n0x574334\n0x574338"]
    BB25["Block 25\n0x574208\n0x574210"]
    BB26["Block 26\n0x57433c\n0x57434c"]
    BB27["Block 27\n0x5742f8\n0x574324"]
    BB28["Block 28\n0x574724\n0x574728"]
    BB29["Block 29\n0x574328\n0x574330"]
    BB30["Block 30\n0x57472c\n0x574730"]
    BB31["Block 31\n0x5742b0\n0x5742dc"]
    BB32["Block 32\n0x574764\n0x574768"]
    BB33["Block 33\n0x57474c\n0x574750"]
    BB34["Block 34\n0x5742e0\n0x5742e4"]
    BB35["Block 35\n0x574274\n0x5742a0"]
    BB36["Block 36\n0x5746c8\n0x5746e0"]
    BB37["Block 37\n0x574700\n0x574720"]
    BB38["Block 38\n0x5746e4\n0x5746fc"]
    BB39["Block 39\n0x574740\n0x574748"]
    BB40["Block 40\n0x57476c\n0x574778"]
    BB41["Block 41\n0x574734\n0x57473c"]
    BB42["Block 42\n0x574754\n0x574760"]
    BB43["Block 43\n0x5742a4\n0x5742ac"]
    BB44["Block 44\n0x5742e8\n0x5742f4"]
    BB45["Block 45\n0x574414\n0x574420"]
    BB46["Block 46\n0x57453c\n0x574540"]
    BB47["Block 47\n0x574424\n0x574430"]
    BB48["Block 48\n0x57449c\n0x5744cc"]
    BB49["Block 49\n0x5744cc\n0x5744cc"]
    BB50["Block 50\n0x5744cc\n0x5744f0"]
    BB51["Block 51\n0x574544\n0x574548"]
    BB52["Block 52\n0x574434\n0x574438"]
    BB53["Block 53\n0x5744f4\n0x57451c"]
    BB54["Block 54\n0x57451c\n0x57451c"]
    BB55["Block 55\n0x57451c\n0x574720"]
    BB56["Block 56\n0x57443c\n0x57446c"]
    BB57["Block 57\n0x57446c\n0x57446c"]
    BB58["Block 58\n0x57446c\n0x574490"]
    BB59["Block 59\n0x574494\n0x574498"]
    BB60["Block 60\n0x57454c\n0x574574"]
    BB61["Block 61\n0x574574\n0x574574"]
    BB62["Block 62\n0x574574\n0x5745b0"]
    BB63["Block 63\n0x5745b4\n0x5745e0"]
    BB64["Block 64\n0x5745e4\n0x5745f0"]
    BB65["Block 65\n0x5745f4\n0x5745f4"]
    BB66["Block 66\n0x5745f8\n0x574604"]
    BB67["Block 67\n0x574608\n0x574630"]
    BB68["Block 68\n0x574630\n0x574630"]
    BB69["Block 69\n0x574630\n0x574664"]
    BB70["Block 70\n0x574668\n0x574694"]
    BB71["Block 71\n0x574698\n0x5746c4"]
    BB72["Block 72\n0x574700\n0x574720"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB72
    BB4 -->|"switch case"| BB18
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB45
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB45
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB45
    BB21 -->|"switch case"| BB35
    BB21 -->|"switch case"| BB31
    BB21 -->|"switch case"| BB27
    BB21 -->|"switch case"| BB67
    BB21 -->|"switch case"| BB25
    BB21 -->|"switch case"| BB24
    BB21 -->|"switch case"| BB23
    BB21 -->|"switch case"| BB22
    BB22 -->|"fallthrough"| BB51
    BB23 -->|"fallthrough"| BB65
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB59
    BB27 -->|"switch case"| BB67
    BB27 -->|"switch case"| BB29
    BB27 -->|"switch case"| BB28
    BB27 -->|"switch case"| BB36
    BB27 -->|"switch case"| BB51
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB51
    BB31 -->|"switch case"| BB34
    BB31 -->|"switch case"| BB33
    BB31 -->|"switch case"| BB67
    BB31 -->|"switch case"| BB32
    BB31 -->|"switch case"| BB36
    BB31 -->|"switch case"| BB51
    BB32 -->|"fallthrough"| BB40
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"fallthrough"| BB44
    BB35 -->|"switch case"| BB43
    BB35 -->|"switch case"| BB41
    BB35 -->|"switch case"| BB67
    BB35 -->|"switch case"| BB39
    BB35 -->|"switch case"| BB36
    BB35 -->|"switch case"| BB51
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB72
    BB38 -->|"fallthrough"| BB66
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB51
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB51
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB51
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB51
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB65
    BB51 -->|"branch true"| BB60
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB72
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574114 | 0x574170 | 0 | 2 |
| 1 | 0x574214 | 0x574224 | 1 | 2 |
| 2 | 0x574228 | 0x574258 | 1 | 0 |
| 3 | 0x574700 | 0x574720 | 1 | 0 |
| 4 | 0x574174 | 0x5741b4 | 1 | 13 |
| 5 | 0x574408 | 0x574410 | 1 | 1 |
| 6 | 0x5743f0 | 0x574400 | 1 | 1 |
| 7 | 0x57425c | 0x574264 | 1 | 1 |
| 8 | 0x5743e0 | 0x5743e8 | 1 | 1 |
| 9 | 0x5743d0 | 0x5743d8 | 1 | 1 |
| 10 | 0x5743c0 | 0x5743c8 | 1 | 1 |
| 11 | 0x5743b0 | 0x5743b8 | 1 | 1 |
| 12 | 0x5743a0 | 0x5743a8 | 1 | 1 |
| 13 | 0x574388 | 0x574398 | 1 | 1 |
| 14 | 0x574378 | 0x574380 | 1 | 1 |
| 15 | 0x574410 | 0x574410 | 9 | 2 |
| 16 | 0x574368 | 0x574370 | 1 | 1 |
| 17 | 0x5741b8 | 0x5741b8 | 1 | 1 |
| 18 | 0x5741bc | 0x5741c0 | 2 | 1 |
| 19 | 0x574370 | 0x574370 | 3 | 2 |
| 20 | 0x5741c4 | 0x5741d0 | 2 | 2 |
| 21 | 0x5741d4 | 0x574204 | 1 | 8 |
| 22 | 0x57426c | 0x574270 | 1 | 1 |
| 23 | 0x574350 | 0x574364 | 1 | 1 |
| 24 | 0x574334 | 0x574338 | 1 | 1 |
| 25 | 0x574208 | 0x574210 | 1 | 1 |
| 26 | 0x57433c | 0x57434c | 2 | 1 |
| 27 | 0x5742f8 | 0x574324 | 1 | 5 |
| 28 | 0x574724 | 0x574728 | 1 | 1 |
| 29 | 0x574328 | 0x574330 | 1 | 1 |
| 30 | 0x57472c | 0x574730 | 2 | 1 |
| 31 | 0x5742b0 | 0x5742dc | 1 | 6 |
| 32 | 0x574764 | 0x574768 | 1 | 1 |
| 33 | 0x57474c | 0x574750 | 1 | 1 |
| 34 | 0x5742e0 | 0x5742e4 | 1 | 1 |
| 35 | 0x574274 | 0x5742a0 | 1 | 6 |
| 36 | 0x5746c8 | 0x5746e0 | 3 | 2 |
| 37 | 0x574700 | 0x574720 | 1 | 0 |
| 38 | 0x5746e4 | 0x5746fc | 1 | 1 |
| 39 | 0x574740 | 0x574748 | 1 | 1 |
| 40 | 0x57476c | 0x574778 | 2 | 1 |
| 41 | 0x574734 | 0x57473c | 1 | 1 |
| 42 | 0x574754 | 0x574760 | 2 | 1 |
| 43 | 0x5742a4 | 0x5742ac | 1 | 1 |
| 44 | 0x5742e8 | 0x5742f4 | 2 | 1 |
| 45 | 0x574414 | 0x574420 | 3 | 2 |
| 46 | 0x57453c | 0x574540 | 1 | 1 |
| 47 | 0x574424 | 0x574430 | 1 | 2 |
| 48 | 0x57449c | 0x5744cc | 1 | 2 |
| 49 | 0x5744cc | 0x5744cc | 1 | 1 |
| 50 | 0x5744cc | 0x5744f0 | 2 | 1 |
| 51 | 0x574544 | 0x574548 | 10 | 2 |
| 52 | 0x574434 | 0x574438 | 1 | 2 |
| 53 | 0x5744f4 | 0x57451c | 1 | 2 |
| 54 | 0x57451c | 0x57451c | 1 | 1 |
| 55 | 0x57451c | 0x574720 | 2 | 0 |
| 56 | 0x57443c | 0x57446c | 1 | 2 |
| 57 | 0x57446c | 0x57446c | 1 | 1 |
| 58 | 0x57446c | 0x574490 | 2 | 1 |
| 59 | 0x574494 | 0x574498 | 2 | 1 |
| 60 | 0x57454c | 0x574574 | 2 | 2 |
| 61 | 0x574574 | 0x574574 | 1 | 1 |
| 62 | 0x574574 | 0x5745b0 | 2 | 2 |
| 63 | 0x5745b4 | 0x5745e0 | 1 | 1 |
| 64 | 0x5745e4 | 0x5745f0 | 2 | 1 |
| 65 | 0x5745f4 | 0x5745f4 | 3 | 1 |
| 66 | 0x5745f8 | 0x574604 | 2 | 2 |
| 67 | 0x574608 | 0x574630 | 5 | 2 |
| 68 | 0x574630 | 0x574630 | 1 | 1 |
| 69 | 0x574630 | 0x574664 | 2 | 2 |
| 70 | 0x574668 | 0x574694 | 1 | 1 |
| 71 | 0x574698 | 0x5746c4 | 2 | 0 |
| 72 | 0x574700 | 0x574720 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 79 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x574114\n0x574173"]
    BB1["Block 1\n0x574174\n0x57419f"]
    BB2["Block 2\n0x5741a0\n0x5741b3"]
    BB3["Block 3\n0x5741b4\n0x5741b7"]
    BB4["Block 4\n0x5741b8\n0x5741bb"]
    BB5["Block 5\n0x5741bc\n0x5741c3"]
    BB6["Block 6\n0x5741c4\n0x5741d3"]
    BB7["Block 7\n0x5741d4\n0x5741e7"]
    BB8["Block 8\n0x5741e8\n0x574203"]
    BB9["Block 9\n0x574204\n0x574207"]
    BB10["Block 10\n0x574208\n0x574213"]
    BB11["Block 11\n0x574214\n0x574227"]
    BB12["Block 12\n0x574228\n0x57425b"]
    BB13["Block 13\n0x57425c\n0x574267"]
    BB14["Block 14\n0x574268\n0x57426b"]
    BB15["Block 15\n0x57426c\n0x574273"]
    BB16["Block 16\n0x574274\n0x57427f"]
    BB17["Block 17\n0x574280\n0x57429f"]
    BB18["Block 18\n0x5742a0\n0x5742a3"]
    BB19["Block 19\n0x5742a4\n0x5742af"]
    BB20["Block 20\n0x5742b0\n0x5742bb"]
    BB21["Block 21\n0x5742bc\n0x5742db"]
    BB22["Block 22\n0x5742dc\n0x5742df"]
    BB23["Block 23\n0x5742e0\n0x5742e7"]
    BB24["Block 24\n0x5742e8\n0x5742f7"]
    BB25["Block 25\n0x5742f8\n0x574303"]
    BB26["Block 26\n0x574304\n0x574323"]
    BB27["Block 27\n0x574324\n0x574327"]
    BB28["Block 28\n0x574328\n0x574333"]
    BB29["Block 29\n0x574334\n0x57433b"]
    BB30["Block 30\n0x57433c\n0x57434f"]
    BB31["Block 31\n0x574350\n0x574367"]
    BB32["Block 32\n0x574368\n0x574373"]
    BB33["Block 33\n0x574374\n0x574377"]
    BB34["Block 34\n0x574378\n0x574383"]
    BB35["Block 35\n0x574384\n0x574387"]
    BB36["Block 36\n0x574388\n0x57439b"]
    BB37["Block 37\n0x57439c\n0x57439f"]
    BB38["Block 38\n0x5743a0\n0x5743ab"]
    BB39["Block 39\n0x5743ac\n0x5743af"]
    BB40["Block 40\n0x5743b0\n0x5743bb"]
    BB41["Block 41\n0x5743bc\n0x5743bf"]
    BB42["Block 42\n0x5743c0\n0x5743cb"]
    BB43["Block 43\n0x5743cc\n0x5743cf"]
    BB44["Block 44\n0x5743d0\n0x5743db"]
    BB45["Block 45\n0x5743dc\n0x5743df"]
    BB46["Block 46\n0x5743e0\n0x5743eb"]
    BB47["Block 47\n0x5743ec\n0x5743ef"]
    BB48["Block 48\n0x5743f0\n0x574403"]
    BB49["Block 49\n0x574404\n0x574407"]
    BB50["Block 50\n0x574408\n0x574413"]
    BB51["Block 51\n0x574414\n0x574423"]
    BB52["Block 52\n0x574424\n0x574433"]
    BB53["Block 53\n0x574434\n0x57443b"]
    BB54["Block 54\n0x57443c\n0x574493"]
    BB55["Block 55\n0x574494\n0x57449b"]
    BB56["Block 56\n0x57449c\n0x5744f3"]
    BB57["Block 57\n0x5744f4\n0x57453b"]
    BB58["Block 58\n0x57453c\n0x574543"]
    BB59["Block 59\n0x574544\n0x57454b"]
    BB60["Block 60\n0x57454c\n0x5745b3"]
    BB61["Block 61\n0x5745b4\n0x5745e3"]
    BB62["Block 62\n0x5745e4\n0x5745f3"]
    BB63["Block 63\n0x5745f4\n0x5745f7"]
    BB64["Block 64\n0x5745f8\n0x574607"]
    BB65["Block 65\n0x574608\n0x574667"]
    BB66["Block 66\n0x574668\n0x574697"]
    BB67["Block 67\n0x574698\n0x5746c7"]
    BB68["Block 68\n0x5746c8\n0x5746e3"]
    BB69["Block 69\n0x5746e4\n0x5746ff"]
    BB70["Block 70\n0x574700\n0x574723"]
    BB71["Block 71\n0x574724\n0x57472b"]
    BB72["Block 72\n0x57472c\n0x574733"]
    BB73["Block 73\n0x574734\n0x57473f"]
    BB74["Block 74\n0x574740\n0x57474b"]
    BB75["Block 75\n0x57474c\n0x574753"]
    BB76["Block 76\n0x574754\n0x574763"]
    BB77["Block 77\n0x574764\n0x57476b"]
    BB78["Block 78\n0x57476c\n0x57477b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB46
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB32
    BB3 -->|"COMPUTED JUMP"| BB34
    BB3 -->|"COMPUTED JUMP"| BB36
    BB3 -->|"COMPUTED JUMP"| BB38
    BB3 -->|"COMPUTED JUMP"| BB40
    BB3 -->|"COMPUTED JUMP"| BB42
    BB3 -->|"COMPUTED JUMP"| BB44
    BB3 -->|"COMPUTED JUMP"| BB46
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB48
    BB3 -->|"COMPUTED JUMP"| BB50
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB51
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB51
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"COMPUTED JUMP"| BB20
    BB9 -->|"COMPUTED JUMP"| BB25
    BB9 -->|"COMPUTED JUMP"| BB65
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB29
    BB9 -->|"COMPUTED JUMP"| BB31
    BB10 -->|"UNCONDITIONAL JUMP"| BB30
    BB11 -->|"CONDITIONAL JUMP"| BB70
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB51
    BB15 -->|"UNCONDITIONAL JUMP"| BB59
    BB16 -->|"CONDITIONAL JUMP"| BB73
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"COMPUTED JUMP"| BB19
    BB18 -->|"COMPUTED JUMP"| BB73
    BB18 -->|"COMPUTED JUMP"| BB65
    BB18 -->|"COMPUTED JUMP"| BB74
    BB18 -->|"COMPUTED JUMP"| BB68
    BB18 -->|"COMPUTED JUMP"| BB59
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB75
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"COMPUTED JUMP"| BB23
    BB22 -->|"COMPUTED JUMP"| BB75
    BB22 -->|"COMPUTED JUMP"| BB65
    BB22 -->|"COMPUTED JUMP"| BB77
    BB22 -->|"COMPUTED JUMP"| BB68
    BB22 -->|"COMPUTED JUMP"| BB59
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB59
    BB25 -->|"CONDITIONAL JUMP"| BB71
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"COMPUTED JUMP"| BB65
    BB27 -->|"COMPUTED JUMP"| BB28
    BB27 -->|"COMPUTED JUMP"| BB71
    BB27 -->|"COMPUTED JUMP"| BB68
    BB27 -->|"COMPUTED JUMP"| BB59
    BB28 -->|"UNCONDITIONAL JUMP"| BB72
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB55
    BB31 -->|"UNCONDITIONAL JUMP"| BB63
    BB32 -->|"CONDITIONAL JUMP"| BB6
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB51
    BB34 -->|"CONDITIONAL JUMP"| BB6
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB51
    BB36 -->|"CONDITIONAL JUMP"| BB6
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB51
    BB38 -->|"CONDITIONAL JUMP"| BB6
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB51
    BB40 -->|"CONDITIONAL JUMP"| BB6
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB51
    BB42 -->|"CONDITIONAL JUMP"| BB6
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB51
    BB44 -->|"CONDITIONAL JUMP"| BB6
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB51
    BB46 -->|"CONDITIONAL JUMP"| BB6
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB51
    BB48 -->|"CONDITIONAL JUMP"| BB6
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"CONDITIONAL JUMP"| BB6
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB60
    BB56 -->|"UNCONDITIONAL JUMP"| BB59
    BB57 -->|"UNCONDITIONAL JUMP"| BB70
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB64
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB59
    BB73 -->|"UNCONDITIONAL JUMP"| BB76
    BB74 -->|"UNCONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB59
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x574114 | 0x574173 | 24 |
| 1 | 0x574174 | 0x57419f | 11 |
| 2 | 0x5741a0 | 0x5741b3 | 5 |
| 3 | 0x5741b4 | 0x5741b7 | 1 |
| 4 | 0x5741b8 | 0x5741bb | 1 |
| 5 | 0x5741bc | 0x5741c3 | 2 |
| 6 | 0x5741c4 | 0x5741d3 | 4 |
| 7 | 0x5741d4 | 0x5741e7 | 5 |
| 8 | 0x5741e8 | 0x574203 | 7 |
| 9 | 0x574204 | 0x574207 | 1 |
| 10 | 0x574208 | 0x574213 | 3 |
| 11 | 0x574214 | 0x574227 | 5 |
| 12 | 0x574228 | 0x57425b | 13 |
| 13 | 0x57425c | 0x574267 | 3 |
| 14 | 0x574268 | 0x57426b | 1 |
| 15 | 0x57426c | 0x574273 | 2 |
| 16 | 0x574274 | 0x57427f | 3 |
| 17 | 0x574280 | 0x57429f | 8 |
| 18 | 0x5742a0 | 0x5742a3 | 1 |
| 19 | 0x5742a4 | 0x5742af | 3 |
| 20 | 0x5742b0 | 0x5742bb | 3 |
| 21 | 0x5742bc | 0x5742db | 8 |
| 22 | 0x5742dc | 0x5742df | 1 |
| 23 | 0x5742e0 | 0x5742e7 | 2 |
| 24 | 0x5742e8 | 0x5742f7 | 4 |
| 25 | 0x5742f8 | 0x574303 | 3 |
| 26 | 0x574304 | 0x574323 | 8 |
| 27 | 0x574324 | 0x574327 | 1 |
| 28 | 0x574328 | 0x574333 | 3 |
| 29 | 0x574334 | 0x57433b | 2 |
| 30 | 0x57433c | 0x57434f | 5 |
| 31 | 0x574350 | 0x574367 | 6 |
| 32 | 0x574368 | 0x574373 | 3 |
| 33 | 0x574374 | 0x574377 | 1 |
| 34 | 0x574378 | 0x574383 | 3 |
| 35 | 0x574384 | 0x574387 | 1 |
| 36 | 0x574388 | 0x57439b | 5 |
| 37 | 0x57439c | 0x57439f | 1 |
| 38 | 0x5743a0 | 0x5743ab | 3 |
| 39 | 0x5743ac | 0x5743af | 1 |
| 40 | 0x5743b0 | 0x5743bb | 3 |
| 41 | 0x5743bc | 0x5743bf | 1 |
| 42 | 0x5743c0 | 0x5743cb | 3 |
| 43 | 0x5743cc | 0x5743cf | 1 |
| 44 | 0x5743d0 | 0x5743db | 3 |
| 45 | 0x5743dc | 0x5743df | 1 |
| 46 | 0x5743e0 | 0x5743eb | 3 |
| 47 | 0x5743ec | 0x5743ef | 1 |
| 48 | 0x5743f0 | 0x574403 | 5 |
| 49 | 0x574404 | 0x574407 | 1 |
| 50 | 0x574408 | 0x574413 | 3 |
| 51 | 0x574414 | 0x574423 | 4 |
| 52 | 0x574424 | 0x574433 | 4 |
| 53 | 0x574434 | 0x57443b | 2 |
| 54 | 0x57443c | 0x574493 | 22 |
| 55 | 0x574494 | 0x57449b | 2 |
| 56 | 0x57449c | 0x5744f3 | 22 |
| 57 | 0x5744f4 | 0x57453b | 18 |
| 58 | 0x57453c | 0x574543 | 2 |
| 59 | 0x574544 | 0x57454b | 2 |
| 60 | 0x57454c | 0x5745b3 | 26 |
| 61 | 0x5745b4 | 0x5745e3 | 12 |
| 62 | 0x5745e4 | 0x5745f3 | 4 |
| 63 | 0x5745f4 | 0x5745f7 | 1 |
| 64 | 0x5745f8 | 0x574607 | 4 |
| 65 | 0x574608 | 0x574667 | 24 |
| 66 | 0x574668 | 0x574697 | 12 |
| 67 | 0x574698 | 0x5746c7 | 12 |
| 68 | 0x5746c8 | 0x5746e3 | 7 |
| 69 | 0x5746e4 | 0x5746ff | 7 |
| 70 | 0x574700 | 0x574723 | 9 |
| 71 | 0x574724 | 0x57472b | 2 |
| 72 | 0x57472c | 0x574733 | 2 |
| 73 | 0x574734 | 0x57473f | 3 |
| 74 | 0x574740 | 0x57474b | 3 |
| 75 | 0x57474c | 0x574753 | 2 |
| 76 | 0x574754 | 0x574763 | 4 |
| 77 | 0x574764 | 0x57476b | 2 |
| 78 | 0x57476c | 0x57477b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 4 | 15 |
| 4 | 16 |
| 4 | 17 |
| 4 | 18 |
| 4 | 19 |
| 4 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 21 | 25 |
| 21 | 26 |
| 21 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 21 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 21 | 35 |
| 21 | 36 |
| 36 | 38 |
| 35 | 39 |
| 21 | 40 |
| 35 | 41 |
| 21 | 42 |
| 35 | 43 |
| 21 | 44 |
| 4 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 52 |
| 52 | 53 |
| 52 | 56 |
| 62 | 63 |
| 62 | 64 |
| 69 | 70 |
| 69 | 71 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 13 | 0..12 | 18, 17, 16, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5 | out_edges=13 |
| cfg_multiway | 21 | — | 8 | 0..7 | 35, 31, 27, 67, 25, 24, 23, 22 | out_edges=8 |
| cfg_multiway | 27 | — | 5 | 0..4 | 67, 29, 28, 36, 51 | out_edges=5 |
| cfg_multiway | 31 | — | 6 | 0..5 | 34, 33, 67, 32, 36, 51 | out_edges=6 |
| cfg_multiway | 35 | — | 6 | 0..5 | 43, 41, 67, 39, 36, 51 | out_edges=6 |
| jump_table_candidate | 4 | 0x5741b4 | None | unknown |  | LOAD, PTRADD |
| indirect_branch | 21 | 0x574204 | None | unknown |  | branchind_only |
| indirect_branch | 35 | 0x5742a0 | None | unknown |  | branchind_only |
| indirect_branch | 31 | 0x5742dc | None | unknown |  | branchind_only |
| indirect_branch | 27 | 0x574324 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | TargetSurfaceType | typedef UInt8 uchar |
| parameter | pTargetPhysical | CPhysical * |
| parameter | PlayDelayMs | typedef UInt32 dword |
| parameter | fVolumeOffsetdB | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x323ea0, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| call_arg | callee: (ram, 0x323ea0, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0x1000069a, 8) |
| global_write | addr: (unique, 0x100006b2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0x100006ca, 8) |
| global_write | addr: (unique, 0x100006e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    HandlePedHit["HandlePedHit"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandlePedHit
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandlePedHit -->|"call"| IsSoundBankLoaded_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    HandlePedHit -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandlePedHit -->|"call"| LoadSoundBank_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedHit -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedHit -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedHit -->|"call"| GetRandomNumberInRange_callee
    GetSurfaceHardnessVolumeOffset_callee["GetSurfaceHardnessVolumeOffset"]
    HandlePedHit -->|"call"| GetSurfaceHardnessVolumeOffset_callee
    ReportCollision_callee["ReportCollision"]
    HandlePedHit -->|"call"| ReportCollision_callee
    GetSurfaceHardnessVolumeOffset_callee["GetSurfaceHardnessVolumeOffset"]
    HandlePedHit -->|"call"| GetSurfaceHardnessVolumeOffset_callee
    ReportCollision_callee["ReportCollision"]
    HandlePedHit -->|"call"| ReportCollision_callee
    ReportCollision_callee["ReportCollision"]
    HandlePedHit -->|"call"| ReportCollision_callee
    Initialise_callee["Initialise"]
    HandlePedHit -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandlePedHit -->|"call"| RegisterWithPhysicalEntity_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    HandlePedHit -->|"call"| SetIndividualEnvironment_callee
    RequestNewSound_callee["RequestNewSound"]
    HandlePedHit -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    HandlePedHit -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandlePedHit -->|"call"| RegisterWithPhysicalEntity_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    HandlePedHit -->|"call"| SetIndividualEnvironment_callee
    RequestNewSound_callee["RequestNewSound"]
    HandlePedHit -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandlePedHit -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedHit -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedHit -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedHit -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x574168` | No | Yes | IsSoundBankLoaded |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x57421c` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x574258` | No | Yes | LoadSoundBank |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5742e8` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57433c` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x574358` | No | Yes | GetRandomNumberInRange |
| `GetSurfaceHardnessVolumeOffset` | `CAECollisionAudioEntity` | `0x323ea0` | `0x574440` | No | Yes | GetSurfaceHardnessVolumeOffset |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x574488` | No | Yes | ReportCollision |
| `GetSurfaceHardnessVolumeOffset` | `CAECollisionAudioEntity` | `0x323ea0` | `0x5744a0` | No | Yes | GetSurfaceHardnessVolumeOffset |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5744e8` | No | Yes | ReportCollision |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x574534` | No | Yes | ReportCollision |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5745a0` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5745ac` | No | Yes | RegisterWithPhysicalEntity |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5745e0` | No | Yes | SetIndividualEnvironment |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5745f0` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x574654` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x574660` | No | Yes | RegisterWithPhysicalEntity |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x574694` | No | Yes | SetIndividualEnvironment |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5746c4` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5746d8` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5746ec` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x574754` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57476c` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766f8` | — | — | INDIRECTION | No | Yes |
| `0x8c78a0` | — | — | DATA | No | Yes |
| `0x573498` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
