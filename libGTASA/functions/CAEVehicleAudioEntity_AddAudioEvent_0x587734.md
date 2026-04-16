# Function: `AddAudioEvent`

> **Qualified Name:** `CAEVehicleAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587734` |
| **Signature** | `void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, float fParam1)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 992 |
| **Body Range** | `0x587734` .. `0x5886b3` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:437
DWARF DIE: 90b09e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, float fParam1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587734
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, float fParam1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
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
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:437
   DWARF DIE: 90b09e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent
   AudioEvent, float fParam1) */

void __thiscall
CAEVehicleAudioEntity::AddAudioEvent
          (CAEVehicleAudioEntity *this,tAudioEvent AudioEvent,float fParam1)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  Bool8 BVar4;
  Int16 IVar5;
  Int32 IVar6;
  Int16 BankSlotID;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  tAudioEvent tVar9;
  float fVar10;
  ulong uVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector Position;
  CVector Position_00;
  CAESound CStack_d0;
  undefined1[16] auVar12 [16];
  
                    /* Unresolved local var: float AE_BOUNCE_VOL@[???]
                       Unresolved local var: float AE_HYDRAULIC_VOL@[???]
                       Unresolved local var: float AE_TRIGGER_VOL@[???]
                       Unresolved local var: float AE_HYDRAULIC_ON_VOL@[???]
                       Unresolved local var: float AE_HYDRAULIC_OFF_VOL@[???]
                       Unresolved local var: Int16 SoundID@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: Int16 nStartPercent@[???]
                       Unresolved local var: float fLinearVolume@[???] */
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
  if (((BVar4 == '\0') ||
      (BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2), BVar4 == '\0')) ||
     (BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x1b,3), BVar4 == '\0'))
  goto switchD_005877d0_caseD_5d;
  switch(AudioEvent) {
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
    IVar5 = 0x2a;
    switch((this->m_VehicleAudioSetting).DoorType) {
    case '\0':
      IVar5 = 0x27;
      break;
    case '\x01':
      IVar5 = 0x29;
      break;
    default:
      IVar5 = 0x28;
      break;
    case '\x03':
      IVar5 = 0x2b;
      break;
    case '\x04':
      break;
    }
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x4e];
    goto LAB_00587890;
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    IVar5 = 0x23;
    switch((this->m_VehicleAudioSetting).DoorType) {
    case '\0':
      IVar5 = 0x20;
      break;
    case '\x01':
      IVar5 = 0x22;
      break;
    default:
      IVar5 = 0x21;
      break;
    case '\x03':
      IVar5 = 0x24;
      break;
    case '\x04':
      break;
    }
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x54];
LAB_00587890:
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,0x13,IVar5,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar3,
               1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
    CStack_d0.m_FrequencyVariance = 0.02;
    break;
  case 0x5a:
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x5a];
    pCVar2 = &(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar15 = (pCVar2->m_translate).super_RwV3d.x;
    fVar10 = (pCVar2->m_translate).super_RwV3d.y;
    fVar13 = (pCVar2->m_translate).super_RwV3d.z;
    BankSlotID = 3;
    IVar5 = 0;
    goto LAB_005879c0;
  case 0x5b:
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x5b];
    pCVar2 = &(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar15 = (pCVar2->m_translate).super_RwV3d.x;
    fVar10 = (pCVar2->m_translate).super_RwV3d.y;
    fVar13 = (pCVar2->m_translate).super_RwV3d.z;
    IVar5 = 0x44;
    goto LAB_005879bc;
  case 0x5c:
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x5c];
    pCVar2 = &(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar15 = (pCVar2->m_translate).super_RwV3d.x;
    fVar10 = (pCVar2->m_translate).super_RwV3d.y;
    fVar13 = (pCVar2->m_translate).super_RwV3d.z;
    IVar5 = 0x35;
LAB_005879bc:
    BankSlotID = 2;
LAB_005879c0:
    Position.super_RwV3d.y = fVar10;
    Position.super_RwV3d.x = fVar15;
    Position.super_RwV3d.z = fVar13;
    CAESound::Initialise
              (&CStack_d0,BankSlotID,IVar5,&this->super_CAEAudioEntity,Position,(float)(int)cVar3,
               1.0,1.0,1.0,'\0',0,0.0,0);
    break;
  default:
    goto switchD_005877d0_caseD_5d;
  case 99:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((450.0 <= fParam1) &&
       (this->m_TimeSplashLastTriggered + 0x5dc <= CTimer::m_snTimeInMilliseconds)) {
      fVar15 = (float)NEON_fminnm(fParam1 / 800.0,0x3f800000);
      uVar11 = (ulong)(uint)fVar15;
      if (fVar15 <= 0.0) {
        uVar11 = 0;
      }
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar11;
      if ((1e-05 < (float)uVar11) && (CWeather::UnderWaterness < 0.5)) {
        cVar3 = CAEAudioEntity::m_pAudioEventVolumes[99];
        fVar15 = CAEAudioUtility::AudioLog10((float)(float16)auVar12);
        pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
        pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pRVar1 = (RwV3d *)&pCVar8->tx;
        }
        CAESound::Initialise
                  (&CStack_d0,2,0x42,&this->super_CAEAudioEntity,(CVector)*pRVar1,
                   (float)(int)cVar3 + fVar15 * 20.0 + 0.0,1.0,1.0,1.0,'\0',0,0.0,0);
        CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
        this->m_TimeSplashLastTriggered = CTimer::m_snTimeInMilliseconds;
      }
    }
    goto switchD_005877d0_caseD_5d;
  case 100:
    if (this->m_DummySlot == -1) goto switchD_005877d0_caseD_5d;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[100];
    BVar4 = CAEAudioHardware::IsSoundBankLoaded
                      (&AEAudioHardware,this->m_DummyEngineBank,this->m_DummySlot);
    if (BVar4 == '\0') goto switchD_005877d0_caseD_5d;
    IVar6 = CAEAudioUtility::GetRandomNumberInRange(3,5);
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,this->m_DummySlot,(Int16)IVar6,&this->super_CAEAudioEntity,
               (CVector)*pRVar1,(float)(int)cVar3,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
    CStack_d0.m_FrequencyVariance = 0.1;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_RelativeFrequency = 1.0;
    break;
  case 0x66:
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
    if (BVar4 == '\0') goto switchD_005877d0_caseD_5d;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x66];
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x66,&this->super_CAEAudioEntity);
    if (IVar5 != 0) goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,5,0x53,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar3,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_FrequencyVariance = 0.03;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_RelativeFrequency = 0.89;
    CStack_d0.m_Environment = 0x80;
    CAESound::RegisterWithPhysicalEntity(&CStack_d0,(this->super_CAEAudioEntity).m_pGameEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x66;
    break;
  case 0x67:
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,0x13,0x25,&this->super_CAEAudioEntity,(CVector)*pRVar1,
               (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x67],1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_FrequencyVariance = 0.05;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_AudioEvent = 0x67;
    break;
  case 0x6b:
    IVar5 = 0x6b;
    tVar9 = 0x6b;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x6b];
    goto LAB_00587e80;
  case 0x6c:
    tVar9 = 0x6c;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x6c];
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x6c,&this->super_CAEAudioEntity);
    if (IVar5 != 0) goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    fVar15 = (float)(int)cVar3 + -3.0;
    pCVar2 = &(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar10 = (pCVar2->m_translate).super_RwV3d.x;
    fVar13 = (pCVar2->m_translate).super_RwV3d.y;
    fVar14 = (pCVar2->m_translate).super_RwV3d.z;
    IVar5 = 0x1f;
    goto LAB_00587ed4;
  case 0x6d:
    IVar5 = 0x6d;
    tVar9 = 0x6d;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x6d];
    goto LAB_00587dd0;
  case 0x6e:
    IVar5 = 0x6e;
    tVar9 = 0x6e;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x6e];
LAB_00587dd0:
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,IVar5,&this->super_CAEAudioEntity);
    if (IVar5 != 0) goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,0x13,0x2c,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar3,
               1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
    CStack_d0.m_Environment = 0x20;
    CStack_d0.m_nPlayTime = 0;
    CStack_d0.m_FrequencyVariance = 0.05;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_AudioEvent = tVar9;
    break;
  case 0x6f:
    IVar5 = 0x6f;
    tVar9 = 0x6f;
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x6f];
LAB_00587e80:
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,IVar5,&this->super_CAEAudioEntity);
    if (IVar5 != 0) goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    fVar15 = (float)(int)cVar3 + -6.0;
    pCVar2 = &(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar10 = (pCVar2->m_translate).super_RwV3d.x;
    fVar13 = (pCVar2->m_translate).super_RwV3d.y;
    fVar14 = (pCVar2->m_translate).super_RwV3d.z;
    IVar5 = 0x26;
LAB_00587ed4:
    Position_00.super_RwV3d.y = fVar13;
    Position_00.super_RwV3d.x = fVar10;
    Position_00.super_RwV3d.z = fVar14;
    CAESound::Initialise
              (&CStack_d0,0x13,IVar5,&this->super_CAEAudioEntity,Position_00,fVar15,1.0,1.0,1.0,'\0'
               ,0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
    CStack_d0.m_FrequencyVariance = 0.05;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_AudioEvent = tVar9;
    break;
  case 0x71:
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x71];
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x71,&this->super_CAEAudioEntity);
    if (((IVar5 != 0) ||
        (IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                           (&AESoundManager,0x72,&this->super_CAEAudioEntity), IVar5 != 0)) ||
       (BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5), BVar4 == '\0'))
    goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,5,0x46,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar3,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_FrequencyVariance = 0.05;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_RelativeFrequency = 0.56;
    CStack_d0.m_Environment = 0x80;
    CAESound::RegisterWithPhysicalEntity(&CStack_d0,(this->super_CAEAudioEntity).m_pGameEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x71;
    break;
  case 0x72:
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x72];
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x71,&this->super_CAEAudioEntity);
    if (((IVar5 != 0) ||
        (IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                           (&AESoundManager,0x72,&this->super_CAEAudioEntity), IVar5 != 0)) ||
       (BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5), BVar4 == '\0'))
    goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,5,0x46,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar3,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_FrequencyVariance = 0.05;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_RelativeFrequency = 0.5;
    CStack_d0.m_Environment = 0x80;
    CAESound::RegisterWithPhysicalEntity(&CStack_d0,(this->super_CAEAudioEntity).m_pGameEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x72;
    break;
  case 0x73:
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x73];
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x73,&this->super_CAEAudioEntity);
    if ((IVar5 != 0) ||
       (BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x45,0x28), BVar4 == '\0'))
    goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,0x28,4,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar3,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_FrequencyVariance = 0.05;
    CStack_d0.m_RollOffFactor = 2.0;
    CStack_d0.m_Environment = 0x80;
    CAESound::RegisterWithPhysicalEntity(&CStack_d0,(this->super_CAEAudioEntity).m_pGameEntity);
    CStack_d0.m_AudioEvent = 0x73;
    break;
  case 0x77:
    cVar3 = (this->m_VehicleAudioSetting).VehicleAudioType;
    fVar15 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x77];
    if (cVar3 == '\x02') {
      fVar10 = -6.0;
LAB_00588280:
      fVar15 = fVar15 + fVar10;
    }
    else if (cVar3 == '\x01') {
      fVar10 = -3.0;
      goto LAB_00588280;
    }
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
    if (BVar4 == '\0') goto switchD_005877d0_caseD_5d;
    IVar5 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x77,&this->super_CAEAudioEntity);
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
    CStack_d0.m_RelativeFrequency = *(float *)(&DAT_0084c4f0 + (ulong)(IVar5 == 0) * 4);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    CStack_d0.m_nPlayTime = 0;
    if (IVar5 != 0) {
      CStack_d0.m_nPlayTime = 0x28;
    }
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,2,0x1d,&this->super_CAEAudioEntity,(CVector)*pRVar1,fVar15,1.0,1.0,1.0,
               '\0',0,0.0,0);
    CStack_d0.m_RollOffFactor = 1.5;
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x77;
    goto LAB_005886a8;
  case 0x78:
    cVar3 = (this->m_VehicleAudioSetting).VehicleAudioType;
    fVar15 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x78];
    if (cVar3 == '\x02') {
      fVar10 = -6.0;
LAB_0058835c:
      fVar15 = fVar15 + fVar10;
    }
    else if (cVar3 == '\x01') {
      fVar10 = -3.0;
      goto LAB_0058835c;
    }
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
    if (BVar4 == '\0') goto switchD_005877d0_caseD_5d;
    IVar6 = CAEAudioUtility::GetRandomNumberInRange(0x2f,0x31);
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,2,(Int16)IVar6,&this->super_CAEAudioEntity,(CVector)*pRVar1,fVar15,1.0,1.0
               ,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_FrequencyVariance = 0.060000002;
    CStack_d0.m_RollOffFactor = 1.5;
    CStack_d0.m_RelativeFrequency = 1.0;
    CStack_d0.m_Environment = 0x20;
    CStack_d0.m_nPlayTime = 0;
    CStack_d0.m_AudioEvent = 0x79;
    break;
  case 0x79:
    cVar3 = (this->m_VehicleAudioSetting).VehicleAudioType;
    fVar15 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x79];
    if (cVar3 == '\x02') {
      fVar10 = -6.0;
LAB_00588440:
      fVar15 = fVar15 + fVar10;
    }
    else if (cVar3 == '\x01') {
      fVar10 = -3.0;
      goto LAB_00588440;
    }
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
    if (BVar4 == '\0') goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,2,0x21,&this->super_CAEAudioEntity,(CVector)*pRVar1,fVar15 + -2.0,1.0,1.0,
               1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    tVar9 = 0x79;
    CStack_d0.m_FrequencyVariance = 0.060000002;
    CStack_d0.m_RollOffFactor = 1.5;
    CStack_d0.m_RelativeFrequency = 1.0;
    CStack_d0.m_Environment = 0x20;
    CStack_d0.m_nPlayTime = 0;
    CStack_d0.m_AudioEvent = 0x79;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar6 = CAEAudioUtility::GetRandomNumberInRange(0x14,0x1c);
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,2,(Int16)IVar6,&this->super_CAEAudioEntity,(CVector)*pRVar1,fVar15,1.0,1.0
               ,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetPlayTime(CAESound * this, Int16 pp) */
    CStack_d0.m_nPlayTime = 0x37;
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    goto LAB_005886a0;
  case 0x7a:
    cVar3 = (this->m_VehicleAudioSetting).VehicleAudioType;
    fVar15 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x7a];
    if (cVar3 == '\x02') {
      fVar10 = -6.0;
LAB_00588574:
      fVar15 = fVar15 + fVar10;
    }
    else if (cVar3 == '\x01') {
      fVar10 = -3.0;
      goto LAB_00588574;
    }
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
    if (BVar4 == '\0') goto switchD_005877d0_caseD_5d;
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,2,0x1f,&this->super_CAEAudioEntity,(CVector)*pRVar1,fVar15 + -2.0,1.0,1.0,
               1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    tVar9 = 0x7a;
    CStack_d0.m_FrequencyVariance = 0.060000002;
    CStack_d0.m_RollOffFactor = 1.5;
    CStack_d0.m_RelativeFrequency = 1.0;
    CStack_d0.m_Environment = 0x20;
    CStack_d0.m_nPlayTime = 0;
    CStack_d0.m_AudioEvent = 0x7a;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar6 = CAEAudioUtility::GetRandomNumberInRange(0x14,0x1c);
    pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (&CStack_d0,2,(Int16)IVar6,&this->super_CAEAudioEntity,(CVector)*pRVar1,fVar15,1.0,1.0
               ,1.0,'\0',0,0.0,0);
    CStack_d0.m_nPlayTime = 0x19;
LAB_005886a0:
    CStack_d0.m_RollOffFactor = 1.5;
    CStack_d0.m_RelativeFrequency = 1.0;
    CStack_d0.m_AudioEvent = tVar9;
LAB_005886a8:
    CStack_d0.m_Environment = 0x20;
    CStack_d0.m_FrequencyVariance = 0.060000002;
  }
  CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
switchD_005877d0_caseD_5d:
  CAESound::~CAESound(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x587734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x587754` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x587770` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000566, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 28 | `0x587770` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x587770` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x587770` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x587770` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x587770` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x587770` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x587770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x587770` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x587770` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x587770` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x587778` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x587778` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x58778c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000056e, 8), (const, 0x27, 2), (const...` | Direct function call |
| 41 | `0x58778c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x58778c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x58778c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x58778c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x58778c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x58778c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x58778c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x58778c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x58778c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x58778c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x587794` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x587794` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5877a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000576, 8), (const, 0x1b, 2), (const...` | Direct function call |
| 54 | `0x5877a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5877a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5877a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5877a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5877a8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5877a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5877a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5877a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5877a8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5877a8` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5877b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x5877b0` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5877d0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 67 | `0x5877d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x5877d4` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5877d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000706, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5877ec` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2a, 2)` | Direct copy/assignment of a value |
| 71 | `0x5877f4` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 72 | `0x5877f8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x27, 2)` | Direct copy/assignment of a value |
| 73 | `0x5877fc` | **BRANCH** | `` | `(ram, 0x587840, 1)` | Unconditional jump to target address |
| 74 | `0x587800` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x587800` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x587800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000716, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x587818` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x23, 2)` | Direct copy/assignment of a value |
| 78 | `0x587820` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 79 | `0x587824` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 80 | `0x587828` | **BRANCH** | `` | `(ram, 0x587874, 1)` | Unconditional jump to target address |
| 81 | `0x58782c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x29, 2)` | Direct copy/assignment of a value |
| 82 | `0x587830` | **BRANCH** | `` | `(ram, 0x587840, 1)` | Unconditional jump to target address |
| 83 | `0x587834` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 84 | `0x587838` | **BRANCH** | `` | `(ram, 0x587840, 1)` | Unconditional jump to target address |
| 85 | `0x58783c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2b, 2)` | Direct copy/assignment of a value |
| 86 | `0x587840` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x587844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x587844` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x587844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000726, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x58784c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x58784c` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x58784c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000736, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x587858` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x587858` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x58785c` | **BRANCH** | `` | `(ram, 0x587890, 1)` | Unconditional jump to target address |
| 96 | `0x587860` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 97 | `0x587864` | **BRANCH** | `` | `(ram, 0x587874, 1)` | Unconditional jump to target address |
| 98 | `0x587868` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x21, 2)` | Direct copy/assignment of a value |
| 99 | `0x58786c` | **BRANCH** | `` | `(ram, 0x587874, 1)` | Unconditional jump to target address |
| 100 | `0x587870` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x24, 2)` | Direct copy/assignment of a value |
| 101 | `0x587874` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x587878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x587878` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x587878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000746, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x587880` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x587880` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x587880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000756, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x587888` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x587888` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000766, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x58788c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x58788c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x587890` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x587890` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x587890` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x587890` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x587890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x587894` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x587898` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x587898` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100011a6, 8), (unique, 0x100011ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x587898` | **COPY** | `(unique, 0x100011a6, 8)` | `(unique, 0x1000146a, 8)` | Direct copy/assignment of a value |
| 121 | `0x587898` | **COPY** | `(unique, 0x100011ae, 8)` | `(unique, 0x10001472, 8)` | Direct copy/assignment of a value |
| 122 | `0x587898` | **CAST** | `(unique, 0x1000146a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 123 | `0x587898` | **CAST** | `(unique, 0x10001472, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x5878a0` | **LOAD** | `(unique, 0x1000047d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 125 | `0x5878a8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 126 | `0x5878a8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 127 | `0x5878d0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register, ...` | Direct function call |
| 128 | `0x5878d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5878d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5878d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5878d0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5878d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5878d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5878d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5878d0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5878d0` | **PTRSUB** | `(unique, 0x1000147a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x5878d0` | **CAST** | `(unique, 0x10001482, 12)` | `(unique, 0x1000047d, 12)` | Type cast without changing bit representation |
| 138 | `0x5878dc` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 139 | `0x5878e0` | **BRANCH** | `` | `(ram, 0x588408, 1)` | Unconditional jump to target address |
| 140 | `0x5878e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x5878e4` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5878e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5878f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5878f4` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5878f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5878f8` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5878f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000079e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x587904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x587908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x58790c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x58790c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x587910` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x587910` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001196, 8), (unique, 0x1000119e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x587910` | **COPY** | `(unique, 0x10001196, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 155 | `0x587910` | **COPY** | `(unique, 0x1000119e, 8)` | `(unique, 0x1000145a, 8)` | Direct copy/assignment of a value |
| 156 | `0x587910` | **CAST** | `(unique, 0x1000145a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 157 | `0x587914` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ffe, 8)` | Load value from memory address |
| 158 | `0x587914` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 159 | `0x587914` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x587914` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x587914` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x587914` | **PTRSUB** | `(unique, 0x10000d6e, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x587914` | **PTRSUB** | `(unique, 0x10000ffe, 8)` | `(unique, 0x10000d66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x587914` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d6e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x587918` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x587918` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x587918` | **PTRSUB** | `(unique, 0x10000d7e, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x587918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x587920` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 170 | `0x587928` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 171 | `0x58792c` | **BRANCH** | `` | `(ram, 0x5879c0, 1)` | Unconditional jump to target address |
| 172 | `0x587930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x587930` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x587930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x587940` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x587940` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x587940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x587944` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x587944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x587950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x587954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x587958` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x587958` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x58795c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x58795c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001186, 8), (unique, 0x1000118e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x58795c` | **COPY** | `(unique, 0x10001186, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 187 | `0x58795c` | **COPY** | `(unique, 0x1000118e, 8)` | `(unique, 0x10001452, 8)` | Direct copy/assignment of a value |
| 188 | `0x58795c` | **CAST** | `(unique, 0x10001452, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x587960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001016, 8)` | Load value from memory address |
| 190 | `0x587960` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 191 | `0x587960` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x587960` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x587960` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x587960` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0x1000081e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x587960` | **PTRSUB** | `(unique, 0x10001016, 8)` | `(unique, 0x10000da6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x587960` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000dae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x587964` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x587964` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x587964` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(unique, 0x1000082e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x587964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dbe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x587970` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x44, 2)` | Direct copy/assignment of a value |
| 202 | `0x587974` | **BRANCH** | `` | `(ram, 0x5879bc, 1)` | Unconditional jump to target address |
| 203 | `0x587978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x587978` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x587978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x587988` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x587988` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x587988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x58798c` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x58798c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000085e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x587998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x58799c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x5879a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5879a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x5879a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5879a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001176, 8), (unique, 0x1000117e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5879a4` | **COPY** | `(unique, 0x10001176, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 218 | `0x5879a4` | **COPY** | `(unique, 0x1000117e, 8)` | `(unique, 0x1000144a, 8)` | Direct copy/assignment of a value |
| 219 | `0x5879a4` | **CAST** | `(unique, 0x1000144a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 220 | `0x5879a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000102e, 8)` | Load value from memory address |
| 221 | `0x5879a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 222 | `0x5879a8` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5879a8` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5879a8` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5879a8` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5879a8` | **PTRSUB** | `(unique, 0x1000102e, 8)` | `(unique, 0x10000de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5879a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000dee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5879ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x5879ac` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5879ac` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x1000088e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5879ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5879b0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 233 | `0x5879b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 234 | `0x5879b8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x35, 2)` | Direct copy/assignment of a value |
| 235 | `0x5879bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5879bc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5879bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5879bc` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5879bc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 240 | `0x5879bc` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5879c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5879c0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5879c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5879c0` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5879c0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5879c0` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5879d8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4008, 2), (regis...` | Direct function call |
| 248 | `0x5879d8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 249 | `0x5879d8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 250 | `0x5879d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5879d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5879d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5879d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5879d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5879d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5879d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5879d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5879d8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5879d8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 260 | `0x5879d8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 261 | `0x5879d8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 262 | `0x5879d8` | **PTRSUB** | `(unique, 0x10001462, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x5879dc` | **BRANCH** | `` | `(ram, 0x588408, 1)` | Unconditional jump to target address |
| 264 | `0x5879e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43e10000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 265 | `0x5879ec` | **CBRANCH** | `` | `(ram, 0x588418, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 266 | `0x5879f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x5879f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x587a00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5dc, 4)` | Integer addition |
| 269 | `0x587a04` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 270 | `0x587a08` | **CBRANCH** | `` | `(ram, 0x588418, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 271 | `0x587a20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point division |
| 272 | `0x587a24` | **CALLOTHER** | `(unique, 0x1000140e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 273 | `0x587a24` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000140e, 4)` | Type cast without changing bit representation |
| 274 | `0x587a2c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 275 | `0x587a2c` | **CBRANCH** | `` | `(ram, 0x587a30, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x587a2c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x587a2c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10001412, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x587a2c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 279 | `0x587a2c` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 280 | `0x587a2c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 281 | `0x587a2c` | **CAST** | `(unique, 0x10001412, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 282 | `0x587a30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x587a30` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x587a34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 285 | `0x587a34` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x587a48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21714, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 287 | `0x587a4c` | **CBRANCH** | `` | `(ram, 0x588418, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 288 | `0x587a5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x63, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x587a5c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x587a60` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 291 | `0x587a60` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 292 | `0x587a64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 293 | `0x587a64` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10001416, 16)` | P-code operation |
| 294 | `0x587a64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x587a64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x587a64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x587a64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x587a64` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x587a64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x587a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x587a64` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x587a64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x587a64` | **CAST** | `(unique, 0x10001416, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 304 | `0x587a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x587a68` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x587a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x587a70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 308 | `0x587a70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x587a78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x587a78` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x587a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x587a7c` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x587a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x587a84` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 315 | `0x587a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x587a8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 317 | `0x587a90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x587a90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001076, 8), (unique, 0x1000107e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x587a90` | **COPY** | `(unique, 0x10001076, 8)` | `(unique, 0x10001426, 8)` | Direct copy/assignment of a value |
| 320 | `0x587a90` | **COPY** | `(unique, 0x1000107e, 8)` | `(unique, 0x1000142e, 8)` | Direct copy/assignment of a value |
| 321 | `0x587a90` | **CAST** | `(unique, 0x10001426, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x587a90` | **CAST** | `(unique, 0x1000142e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 323 | `0x587a98` | **LOAD** | `(unique, 0x10000489, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 324 | `0x587ac8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x42...` | Direct function call |
| 325 | `0x587ac8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x587ac8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x587ac8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x587ac8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x587ac8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x587ac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x587ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x587ac8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x587ac8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x587ac8` | **PTRSUB** | `(unique, 0x10001436, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x587ac8` | **CAST** | `(unique, 0x1000143e, 12)` | `(unique, 0x10000489, 12)` | Type cast without changing bit representation |
| 336 | `0x587ad8` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100005c6, 8), (register, 0x8, 8)` | Direct function call |
| 337 | `0x587ad8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x587ad8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x587ad8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x587ad8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x587ad8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x587ad8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x587ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x587ad8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x587ad8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x587ad8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x587ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 348 | `0x587ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x587ae0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x587ae0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x587ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x587ae4` | **BRANCH** | `` | `(ram, 0x588418, 1)` | Unconditional jump to target address |
| 353 | `0x587ae8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 354 | `0x587ae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x587af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 356 | `0x587af4` | **CBRANCH** | `` | `(ram, 0x588418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x587b04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 358 | `0x587b04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x587b0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x587b0c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 361 | `0x587b14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000057e, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 362 | `0x587b14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x587b14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x587b14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x587b14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x587b14` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x587b14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x587b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x587b14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x587b14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x587b14` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x587b1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 373 | `0x587b1c` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 374 | `0x587b28` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 375 | `0x587b28` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 376 | `0x587b2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x3, 4), (const, 0x5, 4)` | Direct function call |
| 377 | `0x587b2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x587b2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x587b2c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x587b2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x587b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x587b2c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x587b2c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x587b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x587b30` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x587b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x587b34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 388 | `0x587b34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x587b40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x587b40` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x587b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x587b44` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x587b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000091e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x587b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x587b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 396 | `0x587b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x587b58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001126, 8), (unique, 0x1000112e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x587b58` | **COPY** | `(unique, 0x10001126, 8)` | `(unique, 0x100013ea, 8)` | Direct copy/assignment of a value |
| 399 | `0x587b58` | **COPY** | `(unique, 0x1000112e, 8)` | `(unique, 0x100013f2, 8)` | Direct copy/assignment of a value |
| 400 | `0x587b58` | **CAST** | `(unique, 0x100013ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 401 | `0x587b58` | **CAST** | `(unique, 0x100013f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 402 | `0x587b60` | **LOAD** | `(unique, 0x10000495, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 403 | `0x587b80` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (regist...` | Direct function call |
| 404 | `0x587b80` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 405 | `0x587b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x587b80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x587b80` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x587b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x587b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x587b80` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x587b80` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x587b80` | **PTRSUB** | `(unique, 0x100013fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x587b80` | **CAST** | `(unique, 0x10001402, 12)` | `(unique, 0x10000495, 12)` | Type cast without changing bit representation |
| 414 | `0x587b94` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 415 | `0x587b98` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 416 | `0x587b98` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 417 | `0x587b98` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 418 | `0x587b9c` | **BRANCH** | `` | `(ram, 0x588408, 1)` | Unconditional jump to target address |
| 419 | `0x587bb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000586, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 420 | `0x587bb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x587bb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x587bb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x587bb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x587bb0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x587bb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x587bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x587bb0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x587bb0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x587bb0` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x587bb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 431 | `0x587bb8` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 432 | `0x587bd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x66, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x587bd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x587be0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100005ce, 8), (const, 0x66, 2), (uniqu...` | Direct function call |
| 435 | `0x587be0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x587be0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x587be0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x587be0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x587be0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x587be0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x587be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x587be0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x587be0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x587be0` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x587be0` | **PTRSUB** | `(unique, 0x100013be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x587be8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 447 | `0x587be8` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 448 | `0x587bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x587bec` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x587bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000936, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x587bfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 452 | `0x587bfc` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x587bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000946, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x587c00` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x587c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000956, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x587c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x587c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x587c14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x587c14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001116, 8), (unique, 0x1000111e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x587c14` | **COPY** | `(unique, 0x10001116, 8)` | `(unique, 0x100013c6, 8)` | Direct copy/assignment of a value |
| 461 | `0x587c14` | **COPY** | `(unique, 0x1000111e, 8)` | `(unique, 0x100013ce, 8)` | Direct copy/assignment of a value |
| 462 | `0x587c14` | **CAST** | `(unique, 0x100013c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 463 | `0x587c14` | **CAST** | `(unique, 0x100013ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 464 | `0x587c1c` | **LOAD** | `(unique, 0x100004a1, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 465 | `0x587c20` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 466 | `0x587c24` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 467 | `0x587c40` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x5, 2), (const, 0x53...` | Direct function call |
| 468 | `0x587c40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x587c40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x587c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x587c40` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x587c40` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x587c40` | **PTRSUB** | `(unique, 0x100013d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 474 | `0x587c40` | **CAST** | `(unique, 0x100013de, 12)` | `(unique, 0x100004a1, 12)` | Type cast without changing bit representation |
| 475 | `0x587c5c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 476 | `0x587c60` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 477 | `0x587c60` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 478 | `0x587c60` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f63d70a, 4)` | Direct copy/assignment of a value |
| 479 | `0x587c64` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 480 | `0x587c68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x587c68` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x587c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x587c70` | **CALL** | `` | `(ram, 0x330080, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 484 | `0x587c70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x587c70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x587c70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x587c70` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x587c70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x587c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x587c70` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x587c70` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x587c74` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x66, 4)` | Direct copy/assignment of a value |
| 493 | `0x587c78` | **BRANCH** | `` | `(ram, 0x588408, 1)` | Unconditional jump to target address |
| 494 | `0x587c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x587c7c` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x587c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x587c8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x587c8c` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x587c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x587c90` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x587c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000099e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x587c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x587ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 504 | `0x587ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x587ca4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x587ca8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x587ca8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001166, 8), (unique, 0x1000116e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x587ca8` | **COPY** | `(unique, 0x10001166, 8)` | `(unique, 0x1000139a, 8)` | Direct copy/assignment of a value |
| 509 | `0x587ca8` | **COPY** | `(unique, 0x1000116e, 8)` | `(unique, 0x100013a2, 8)` | Direct copy/assignment of a value |
| 510 | `0x587ca8` | **CAST** | `(unique, 0x1000139a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 511 | `0x587ca8` | **CAST** | `(unique, 0x100013a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 512 | `0x587cb0` | **LOAD** | `(unique, 0x100004ad, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 513 | `0x587cb4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 514 | `0x587cb4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 515 | `0x587cdc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (const, 0x2...` | Direct function call |
| 516 | `0x587cdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x587cdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x587cdc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x587cdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x587cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x587cdc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x587cdc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x587cdc` | **PTRSUB** | `(unique, 0x100013aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0x587cdc` | **CAST** | `(unique, 0x100013b2, 12)` | `(unique, 0x100004ad, 12)` | Type cast without changing bit representation |
| 525 | `0x587cf0` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 526 | `0x587cf4` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x587cf4` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 528 | `0x587cf4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 529 | `0x587cf8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x67, 4)` | Direct copy/assignment of a value |
| 530 | `0x587cfc` | **BRANCH** | `` | `(ram, 0x588408, 1)` | Unconditional jump to target address |
| 531 | `0x587d0c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6b, 2)` | Direct copy/assignment of a value |
| 532 | `0x587d10` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6b, 4)` | Direct copy/assignment of a value |
| 533 | `0x587d18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x6b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x587d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 535 | `0x587d1c` | **BRANCH** | `` | `(ram, 0x587e80, 1)` | Unconditional jump to target address |
| 536 | `0x587d38` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6c, 4)` | Direct copy/assignment of a value |
| 537 | `0x587d3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x587d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x587d44` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100005d6, 8), (const, 0x6c, 2), (uniqu...` | Direct function call |
| 540 | `0x587d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x587d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x587d44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x587d44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x587d44` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x587d44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x587d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x587d44` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x587d44` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x587d44` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x587d44` | **PTRSUB** | `(unique, 0x10001372, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 551 | `0x587d4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 552 | `0x587d4c` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 553 | `0x587d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x587d50` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x587d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x587d54` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 557 | `0x587d58` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 558 | `0x587d60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x587d60` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x587d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x587d64` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x587d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x587d68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 564 | `0x587d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x587d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 566 | `0x587d78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 567 | `0x587d78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001156, 8), (unique, 0x1000115e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x587d78` | **COPY** | `(unique, 0x10001156, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 569 | `0x587d78` | **COPY** | `(unique, 0x1000115e, 8)` | `(unique, 0x1000137a, 8)` | Direct copy/assignment of a value |
| 570 | `0x587d78` | **CAST** | `(unique, 0x1000137a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 571 | `0x587d7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001046, 8)` | Load value from memory address |
| 572 | `0x587d7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 573 | `0x587d7c` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x587d7c` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x587d7c` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x587d7c` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x587d7c` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(unique, 0x10000e8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x587d7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x587d80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x587d80` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x587d80` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(unique, 0x10000a06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x587d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ea6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x587d8c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1f, 2)` | Direct copy/assignment of a value |
| 584 | `0x587d90` | **BRANCH** | `` | `(ram, 0x587ed4, 1)` | Unconditional jump to target address |
| 585 | `0x587da0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6d, 2)` | Direct copy/assignment of a value |
| 586 | `0x587da4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |
| 587 | `0x587dac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x6d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x587dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 589 | `0x587db0` | **BRANCH** | `` | `(ram, 0x587dd0, 1)` | Unconditional jump to target address |
| 590 | `0x587dc0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6e, 2)` | Direct copy/assignment of a value |
| 591 | `0x587dc4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6e, 4)` | Direct copy/assignment of a value |
| 592 | `0x587dcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x6e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x587dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 594 | `0x587dd0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x587dd0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x587dd0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x587dd8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100005de, 8), (register, 0x4008, 2), (...` | Direct function call |
| 598 | `0x587dd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x587dd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x587dd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x587dd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x587dd8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x587dd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x587dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x587dd8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x587dd8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x587dd8` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x587dd8` | **PTRSUB** | `(unique, 0x10001346, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x587de0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 610 | `0x587de0` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 611 | `0x587de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x587de4` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x587de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x587df4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 615 | `0x587df4` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x587df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a26, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x587df8` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x587df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x587e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x587e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 621 | `0x587e0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 622 | `0x587e0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001146, 8), (unique, 0x1000114e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x587e0c` | **COPY** | `(unique, 0x10001146, 8)` | `(unique, 0x1000134e, 8)` | Direct copy/assignment of a value |
| 624 | `0x587e0c` | **COPY** | `(unique, 0x1000114e, 8)` | `(unique, 0x10001356, 8)` | Direct copy/assignment of a value |
| 625 | `0x587e0c` | **CAST** | `(unique, 0x1000134e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 626 | `0x587e0c` | **CAST** | `(unique, 0x10001356, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 627 | `0x587e14` | **LOAD** | `(unique, 0x100004b9, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 628 | `0x587e18` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 629 | `0x587e1c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 630 | `0x587e38` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (const, 0x2...` | Direct function call |
| 631 | `0x587e38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x587e38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x587e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x587e38` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x587e38` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x587e38` | **PTRSUB** | `(unique, 0x1000135e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0x587e38` | **CAST** | `(unique, 0x10001366, 12)` | `(unique, 0x100004b9, 12)` | Type cast without changing bit representation |
| 638 | `0x587e4c` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 639 | `0x587e50` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 640 | `0x587e54` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 641 | `0x587e58` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 642 | `0x587e58` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 643 | `0x587e58` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 644 | `0x587e60` | **BRANCH** | `` | `(ram, 0x588408, 1)` | Unconditional jump to target address |
| 645 | `0x587e60` | **COPY** | `(unique, 0x100011c6, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 646 | `0x587e70` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6f, 2)` | Direct copy/assignment of a value |
| 647 | `0x587e74` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6f, 4)` | Direct copy/assignment of a value |
| 648 | `0x587e7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x6f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x587e7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 650 | `0x587e80` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x587e80` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x587e80` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x587e88` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100005e6, 8), (register, 0x4008, 2), (...` | Direct function call |
| 654 | `0x587e88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x587e88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x587e88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x587e88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x587e88` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x587e88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x587e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x587e88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x587e88` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x587e88` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x587e88` | **PTRSUB** | `(unique, 0x10001382, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 665 | `0x587e90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 666 | `0x587e90` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 667 | `0x587e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x587e94` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x587e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x587e98` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 671 | `0x587e9c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 672 | `0x587ea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x587ea4` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x587ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x587ea8` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x587ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x587eac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 678 | `0x587eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x587eb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 680 | `0x587ebc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x587ebc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001136, 8), (unique, 0x1000113e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x587ebc` | **COPY** | `(unique, 0x10001136, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 683 | `0x587ebc` | **COPY** | `(unique, 0x1000113e, 8)` | `(unique, 0x1000138a, 8)` | Direct copy/assignment of a value |
| 684 | `0x587ebc` | **CAST** | `(unique, 0x1000138a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 685 | `0x587ec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105e, 8)` | Load value from memory address |
| 686 | `0x587ec0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 687 | `0x587ec0` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x587ec0` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x587ec0` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000a86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x587ec0` | **PTRSUB** | `(unique, 0x10000eee, 8)` | `(unique, 0x10000a8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x587ec0` | **PTRSUB** | `(unique, 0x1000105e, 8)` | `(unique, 0x10000ee6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x587ec0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000eee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x587ec4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 694 | `0x587ec4` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x587ec4` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000a9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x587ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x587ed0` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x26, 2)` | Direct copy/assignment of a value |
| 698 | `0x587ed4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x587ed4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x587ed4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x587ed4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x587ed4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x587ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x587ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x587ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x587ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x587ed4` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x587ed4` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 709 | `0x587ed4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x587ed4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x587ed4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x587ef0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register, ...` | Direct function call |
| 713 | `0x587ef0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 714 | `0x587ef0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 715 | `0x587ef0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x587ef0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x587ef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x587ef0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x587ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x587ef0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x587ef0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x587ef0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 723 | `0x587ef0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 724 | `0x587ef0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 725 | `0x587ef0` | **PTRSUB** | `(unique, 0x10001392, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 726 | `0x587f00` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 727 | `0x587f04` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 728 | `0x587f04` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 729 | `0x587f0c` | **BRANCH** | `` | `(ram, 0x588408, 1)` | Unconditional jump to target address |
| 730 | `0x587f0c` | **COPY** | `(unique, 0x100011c2, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 731 | `0x587f28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x71, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x587f28` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 733 | `0x587f30` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100005ee, 8), (const, 0x71, 2), (uniqu...` | Direct function call |
| 734 | `0x587f30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x587f30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x587f30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x587f30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x587f30` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x587f30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x587f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x587f30` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x587f30` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x587f30` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x587f30` | **PTRSUB** | `(unique, 0x10001312, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 745 | `0x587f38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 746 | `0x587f38` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 747 | `0x587f4c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100005f6, 8), (const, 0x72, 2), (uniqu...` | Direct function call |
| 748 | `0x587f4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x587f4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x587f4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x587f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x587f4c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x587f4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x587f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x587f4c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x587f4c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x587f4c` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x587f4c` | **PTRSUB** | `(unique, 0x1000131a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 759 | `0x587f54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 760 | `0x587f54` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 761 | `0x587f68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000058e, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 762 | `0x587f68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x587f68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x587f68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x587f68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x587f68` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x587f68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x587f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x587f68` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x587f68` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x587f68` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x587f70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 773 | `0x587f70` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 774 | `0x587f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 775 | `0x587f74` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x587f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x587f7c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 778 | `0x587f7c` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 779 | `0x587f84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 780 | `0x587f84` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x587f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000abe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x587f88` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x587f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ace, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x587f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x587f98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 786 | `0x587f9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 787 | `0x587f9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010c6, 8), (unique, 0x100010ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x587f9c` | **COPY** | `(unique, 0x100010c6, 8)` | `(unique, 0x10001322, 8)` | Direct copy/assignment of a value |
| 789 | `0x587f9c` | **COPY** | `(unique, 0x100010ce, 8)` | `(unique, 0x1000132a, 8)` | Direct copy/assignment of a value |
| 790 | `0x587f9c` | **CAST** | `(unique, 0x10001322, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 791 | `0x587f9c` | **CAST** | `(unique, 0x1000132a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 792 | `0x587fa4` | **LOAD** | `(unique, 0x100004c5, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 793 | `0x587fc4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x5, 2), (const, 0x46...` | Direct function call |
| 794 | `0x587fc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x587fc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x587fc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x587fc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x587fc4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x587fc4` | **PTRSUB** | `(unique, 0x10001332, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 800 | `0x587fc4` | **CAST** | `(unique, 0x1000133a, 12)` | `(unique, 0x100004c5, 12)` | Type cast without changing bit representation |
| 801 | `0x587fe0` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 802 | `0x587fe4` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 803 | `0x587fe4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 804 | `0x587fe4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f0f5c29, 4)` | Direct copy/assignment of a value |
| 805 | `0x587fe8` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 806 | `0x587fec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 807 | `0x587fec` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x587fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x587ff4` | **CALL** | `` | `(ram, 0x330080, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 810 | `0x587ff4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x587ff4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x587ff4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x587ff4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x587ff4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x587ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x587ff4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x587ff4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x587ff8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x71, 4)` | Direct copy/assignment of a value |
| 819 | `0x587ffc` | **BRANCH** | `` | `(ram, 0x5881b4, 1)` | Unconditional jump to target address |
| 820 | `0x588018` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x588018` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 822 | `0x588020` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100005fe, 8), (const, 0x71, 2), (uniqu...` | Direct function call |
| 823 | `0x588020` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x588020` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x588020` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x588020` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x588020` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x588020` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x588020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x588020` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x588020` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x588020` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x588020` | **PTRSUB** | `(unique, 0x100012de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 834 | `0x588028` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 835 | `0x588028` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 836 | `0x58803c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000606, 8), (const, 0x72, 2), (uniqu...` | Direct function call |
| 837 | `0x58803c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x58803c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x58803c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x58803c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x58803c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x58803c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x58803c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x58803c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x58803c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x58803c` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x58803c` | **PTRSUB** | `(unique, 0x100012e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 848 | `0x588044` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 849 | `0x588044` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 850 | `0x588058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000596, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 851 | `0x588058` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x588058` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x588058` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x588058` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x588058` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x588058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x588058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x588058` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x588058` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x588058` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x588060` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 862 | `0x588060` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 863 | `0x588064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 864 | `0x588064` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x588064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x58806c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 867 | `0x58806c` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 868 | `0x588074` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x588074` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x588074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b06, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x588078` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x588078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x588084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x588088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 875 | `0x58808c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 876 | `0x58808c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010b6, 8), (unique, 0x100010be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x58808c` | **COPY** | `(unique, 0x100010b6, 8)` | `(unique, 0x100012ee, 8)` | Direct copy/assignment of a value |
| 878 | `0x58808c` | **COPY** | `(unique, 0x100010be, 8)` | `(unique, 0x100012f6, 8)` | Direct copy/assignment of a value |
| 879 | `0x58808c` | **CAST** | `(unique, 0x100012ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 880 | `0x58808c` | **CAST** | `(unique, 0x100012f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 881 | `0x588094` | **LOAD** | `(unique, 0x100004d1, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 882 | `0x5880b4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x5, 2), (const, 0x46...` | Direct function call |
| 883 | `0x5880b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5880b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5880b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5880b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5880b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5880b4` | **PTRSUB** | `(unique, 0x100012fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 889 | `0x5880b4` | **CAST** | `(unique, 0x10001306, 12)` | `(unique, 0x100004d1, 12)` | Type cast without changing bit representation |
| 890 | `0x5880cc` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 891 | `0x5880d0` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 892 | `0x5880d0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 893 | `0x5880d0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 894 | `0x5880d4` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 895 | `0x5880d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 896 | `0x5880d8` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x5880d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x5880e0` | **CALL** | `` | `(ram, 0x330080, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 899 | `0x5880e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5880e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5880e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5880e0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5880e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5880e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5880e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5880e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5880e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x72, 4)` | Direct copy/assignment of a value |
| 908 | `0x5880e8` | **BRANCH** | `` | `(ram, 0x5881b4, 1)` | Unconditional jump to target address |
| 909 | `0x588104` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x73, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x588104` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 911 | `0x58810c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x1000060e, 8), (const, 0x73, 2), (uniqu...` | Direct function call |
| 912 | `0x58810c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x58810c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x58810c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x58810c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x58810c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x58810c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x58810c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x58810c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x58810c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x58810c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x58810c` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 923 | `0x588114` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 924 | `0x588114` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 925 | `0x588128` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000059e, 8), (const, 0x45, 2), (const...` | Direct function call |
| 926 | `0x588128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x588128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x588128` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x588128` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x588128` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x588128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x588128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x588128` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x588128` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x588128` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x588130` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 937 | `0x588130` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 938 | `0x588134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 939 | `0x588134` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x588134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x58813c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 942 | `0x58813c` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 943 | `0x588144` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 944 | `0x588144` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x588144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b4e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x588148` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x588148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x588154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x588158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 950 | `0x58815c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 951 | `0x58815c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001106, 8), (unique, 0x1000110e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x58815c` | **COPY** | `(unique, 0x10001106, 8)` | `(unique, 0x100012ba, 8)` | Direct copy/assignment of a value |
| 953 | `0x58815c` | **COPY** | `(unique, 0x1000110e, 8)` | `(unique, 0x100012c2, 8)` | Direct copy/assignment of a value |
| 954 | `0x58815c` | **CAST** | `(unique, 0x100012ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 955 | `0x58815c` | **CAST** | `(unique, 0x100012c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 956 | `0x588164` | **LOAD** | `(unique, 0x100004dd, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 957 | `0x588184` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x28, 2), (const, 0x4...` | Direct function call |
| 958 | `0x588184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x588184` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x588184` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x588184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x588184` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x588184` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x588184` | **PTRSUB** | `(unique, 0x100012ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 965 | `0x588184` | **CAST** | `(unique, 0x100012d2, 12)` | `(unique, 0x100004dd, 12)` | Type cast without changing bit representation |
| 966 | `0x588198` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 967 | `0x58819c` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 968 | `0x58819c` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 969 | `0x58819c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 970 | `0x5881a0` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 971 | `0x5881a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 972 | `0x5881a4` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5881a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5881ac` | **CALL** | `` | `(ram, 0x330080, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 975 | `0x5881ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5881ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5881ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5881ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5881ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5881ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5881ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5881ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5881b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x73, 4)` | Direct copy/assignment of a value |
| 984 | `0x5881c8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b8e, 8)` | Load value from memory address |
| 985 | `0x5881c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5881c8` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5881cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x77, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x5881cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 989 | `0x5881d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 990 | `0x5881d4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 991 | `0x5881d4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 992 | `0x5881d8` | **CBRANCH** | `` | `(ram, 0x58827c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 993 | `0x5881dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 994 | `0x5881e0` | **CBRANCH** | `` | `(ram, 0x588284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 995 | `0x5881e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 996 | `0x5881e8` | **BRANCH** | `` | `(ram, 0x588280, 1)` | Unconditional jump to target address |
| 997 | `0x5881f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b9e, 8)` | Load value from memory address |
| 998 | `0x5881f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5881f8` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x5881fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x5881fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1002 | `0x588200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1003 | `0x588204` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1004 | `0x588204` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1005 | `0x588208` | **CBRANCH** | `` | `(ram, 0x588358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x58820c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1007 | `0x588210` | **CBRANCH** | `` | `(ram, 0x588360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x588214` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 1009 | `0x588218` | **BRANCH** | `` | `(ram, 0x58835c, 1)` | Unconditional jump to target address |
| 1010 | `0x588228` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bae, 8)` | Load value from memory address |
| 1011 | `0x588228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x588228` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x58822c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x79, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x58822c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1015 | `0x588230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1016 | `0x588234` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1017 | `0x588234` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1018 | `0x588238` | **CBRANCH** | `` | `(ram, 0x58843c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1019 | `0x58823c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1020 | `0x588240` | **CBRANCH** | `` | `(ram, 0x588444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x588244` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 1022 | `0x588248` | **BRANCH** | `` | `(ram, 0x588440, 1)` | Unconditional jump to target address |
| 1023 | `0x588258` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bbe, 8)` | Load value from memory address |
| 1024 | `0x588258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x588258` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x58825c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x7a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x58825c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1028 | `0x588260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1029 | `0x588264` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1030 | `0x588264` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1031 | `0x588268` | **CBRANCH** | `` | `(ram, 0x588570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x58826c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1033 | `0x588270` | **CBRANCH** | `` | `(ram, 0x588578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x588274` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 1035 | `0x588278` | **BRANCH** | `` | `(ram, 0x588574, 1)` | Unconditional jump to target address |
| 1036 | `0x58827c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 1037 | `0x588280` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1038 | `0x588280` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x588284` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x588294` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100005a6, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1041 | `0x588294` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x588294` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x588294` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x588294` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x588294` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x588294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x588294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x588294` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x588294` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x588294` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x58829c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1052 | `0x58829c` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x5882b8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000616, 8), (const, 0x77, 2), (uniqu...` | Direct function call |
| 1054 | `0x5882b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5882b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5882b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5882b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5882b8` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x5882b8` | **PTRSUB** | `(unique, 0x1000127e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1060 | `0x5882bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1061 | `0x5882bc` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x5882bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x5882c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1064 | `0x5882cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1065 | `0x5882d0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 1066 | `0x5882d0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000055e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x5882d0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10001286, 8)` | Load value from memory address |
| 1068 | `0x5882d0` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(const, 0x0, 8), (const, 0x84c4f0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5882d0` | **CAST** | `(unique, 0x10001286, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1070 | `0x5882d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1071 | `0x5882d4` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x5882d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x5882dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000054f, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x5882dc` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1075 | `0x5882dc` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 1076 | `0x5882dc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x3b200, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5882dc` | **BOOL_NEGATE** | `(unique, 0x1000054f, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1078 | `0x5882e0` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x5882e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000be6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x5882e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x5882e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1082 | `0x5882ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x5882ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010a6, 8), (unique, 0x100010ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5882ec` | **COPY** | `(unique, 0x100010a6, 8)` | `(unique, 0x1000128e, 8)` | Direct copy/assignment of a value |
| 1085 | `0x5882ec` | **COPY** | `(unique, 0x100010ae, 8)` | `(unique, 0x10001296, 8)` | Direct copy/assignment of a value |
| 1086 | `0x5882ec` | **CAST** | `(unique, 0x1000128e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1087 | `0x5882ec` | **CAST** | `(unique, 0x10001296, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1088 | `0x5882f4` | **LOAD** | `(unique, 0x100004e9, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1089 | `0x588328` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x1d...` | Direct function call |
| 1090 | `0x588328` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x588328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x588328` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x588328` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x588328` | **PTRSUB** | `(unique, 0x1000129e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1095 | `0x588328` | **CAST** | `(unique, 0x100012a6, 12)` | `(unique, 0x100004e9, 12)` | Type cast without changing bit representation |
| 1096 | `0x588344` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1097 | `0x588344` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1098 | `0x588344` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1099 | `0x588350` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1100 | `0x588354` | **BRANCH** | `` | `(ram, 0x5886a8, 1)` | Unconditional jump to target address |
| 1101 | `0x588358` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 1102 | `0x58835c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1103 | `0x58835c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x588360` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x588370` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100005ae, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1106 | `0x588370` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x588370` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x588370` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x588370` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x588370` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x588370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x588370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x588370` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x588370` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x588370` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x588378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1117 | `0x588378` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1118 | `0x588384` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x2f, 4), (const, 0x31, 4)` | Direct function call |
| 1119 | `0x588384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x588384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x588384` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x588384` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x588388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1124 | `0x588388` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x588388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x588398` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1127 | `0x588398` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x588398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c0e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x58839c` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x58839c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x5883a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5883ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1133 | `0x5883b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x5883b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010f6, 8), (unique, 0x100010fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5883b0` | **COPY** | `(unique, 0x100010f6, 8)` | `(unique, 0x1000125a, 8)` | Direct copy/assignment of a value |
| 1136 | `0x5883b0` | **COPY** | `(unique, 0x100010fe, 8)` | `(unique, 0x10001262, 8)` | Direct copy/assignment of a value |
| 1137 | `0x5883b0` | **CAST** | `(unique, 0x1000125a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1138 | `0x5883b0` | **CAST** | `(unique, 0x10001262, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1139 | `0x5883b8` | **LOAD** | `(unique, 0x100004f5, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1140 | `0x5883d8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (register, 0...` | Direct function call |
| 1141 | `0x5883d8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1142 | `0x5883d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5883d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5883d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5883d8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5883d8` | **PTRSUB** | `(unique, 0x1000126a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1147 | `0x5883d8` | **CAST** | `(unique, 0x10001272, 12)` | `(unique, 0x100004f5, 12)` | Type cast without changing bit representation |
| 1148 | `0x5883f4` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 1149 | `0x5883f8` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1150 | `0x5883f8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1151 | `0x5883f8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1152 | `0x5883fc` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 1153 | `0x588400` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1154 | `0x588404` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x79, 4)` | Direct copy/assignment of a value |
| 1155 | `0x588404` | **COPY** | `(unique, 0x100011be, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1156 | `0x588414` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000062e, 8), (register, 0x8, 8)` | Direct function call |
| 1157 | `0x588414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x588414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x588414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x588414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100011ba, 4), (unique, 0x100011be, 4), (unique, 0x100011c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x588414` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x588414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x588414` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x588414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x588414` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x588414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x588414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x588414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x588414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x588414` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x588414` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x588414` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x588414` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x588414` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x588414` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x588418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x588418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x588418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x588418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x588418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x588418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x588418` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x588418` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x588418` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x58841c` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 1186 | `0x58841c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x58841c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x58841c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x58841c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x58841c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x58841c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x58841c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x58841c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x58841c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x588438` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1196 | `0x588438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1197 | `0x588438` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 1198 | `0x588438` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 1199 | `0x58843c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 1200 | `0x588440` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1201 | `0x588440` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x588444` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x588454` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100005b6, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1204 | `0x588454` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x588454` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x588454` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x588454` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x588454` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x588454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x588454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x588454` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x588454` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x588454` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x58845c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1215 | `0x58845c` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x588460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1217 | `0x588460` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x588460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x58846c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1220 | `0x588470` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1221 | `0x588470` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x588470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c46, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x588474` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x588474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x588480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x588484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1227 | `0x588488` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x588488` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010e6, 8), (unique, 0x100010ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x588488` | **COPY** | `(unique, 0x100010e6, 8)` | `(unique, 0x10001212, 8)` | Direct copy/assignment of a value |
| 1230 | `0x588488` | **COPY** | `(unique, 0x100010ee, 8)` | `(unique, 0x1000121a, 8)` | Direct copy/assignment of a value |
| 1231 | `0x588488` | **CAST** | `(unique, 0x10001212, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1232 | `0x588488` | **CAST** | `(unique, 0x1000121a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1233 | `0x588490` | **LOAD** | `(unique, 0x10000501, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1234 | `0x5884b8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x21...` | Direct function call |
| 1235 | `0x5884b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5884b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5884b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5884b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5884b8` | **PTRSUB** | `(unique, 0x10001222, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5884b8` | **CAST** | `(unique, 0x1000122a, 12)` | `(unique, 0x10000501, 12)` | Type cast without changing bit representation |
| 1241 | `0x5884d0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x79, 4)` | Direct copy/assignment of a value |
| 1242 | `0x5884d4` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 1243 | `0x5884d8` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1244 | `0x5884d8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1245 | `0x5884d8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1246 | `0x5884dc` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 1247 | `0x5884e0` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1248 | `0x5884e4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x79, 4)` | Direct copy/assignment of a value |
| 1249 | `0x5884f8` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000061e, 8), (register, 0x8, 8)` | Direct function call |
| 1250 | `0x5884f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5884f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5884f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5884f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5884f8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5884f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5884f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5884f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5884f8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5884f8` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x588504` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x14, 4), (const, 0x1c, 4)` | Direct function call |
| 1261 | `0x588504` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x588504` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x588504` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x588504` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x588504` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x588504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x588504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x588504` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x588504` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x588508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1271 | `0x588508` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x588508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x588518` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1274 | `0x588518` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x588518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x58851c` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x58851c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c8e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x588528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x58852c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1280 | `0x588530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x588530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001096, 8), (unique, 0x1000109e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x588530` | **COPY** | `(unique, 0x10001096, 8)` | `(unique, 0x10001236, 8)` | Direct copy/assignment of a value |
| 1283 | `0x588530` | **COPY** | `(unique, 0x1000109e, 8)` | `(unique, 0x1000123e, 8)` | Direct copy/assignment of a value |
| 1284 | `0x588530` | **CAST** | `(unique, 0x10001236, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1285 | `0x588530` | **CAST** | `(unique, 0x1000123e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1286 | `0x588538` | **LOAD** | `(unique, 0x1000050d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1287 | `0x588558` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (register, 0...` | Direct function call |
| 1288 | `0x588558` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1289 | `0x588558` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x588558` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x588558` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x588558` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x588558` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x588558` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x588558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x588558` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x588558` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x588558` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1299 | `0x588558` | **CAST** | `(unique, 0x1000124e, 12)` | `(unique, 0x1000050d, 12)` | Type cast without changing bit representation |
| 1300 | `0x58855c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x37, 2)` | Direct copy/assignment of a value |
| 1301 | `0x58856c` | **BRANCH** | `` | `(ram, 0x5886a0, 1)` | Unconditional jump to target address |
| 1302 | `0x588570` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 1303 | `0x588574` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1304 | `0x588574` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x588578` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x588588` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100005be, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1307 | `0x588588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x588588` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x588588` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x588588` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x588588` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x588588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x588588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x588588` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x588588` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x588588` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x588590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1318 | `0x588590` | **CBRANCH** | `` | `(ram, 0x588418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1319 | `0x588594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1320 | `0x588594` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x588594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ca6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x5885a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1323 | `0x5885a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1324 | `0x5885a4` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x5885a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x5885a8` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x5885a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x5885b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x5885b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1330 | `0x5885bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x5885bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010d6, 8), (unique, 0x100010de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x5885bc` | **COPY** | `(unique, 0x100010d6, 8)` | `(unique, 0x100011ca, 8)` | Direct copy/assignment of a value |
| 1333 | `0x5885bc` | **COPY** | `(unique, 0x100010de, 8)` | `(unique, 0x100011d2, 8)` | Direct copy/assignment of a value |
| 1334 | `0x5885bc` | **CAST** | `(unique, 0x100011ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1335 | `0x5885bc` | **CAST** | `(unique, 0x100011d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1336 | `0x5885c4` | **LOAD** | `(unique, 0x10000519, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1337 | `0x5885ec` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x1f...` | Direct function call |
| 1338 | `0x5885ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5885ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5885ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5885ec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5885ec` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1343 | `0x5885ec` | **CAST** | `(unique, 0x100011e2, 12)` | `(unique, 0x10000519, 12)` | Type cast without changing bit representation |
| 1344 | `0x588604` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x7a, 4)` | Direct copy/assignment of a value |
| 1345 | `0x588608` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 1346 | `0x58860c` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1347 | `0x58860c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1348 | `0x58860c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1349 | `0x588610` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 1350 | `0x588614` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1351 | `0x588618` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x7a, 4)` | Direct copy/assignment of a value |
| 1352 | `0x58862c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000626, 8), (register, 0x8, 8)` | Direct function call |
| 1353 | `0x58862c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x58862c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x58862c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x58862c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x58862c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x58862c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x58862c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x58862c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x58862c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x58862c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x588638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x14, 4), (const, 0x1c, 4)` | Direct function call |
| 1364 | `0x588638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x588638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x588638` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x588638` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x588638` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x588638` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x588638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x588638` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x588638` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x58863c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1374 | `0x58863c` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x58863c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cde, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x58864c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1377 | `0x58864c` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x58864c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x588650` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x588650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cfe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x58865c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x588660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1383 | `0x588664` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1384 | `0x588664` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001086, 8), (unique, 0x1000108e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x588664` | **COPY** | `(unique, 0x10001086, 8)` | `(unique, 0x100011ee, 8)` | Direct copy/assignment of a value |
| 1386 | `0x588664` | **COPY** | `(unique, 0x1000108e, 8)` | `(unique, 0x100011f6, 8)` | Direct copy/assignment of a value |
| 1387 | `0x588664` | **CAST** | `(unique, 0x100011ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1388 | `0x588664` | **CAST** | `(unique, 0x100011f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1389 | `0x58866c` | **LOAD** | `(unique, 0x10000525, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1390 | `0x58868c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (register, 0...` | Direct function call |
| 1391 | `0x58868c` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1392 | `0x58868c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x58868c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x58868c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x58868c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x58868c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x58868c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x58868c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x58868c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x58868c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x58868c` | **PTRSUB** | `(unique, 0x100011fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1402 | `0x58868c` | **CAST** | `(unique, 0x10001206, 12)` | `(unique, 0x10000525, 12)` | Type cast without changing bit representation |
| 1403 | `0x58869c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x19, 2)` | Direct copy/assignment of a value |
| 1404 | `0x5886a0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5886a0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x5886a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x5886a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x5886a0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5886a0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x5886a0` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 1411 | `0x5886a0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1412 | `0x5886a0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1413 | `0x5886a4` | **COPY** | `(unique, 0x100011b6, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1414 | `0x5886a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5886a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100011b6, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x5886a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x5886a8` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 1418 | `0x5886a8` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 1419 | `0x5886a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(register, 0x4040, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x5886a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x5886a8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x5886a8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x5886b0` | **BRANCH** | `` | `(ram, 0x588414, 1)` | Unconditional jump to target address |
| 1424 | `0x5886b0` | **COPY** | `(unique, 0x100011ba, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankSlotID | (register, 0x4008, 2) | ? | — | 2694 | 10268 | 7574 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 10266 | 10268 | 2 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 10267 | 10268 | 1 |
| IVar6 | (register, 0x4000, 4) | ? | — | 354 | 4728 | 4374 |
| IVar6 | (register, 0x4000, 4) | ? | — | 648 | 4731 | 4083 |
| IVar6 | (register, 0x4000, 4) | ? | — | 808 | 4733 | 3925 |
| IVar6 | (register, 0x4000, 4) | ? | — | 2243 | 4748 | 2505 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 242 | 10741 | 10499 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 361 | 10748 | 10387 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 538 | 10727 | 10189 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 655 | 10734 | 10079 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 819 | 10720 | 9901 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1021 | 10713 | 9692 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1178 | 10696 | 9518 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1325 | 10687 | 9362 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1474 | 10678 | 9204 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1728 | 10659 | 8931 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1873 | 10647 | 8774 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1605 | 10666 | 9061 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 2094 | 10631 | 8537 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 2256 | 10624 | 8368 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 2507 | 10613 | 8106 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 1959 | 10640 | 8681 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 2614 | 10600 | 7986 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 2707 | 10588 | 7881 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 2779 | 10576 | 7797 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 2922 | 10569 | 7647 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 2897 | 5428 | 2531 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 3037 | 5428 | 2391 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 225 | 10739 | 10514 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 356 | 10746 | 10390 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 521 | 10725 | 10204 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 650 | 10732 | 10082 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 810 | 10718 | 9908 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 995 | 10711 | 9716 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1165 | 10694 | 9529 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1312 | 10685 | 9373 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1461 | 10676 | 9215 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1719 | 10657 | 8938 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1858 | 10645 | 8787 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1590 | 10664 | 9074 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1949 | 10638 | 8689 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2085 | 10629 | 8544 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2245 | 10622 | 8377 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2492 | 10611 | 8119 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2604 | 10598 | 7994 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2697 | 10586 | 7889 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2769 | 10574 | 7805 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 9241 | 10567 | 1326 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2893 | 10565 | 7672 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 3033 | 10561 | 7528 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 2694 | 3284 | 590 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 8961 | 10938 | 1977 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 8961 | 9219 | 258 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 8960 | 8961 | 1 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 9219 | 9223 | 4 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 9219 | 9222 | 3 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 8943 | 10939 | 1996 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 8941 | 8943 | 2 |
| tVar9 | (register, 0x40a0, 4) | ? | — | 8942 | 8943 | 1 |
| tVar9 | (register, 0x40c0, 4) | ? | — | 9184 | 10935 | 1751 |
| tVar9 | (register, 0x40c0, 4) | ? | — | 9182 | 9184 | 2 |
| tVar9 | (register, 0x40c0, 4) | ? | — | 9183 | 9184 | 1 |
| Position_00 | (VARIABLE, 0x0, 12) | ? | — | 1685 | 3254 | 1569 |
| fVar10 | (register, 0x5000, 4) | ? | — | 208 | 9135 | 8927 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9133 | 9135 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9134 | 9135 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 504 | 9095 | 8591 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9093 | 9095 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9094 | 9095 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 789 | 9073 | 8284 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9071 | 9073 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9072 | 9073 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 969 | 9049 | 8080 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9047 | 9049 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 9048 | 9049 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 8906 | 10872 | 1966 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1645 | 8906 | 7261 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1913 | 8906 | 6993 |
| fVar10 | (register, 0x5020, 4) | ? | — | 6169 | 10858 | 4689 |
| fVar10 | (register, 0x5020, 4) | ? | — | 6168 | 6169 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2656 | 6168 | 3512 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2749 | 6168 | 3419 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2821 | 6169 | 3348 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3661 | 9262 | 5601 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3653 | 9263 | 5610 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3662 | 9260 | 5598 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3655 | 9261 | 5606 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3663 | 9259 | 5596 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3656 | 9255 | 5599 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3665 | 9250 | 5585 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3658 | 9249 | 5591 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3660 | 9248 | 5588 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3670 | 9247 | 5577 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3672 | 9246 | 5574 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3666 | 9245 | 5579 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3667 | 9244 | 5577 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3651 | 9243 | 5592 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3678 | 9242 | 5564 |
| pRVar1 | (unique, 0x10001076, 8) | ? | — | 3651 | 10895 | 7244 |
| pRVar1 | (unique, 0x1000107e, 8) | ? | — | 3651 | 10896 | 7245 |
| pRVar1 | (unique, 0x10001086, 8) | ? | — | 3653 | 10897 | 7244 |
| pRVar1 | (unique, 0x1000108e, 8) | ? | — | 3653 | 10898 | 7245 |
| pRVar1 | (unique, 0x10001096, 8) | ? | — | 3655 | 10899 | 7244 |
| pRVar1 | (unique, 0x1000109e, 8) | ? | — | 3655 | 10900 | 7245 |
| pRVar1 | (unique, 0x100010a6, 8) | ? | — | 3656 | 10901 | 7245 |
| pRVar1 | (unique, 0x100010ae, 8) | ? | — | 3656 | 10902 | 7246 |
| pRVar1 | (unique, 0x100010b6, 8) | ? | — | 3658 | 10903 | 7245 |
| pRVar1 | (unique, 0x100010be, 8) | ? | — | 3658 | 10904 | 7246 |
| pRVar1 | (unique, 0x100010c6, 8) | ? | — | 3660 | 10905 | 7245 |
| pRVar1 | (unique, 0x100010ce, 8) | ? | — | 3660 | 10906 | 7246 |
| pRVar1 | (unique, 0x100010d6, 8) | ? | — | 3661 | 10907 | 7246 |
| pRVar1 | (unique, 0x100010de, 8) | ? | — | 3661 | 10908 | 7247 |
| pRVar1 | (unique, 0x100010e6, 8) | ? | — | 3662 | 10909 | 7247 |
| pRVar1 | (unique, 0x100010ee, 8) | ? | — | 3662 | 10910 | 7248 |
| pRVar1 | (unique, 0x100010f6, 8) | ? | — | 3663 | 10911 | 7248 |
| pRVar1 | (unique, 0x100010fe, 8) | ? | — | 3663 | 10912 | 7249 |
| pRVar1 | (unique, 0x10001106, 8) | ? | — | 3665 | 10913 | 7248 |
| pRVar1 | (unique, 0x1000110e, 8) | ? | — | 3665 | 10914 | 7249 |
| pRVar1 | (unique, 0x10001116, 8) | ? | — | 3666 | 10915 | 7249 |
| pRVar1 | (unique, 0x1000111e, 8) | ? | — | 3666 | 10916 | 7250 |
| pRVar1 | (unique, 0x10001126, 8) | ? | — | 3667 | 10917 | 7250 |
| pRVar1 | (unique, 0x1000112e, 8) | ? | — | 3667 | 10918 | 7251 |
| pRVar1 | (unique, 0x10001146, 8) | ? | — | 3670 | 10921 | 7251 |
| pRVar1 | (unique, 0x1000114e, 8) | ? | — | 3670 | 10922 | 7252 |
| pRVar1 | (unique, 0x10001166, 8) | ? | — | 3672 | 10925 | 7253 |
| pRVar1 | (unique, 0x1000116e, 8) | ? | — | 3672 | 10926 | 7254 |
| pRVar1 | (unique, 0x100011a6, 8) | ? | — | 3678 | 10933 | 7255 |
| pRVar1 | (unique, 0x100011ae, 8) | ? | — | 3678 | 10934 | 7256 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 39 | 9264 | 9225 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9264 | 9317 | 53 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9265 | 9317 | 52 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9266 | 9317 | 51 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9314 | 9322 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9313 | 9322 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9310 | 9311 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9311 | 9312 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9312 | 9317 | 5 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9307 | 9317 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9308 | 9309 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9309 | 9322 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9303 | 9317 | 14 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9304 | 9317 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9305 | 9306 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9306 | 9322 | 16 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9302 | 9322 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9299 | 9323 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9297 | 9317 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9298 | 9322 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9300 | 9323 | 23 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9301 | 9323 | 22 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9301 | 9322 | 21 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9292 | 9317 | 25 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9293 | 9317 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9294 | 9317 | 23 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9295 | 9296 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9296 | 9322 | 26 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9287 | 9317 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9288 | 9317 | 29 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9289 | 9317 | 28 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9290 | 9291 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9291 | 9322 | 31 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9283 | 9317 | 34 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9284 | 9317 | 33 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9285 | 9286 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9286 | 9322 | 36 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9280 | 9317 | 37 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9281 | 9282 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9282 | 9319 | 37 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9277 | 9317 | 40 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9278 | 9279 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9279 | 9322 | 43 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9315 | 9317 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9315 | 9322 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9316 | 9317 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9316 | 9316 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9272 | 9317 | 45 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9273 | 9274 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9274 | 9275 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9275 | 9276 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9276 | 9320 | 44 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9267 | 9317 | 50 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9268 | 9269 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9269 | 9270 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9270 | 9271 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9271 | 9320 | 49 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9319 | 9320 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9319 | 9322 | 3 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1592 | 8944 | 7352 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1578 | 8944 | 7366 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1945 | 8944 | 6999 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1783 | 8919 | 7136 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1707 | 8919 | 7212 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1834 | 8919 | 7085 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1847 | 1860 | 13 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 2074 | 2149 | 75 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 169 | 195 | 26 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 465 | 491 | 26 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 750 | 776 | 26 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 930 | 956 | 26 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 1143 | 5496 | 4353 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 1279 | 5497 | 4218 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 1428 | 5498 | 4070 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 2223 | 5502 | 3279 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 2482 | 5193 | 2711 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 5286 | 9211 | 3925 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 9209 | 9211 | 2 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 2643 | 9209 | 6566 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 2736 | 9209 | 6473 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 2808 | 9211 | 6403 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 5289 | 8703 | 3414 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 2908 | 8703 | 5795 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 3048 | 8703 | 5655 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3671 | 10651 | 6980 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3668 | 10670 | 7002 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3673 | 10604 | 6931 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3675 | 10592 | 6917 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3676 | 10580 | 6904 |
| pCVar2 | (unique, 0x10001136, 8) | ? | — | 3668 | 10919 | 7251 |
| pCVar2 | (unique, 0x1000113e, 8) | ? | — | 3668 | 10920 | 7252 |
| pCVar2 | (unique, 0x10001156, 8) | ? | — | 3671 | 10923 | 7252 |
| pCVar2 | (unique, 0x1000115e, 8) | ? | — | 3671 | 10924 | 7253 |
| pCVar2 | (unique, 0x10001176, 8) | ? | — | 3673 | 10927 | 7254 |
| pCVar2 | (unique, 0x1000117e, 8) | ? | — | 3673 | 10928 | 7255 |
| pCVar2 | (unique, 0x10001186, 8) | ? | — | 3675 | 10929 | 7254 |
| pCVar2 | (unique, 0x1000118e, 8) | ? | — | 3675 | 10930 | 7255 |
| pCVar2 | (unique, 0x10001196, 8) | ? | — | 3676 | 10931 | 7255 |
| pCVar2 | (unique, 0x1000119e, 8) | ? | — | 3676 | 10932 | 7256 |
| IVar5 | (register, 0x4000, 2) | ? | — | 993 | 998 | 5 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1148 | 1151 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1284 | 1287 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1295 | 1298 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1433 | 1436 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1444 | 1447 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1713 | 1716 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1852 | 1855 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1584 | 1587 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 2079 | 2082 | 3 |
| IVar5 | (register, 0x4008, 2) | ? | — | 1584 | 8947 | 7363 |
| IVar5 | (register, 0x4008, 2) | ? | — | 8945 | 8947 | 2 |
| IVar5 | (register, 0x4008, 2) | ? | — | 8946 | 8947 | 1 |
| IVar5 | (register, 0x4008, 2) | ? | — | 1713 | 8922 | 7209 |
| IVar5 | (register, 0x4008, 2) | ? | — | 8920 | 8922 | 2 |
| IVar5 | (register, 0x4008, 2) | ? | — | 8921 | 8922 | 1 |
| IVar5 | (register, 0x4010, 2) | ? | — | 1685 | 10293 | 8608 |
| IVar5 | (register, 0x4010, 2) | ? | — | 10291 | 10293 | 2 |
| IVar5 | (register, 0x4010, 2) | ? | — | 10292 | 10293 | 1 |
| IVar5 | (register, 0x4010, 2) | ? | — | 2694 | 10271 | 7577 |
| IVar5 | (register, 0x4010, 2) | ? | — | 10271 | 10311 | 40 |
| IVar5 | (register, 0x4010, 2) | ? | — | 10270 | 10271 | 1 |
| IVar5 | (register, 0x4010, 2) | ? | — | 10311 | 10315 | 4 |
| IVar5 | (register, 0x4010, 2) | ? | — | 10311 | 10314 | 3 |
| IVar5 | (register, 0x4010, 2) | ? | — | 2981 | 9188 | 6207 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9188 | 9189 | 1 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9187 | 9188 | 1 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9187 | 9199 | 12 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9187 | 9198 | 11 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9187 | 9197 | 10 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9187 | 9196 | 9 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9187 | 9195 | 8 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9189 | 9194 | 5 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9189 | 9193 | 4 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9189 | 9192 | 3 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9189 | 9191 | 2 |
| IVar5 | (register, 0x4010, 2) | ? | — | 9189 | 9190 | 1 |
| BVar4 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 74 | 77 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 219 | 222 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 515 | 518 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 800 | 803 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 980 | 983 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 1159 | 1162 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 1306 | 1309 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 1455 | 1458 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 2059 | 2062 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 2228 | 2231 | 3 |
| auVar12 | (register, 0x5000, 16) | ? | — | 5845 | 11008 | 5163 |
| this | (register, 0x4000, 8) | ? | — | 10555 | 11019 | 464 |
| uVar11 | (register, 0x5000, 8) | ? | — | 5571 | 10861 | 5290 |
| uVar11 | (register, 0x5000, 8) | ? | — | 5844 | 9213 | 3369 |
| uVar11 | (register, 0x5000, 8) | ? | — | 5736 | 9213 | 3477 |
| fVar14 | (register, 0x5040, 4) | ? | — | 6477 | 10870 | 4393 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1657 | 6477 | 4820 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1925 | 6477 | 4552 |
| fVar13 | (register, 0x5020, 4) | ? | — | 6167 | 10871 | 4704 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1651 | 6167 | 4516 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1919 | 6167 | 4248 |
| fVar13 | (register, 0x5040, 4) | ? | — | 6479 | 10857 | 4378 |
| fVar13 | (register, 0x5040, 4) | ? | — | 6478 | 6479 | 1 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2662 | 6478 | 3816 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2755 | 6478 | 3723 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2827 | 6479 | 3652 |
| fParam1 | (register, 0x5000, 4) | ? | — | 2409 | 8781 | 6372 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 116 | 116 | 0 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2426 | 11007 | 8581 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2490 | 2498 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 8740 | 10859 | 2119 |
| fVar15 | (register, 0x5000, 4) | ? | — | 8740 | 8741 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2815 | 8740 | 5925 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2650 | 8741 | 6091 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2743 | 8741 | 5998 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1685 | 8894 | 7209 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1613 | 8894 | 7281 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1881 | 8894 | 7013 |
| fVar15 | (register, 0x5100, 4) | ? | — | 236 | 9137 | 8901 |
| fVar15 | (register, 0x5100, 4) | ? | — | 184 | 9137 | 8953 |
| fVar15 | (register, 0x5100, 4) | ? | — | 208 | 9137 | 8929 |
| fVar15 | (register, 0x5100, 4) | ? | — | 532 | 9097 | 8565 |
| fVar15 | (register, 0x5100, 4) | ? | — | 480 | 9097 | 8617 |
| fVar15 | (register, 0x5100, 4) | ? | — | 504 | 9097 | 8593 |
| fVar15 | (register, 0x5100, 4) | ? | — | 890 | 9075 | 8185 |
| fVar15 | (register, 0x5100, 4) | ? | — | 765 | 9075 | 8310 |
| fVar15 | (register, 0x5100, 4) | ? | — | 789 | 9075 | 8286 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1105 | 9051 | 7946 |
| fVar15 | (register, 0x5100, 4) | ? | — | 945 | 9051 | 8106 |
| fVar15 | (register, 0x5100, 4) | ? | — | 969 | 9051 | 8082 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| fParam1 | float | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BankSlotID | (register, 0x4008, 2) | 0x5879c0 | CALL@0x5879d8 |
| pCVar8 | (register, 0x4050, 8) | 0x587890 | PTRSUB@0x587890, INT_NOTEQUAL@0x587894 |
| pCVar7 | (register, 0x4040, 8) | 0x587890 | PTRSUB@0x587888 |
| tVar9 | (register, 0x40a0, 4) | 0x587ed4 | COPY@0x587f0c |
| tVar9 | (register, 0x40a0, 4) | 0x587e80 | MULTIEQUAL@0x587ed4 |
| tVar9 | (register, 0x40a0, 4) | 0x587dd0 | COPY@0x587e60 |
| tVar9 | (register, 0x40c0, 4) | 0x5886a0 | COPY@0x5886a4 |
| fVar10 | (register, 0x5000, 4) | 0x588574 | FLOAT_ADD@0x588574 |
| fVar10 | (register, 0x5000, 4) | 0x588440 | FLOAT_ADD@0x588440 |
| fVar10 | (register, 0x5000, 4) | 0x58835c | FLOAT_ADD@0x58835c |
| fVar10 | (register, 0x5000, 4) | 0x588280 | FLOAT_ADD@0x588280 |
| fVar10 | (register, 0x5000, 4) | 0x587ed4 | COPY@0x587ef0 |
| fVar10 | (register, 0x5020, 4) | 0x5879c0 | COPY@0x5879d8 |
| fVar10 | (register, 0x5020, 4) | 0x5879bc | MULTIEQUAL@0x5879c0 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5885bc | LOAD@0x5885c4 |
| pRVar1 | (unique, 0x3b500, 8) | 0x588664 | LOAD@0x58866c |
| pRVar1 | (unique, 0x3b500, 8) | 0x588488 | LOAD@0x588490 |
| pRVar1 | (unique, 0x3b500, 8) | 0x588530 | LOAD@0x588538 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5883b0 | LOAD@0x5883b8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5882ec | LOAD@0x5882f4 |
| pRVar1 | (unique, 0x3b500, 8) | 0x58815c | LOAD@0x588164 |
| pRVar1 | (unique, 0x3b500, 8) | 0x58808c | LOAD@0x588094 |
| pRVar1 | (unique, 0x3b500, 8) | 0x587f9c | LOAD@0x587fa4 |
| pRVar1 | (unique, 0x3b500, 8) | 0x587e0c | LOAD@0x587e14 |
| pRVar1 | (unique, 0x3b500, 8) | 0x587ca8 | LOAD@0x587cb0 |
| pRVar1 | (unique, 0x3b500, 8) | 0x587c14 | LOAD@0x587c1c |
| pRVar1 | (unique, 0x3b500, 8) | 0x587b58 | LOAD@0x587b60 |
| pRVar1 | (unique, 0x3b500, 8) | 0x587a90 | LOAD@0x587a98 |
| pRVar1 | (unique, 0x3b500, 8) | 0x587898 | LOAD@0x5878a0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x587ed4 | INDIRECT@0x587ef0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x588414 | INDIRECT@0x588414 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x588418 | INDIRECT@0x58841c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5886a0 | MULTIEQUAL@0x5886a8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5886a8 | MULTIEQUAL@0x588414 |
| cVar3 | (unique, 0x4a100, 1) | 0x587e80 | INT_SEXT@0x587e98 |
| cVar3 | (unique, 0x4a100, 1) | 0x587dd0 | INT_SEXT@0x587e18 |
| cVar3 | (unique, 0x4ab00, 1) | 0x5879c0 | INT_SEXT@0x5879b0 |
| cVar3 | (unique, 0x4ab00, 1) | 0x5879bc | MULTIEQUAL@0x5879c0 |
| cVar3 | (unique, 0x4ab00, 1) | 0x587890 | INT_SEXT@0x5878a8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x587d78 | PTRSUB@0x587d7c, PTRSUB@0x587d7c, PTRSUB@0x587d80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x587ebc | PTRSUB@0x587ec0, PTRSUB@0x587ec0, PTRSUB@0x587ec4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5879a4 | PTRSUB@0x5879a8, PTRSUB@0x5879a8, PTRSUB@0x5879ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x58795c | PTRSUB@0x587960, PTRSUB@0x587960, PTRSUB@0x587964 |
| pCVar2 | (unique, 0x3b500, 8) | 0x587910 | PTRSUB@0x587914, PTRSUB@0x587914, PTRSUB@0x587918 |
| IVar5 | (register, 0x4008, 2) | 0x587e80 | CALL@0x587e88 |
| IVar5 | (register, 0x4008, 2) | 0x587dd0 | CALL@0x587dd8 |
| IVar5 | (register, 0x4010, 2) | 0x587ed4 | CALL@0x587ef0 |
| IVar5 | (register, 0x4010, 2) | 0x5879c0 | CALL@0x5879d8 |
| IVar5 | (register, 0x4010, 2) | 0x5879bc | MULTIEQUAL@0x5879c0 |
| IVar5 | (register, 0x4010, 2) | 0x587890 | CALL@0x5878d0 |
| IVar5 | (register, 0x4010, 2) | 0x587874 | MULTIEQUAL@0x587890 |
| IVar5 | (register, 0x4010, 2) | 0x587840 | MULTIEQUAL@0x587890 |
| uVar11 | (register, 0x5000, 8) | 0x587a30 | COPY@0x587a2c, SUBPIECE@0x587a30 |
| fVar14 | (register, 0x5040, 4) | 0x587ed4 | COPY@0x587ef0 |
| fVar13 | (register, 0x5020, 4) | 0x587ed4 | COPY@0x587ef0 |
| fVar13 | (register, 0x5040, 4) | 0x5879c0 | COPY@0x5879d8 |
| fVar13 | (register, 0x5040, 4) | 0x5879bc | MULTIEQUAL@0x5879c0 |
| fVar15 | (register, 0x5000, 4) | 0x5879c0 | COPY@0x5879d8 |
| fVar15 | (register, 0x5000, 4) | 0x5879bc | MULTIEQUAL@0x5879c0 |
| fVar15 | (register, 0x5060, 4) | 0x587ed4 | CALL@0x587ef0 |
| fVar15 | (register, 0x5100, 4) | 0x588578 | FLOAT_ADD@0x5885a0, CALL@0x58868c |
| fVar15 | (register, 0x5100, 4) | 0x588444 | FLOAT_ADD@0x58846c, CALL@0x588558 |
| fVar15 | (register, 0x5100, 4) | 0x588360 | CALL@0x5883d8 |
| fVar15 | (register, 0x5100, 4) | 0x588284 | CALL@0x588328 |

### SSA Def-Use Graph

Nodes: 317 | Edges: 798

## Decompiler AST

Nodes: 2983 | Edges: 2982

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587734 | — |
| block_1 | BlockNode | B1 | 0x58777c | — |
| block_2 | BlockNode | B2 | 0x587798 | — |
| block_3 | BlockNode | B3 | 0x5877b4 | — |
| block_4 | BlockNode | B4 | 0x58824c | — |
| block_5 | BlockNode | B5 | 0x588570 | — |
| block_6 | BlockNode | B6 | 0x58826c | — |
| block_7 | BlockNode | B7 | 0x588274 | — |
| block_8 | BlockNode | B8 | 0x588574 | — |
| block_9 | BlockNode | B9 | 0x588578 | — |
| block_10 | BlockNode | B10 | 0x588594 | — |
| block_11 | BlockNode | B11 | 0x5885bc | — |
| block_12 | BlockNode | B12 | 0x5885bc | — |
| block_13 | BlockNode | B13 | 0x588664 | — |
| block_14 | BlockNode | B14 | 0x588664 | — |
| block_15 | BlockNode | B15 | 0x58821c | — |
| block_16 | BlockNode | B16 | 0x58843c | — |
| block_17 | BlockNode | B17 | 0x58823c | — |
| block_18 | BlockNode | B18 | 0x588244 | — |
| block_19 | BlockNode | B19 | 0x588440 | — |
| block_20 | BlockNode | B20 | 0x588444 | — |
| block_21 | BlockNode | B21 | 0x588460 | — |
| block_22 | BlockNode | B22 | 0x588488 | — |
| block_23 | BlockNode | B23 | 0x588488 | — |
| block_24 | BlockNode | B24 | 0x588530 | — |
| block_25 | BlockNode | B25 | 0x588530 | — |
| block_26 | BlockNode | B26 | 0x5886a0 | — |
| block_27 | BlockNode | B27 | 0x5881ec | — |
| block_28 | BlockNode | B28 | 0x588358 | — |
| block_29 | BlockNode | B29 | 0x58820c | — |
| block_30 | BlockNode | B30 | 0x588214 | — |
| block_31 | BlockNode | B31 | 0x58835c | — |
| block_32 | BlockNode | B32 | 0x588360 | — |
| block_33 | BlockNode | B33 | 0x58837c | — |
| block_34 | BlockNode | B34 | 0x5883b0 | — |
| block_35 | BlockNode | B35 | 0x5883b0 | — |
| block_36 | BlockNode | B36 | 0x5881bc | — |
| block_37 | BlockNode | B37 | 0x58827c | — |
| block_38 | BlockNode | B38 | 0x5881dc | — |
| block_39 | BlockNode | B39 | 0x5881e4 | — |
| block_40 | BlockNode | B40 | 0x588280 | — |
| block_41 | BlockNode | B41 | 0x588284 | — |
| block_42 | BlockNode | B42 | 0x5882a0 | — |
| block_43 | BlockNode | B43 | 0x5882dc | — |
| block_44 | BlockNode | B44 | 0x5882dc | — |
| block_45 | BlockNode | B45 | 0x5882ec | — |
| block_46 | BlockNode | B46 | 0x5882ec | — |
| block_47 | BlockNode | B47 | 0x5886a8 | — |
| block_48 | BlockNode | B48 | 0x5880ec | — |
| block_49 | BlockNode | B49 | 0x588118 | — |
| block_50 | BlockNode | B50 | 0x588134 | — |
| block_51 | BlockNode | B51 | 0x58815c | — |
| block_52 | BlockNode | B52 | 0x58815c | — |
| block_53 | BlockNode | B53 | 0x588000 | — |
| block_54 | BlockNode | B54 | 0x58802c | — |
| block_55 | BlockNode | B55 | 0x588048 | — |
| block_56 | BlockNode | B56 | 0x588064 | — |
| block_57 | BlockNode | B57 | 0x58808c | — |
| block_58 | BlockNode | B58 | 0x58808c | — |
| block_59 | BlockNode | B59 | 0x587f10 | — |
| block_60 | BlockNode | B60 | 0x587f3c | — |
| block_61 | BlockNode | B61 | 0x587f58 | — |
| block_62 | BlockNode | B62 | 0x587f74 | — |
| block_63 | BlockNode | B63 | 0x587f9c | — |
| block_64 | BlockNode | B64 | 0x587f9c | — |
| block_65 | BlockNode | B65 | 0x587e64 | — |
| block_66 | BlockNode | B66 | 0x587db4 | — |
| block_67 | BlockNode | B67 | 0x587d94 | — |
| block_68 | BlockNode | B68 | 0x587dd0 | — |
| block_69 | BlockNode | B69 | 0x587de4 | — |
| block_70 | BlockNode | B70 | 0x587e0c | — |
| block_71 | BlockNode | B71 | 0x587e0c | — |
| block_72 | BlockNode | B72 | 0x587d20 | — |
| block_73 | BlockNode | B73 | 0x587d50 | — |
| block_74 | BlockNode | B74 | 0x587d78 | — |
| block_75 | BlockNode | B75 | 0x587d78 | — |
| block_76 | BlockNode | B76 | 0x587d00 | — |
| block_77 | BlockNode | B77 | 0x587e80 | — |
| block_78 | BlockNode | B78 | 0x587e94 | — |
| block_79 | BlockNode | B79 | 0x587ebc | — |
| block_80 | BlockNode | B80 | 0x587ebc | — |
| block_81 | BlockNode | B81 | 0x587ed4 | — |
| block_82 | BlockNode | B82 | 0x587c7c | — |
| block_83 | BlockNode | B83 | 0x587ca8 | — |
| block_84 | BlockNode | B84 | 0x587ca8 | — |
| block_85 | BlockNode | B85 | 0x587ba0 | — |
| block_86 | BlockNode | B86 | 0x587bbc | — |
| block_87 | BlockNode | B87 | 0x587bec | — |
| block_88 | BlockNode | B88 | 0x587c14 | — |
| block_89 | BlockNode | B89 | 0x587c14 | — |
| block_90 | BlockNode | B90 | 0x587ae8 | — |
| block_91 | BlockNode | B91 | 0x587af8 | — |
| block_92 | BlockNode | B92 | 0x587b20 | — |
| block_93 | BlockNode | B93 | 0x587b58 | — |
| block_94 | BlockNode | B94 | 0x587b58 | — |
| block_95 | BlockNode | B95 | 0x5879e0 | — |
| block_96 | BlockNode | B96 | 0x5879f0 | — |
| block_97 | BlockNode | B97 | 0x587a0c | — |
| block_98 | BlockNode | B98 | 0x587a2c | — |
| block_99 | BlockNode | B99 | 0x587a30 | — |
| block_100 | BlockNode | B100 | 0x587a38 | — |
| block_101 | BlockNode | B101 | 0x587a50 | — |
| block_102 | BlockNode | B102 | 0x587a90 | — |
| block_103 | BlockNode | B103 | 0x587a90 | — |
| block_104 | BlockNode | B104 | 0x587978 | — |
| block_105 | BlockNode | B105 | 0x5879a4 | — |
| block_106 | BlockNode | B106 | 0x5879a4 | — |
| block_107 | BlockNode | B107 | 0x587930 | — |
| block_108 | BlockNode | B108 | 0x58795c | — |
| block_109 | BlockNode | B109 | 0x58795c | — |
| block_110 | BlockNode | B110 | 0x5879bc | — |
| block_111 | BlockNode | B111 | 0x5878e4 | — |
| block_112 | BlockNode | B112 | 0x587910 | — |
| block_113 | BlockNode | B113 | 0x587910 | — |
| block_114 | BlockNode | B114 | 0x5879c0 | — |
| block_115 | BlockNode | B115 | 0x587800 | — |
| block_116 | BlockNode | B116 | 0x587870 | — |
| block_117 | BlockNode | B117 | 0x587868 | — |
| block_118 | BlockNode | B118 | 0x587860 | — |
| block_119 | BlockNode | B119 | 0x587824 | — |
| block_120 | BlockNode | B120 | 0x587874 | — |
| block_121 | BlockNode | B121 | 0x5877d4 | — |
| block_122 | BlockNode | B122 | 0x58783c | — |
| block_123 | BlockNode | B123 | 0x587834 | — |
| block_124 | BlockNode | B124 | 0x58782c | — |
| block_125 | BlockNode | B125 | 0x5877f8 | — |
| block_126 | BlockNode | B126 | 0x587840 | — |
| block_127 | BlockNode | B127 | 0x587890 | — |
| block_128 | BlockNode | B128 | 0x587898 | — |
| block_129 | BlockNode | B129 | 0x587898 | — |
| block_130 | BlockNode | B130 | 0x588414 | — |
| block_131 | BlockNode | B131 | 0x588418 | — |
| stmt_0 | StmtNode | assignment | 0x587734 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x587734 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x587734 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x587734 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x587734 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x587734 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x587734 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587734 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x587734 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x587734 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x587734 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x587734 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x587734 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x587734 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x587734 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x587734 | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x587734 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x587734 | 17 |
| expr_35 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x587734 | 18 |
| expr_37 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x587734 | 19 |
| expr_39 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x587734 | 20 |
| expr_41 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x587734 | 21 |
| expr_43 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x587734 | 22 |
| expr_45 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x587734 | 23 |
| expr_47 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x587734 | 24 |
| expr_49 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x587734 | 25 |
| expr_51 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x587754 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x587770 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000566, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x587770 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x587770 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x587770 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x587770 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x587770 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x587770 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x587770 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x587770 | 35 |
| expr_71 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x587770 | 36 |
| expr_73 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x587770 | 37 |
| expr_75 | ExprNode | (unique, 0x10000566, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x587778 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x587778 | 39 |
| expr_79 | ExprNode | None (ram, 0x588418, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x58778c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000056e, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x58778c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58778c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58778c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x3d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x58778c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x58778c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x3d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58778c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x3d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x58778c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x58778c | 48 |
| expr_97 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x58778c | 49 |
| expr_99 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x3d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x58778c | 50 |
| expr_101 | ExprNode | (unique, 0x1000056e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x587794 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x587794 | 52 |
| expr_105 | ExprNode | None (ram, 0x588418, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x5877a8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000576, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x5877a8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5877a8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5877a8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x4a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5877a8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x4a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5877a8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x4a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5877a8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x4a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5877a8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5877a8 | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5877a8 | 62 |
| expr_125 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x4a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5877a8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000576, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5877b0 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x5877b0 | 65 |
| expr_131 | ExprNode | None (ram, 0x588418, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x5877d0 | 66 |
| expr_133 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | load | 0x5877d4 | 67 |
| expr_135 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5877d4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000706, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5877d4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000706, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5877ec | 70 |
| expr_141 | ExprNode | (register, 0x4010, 2) (const, 0x2a, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x5877f4 | 71 |
| expr_143 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5877f8 | 72 |
| expr_145 | ExprNode | (register, 0x4010, 2) (const, 0x27, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x5877fc | 73 |
| expr_147 | ExprNode | None (ram, 0x587840, 1) | — | — |
| stmt_148 | StmtNode | load | 0x587800 | 74 |
| expr_149 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x587800 | 75 |
| expr_151 | ExprNode | (unique, 0x10000716, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x587800 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000716, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x587818 | 77 |
| expr_155 | ExprNode | (register, 0x4010, 2) (const, 0x23, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x587820 | 78 |
| expr_157 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x587824 | 79 |
| expr_159 | ExprNode | (register, 0x4010, 2) (const, 0x20, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x587828 | 80 |
| expr_161 | ExprNode | None (ram, 0x587874, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x58782c | 81 |
| expr_163 | ExprNode | (register, 0x4010, 2) (const, 0x29, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x587830 | 82 |
| expr_165 | ExprNode | None (ram, 0x587840, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x587834 | 83 |
| expr_167 | ExprNode | (register, 0x4010, 2) (const, 0x28, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x587838 | 84 |
| expr_169 | ExprNode | None (ram, 0x587840, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x58783c | 85 |
| expr_171 | ExprNode | (register, 0x4010, 2) (const, 0x2b, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x587840 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_174 | StmtNode | load | 0x587844 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x587844 | 88 |
| expr_177 | ExprNode | (unique, 0x10000726, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x587844 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000726, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x58784c | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58784c | 91 |
| expr_183 | ExprNode | (unique, 0x10000736, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58784c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000736, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x587858 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x4e, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | load | 0x587858 | 94 |
| expr_189 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x58785c | 95 |
| expr_191 | ExprNode | None (ram, 0x587890, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x587860 | 96 |
| expr_193 | ExprNode | (register, 0x4010, 2) (const, 0x22, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x587864 | 97 |
| expr_195 | ExprNode | None (ram, 0x587874, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x587868 | 98 |
| expr_197 | ExprNode | (register, 0x4010, 2) (const, 0x21, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x58786c | 99 |
| expr_199 | ExprNode | None (ram, 0x587874, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x587870 | 100 |
| expr_201 | ExprNode | (register, 0x4010, 2) (const, 0x24, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x587874 | 101 |
| expr_203 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_204 | StmtNode | load | 0x587878 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x587878 | 103 |
| expr_207 | ExprNode | (unique, 0x10000746, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x587878 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000746, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x587880 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x587880 | 106 |
| expr_213 | ExprNode | (unique, 0x10000756, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x587880 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000756, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x587888 | 108 |
| expr_217 | ExprNode | (unique, 0x10000766, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x587888 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x10000766, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x58788c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x54, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | load | 0x58788c | 111 |
| expr_223 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x587890 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x587890 | 113 |
| expr_227 | ExprNode | (unique, 0x4ab00, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x587890 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x587890 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x587890 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x587894 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x587898 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x587898 | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100011a6, 8), (unique, 0x100011ae, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x587898 | 120 |
| expr_241 | ExprNode | (unique, 0x100011a6, 8) (unique, 0x1000146a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x587898 | 121 |
| expr_243 | ExprNode | (unique, 0x100011ae, 8) (unique, 0x10001472, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x587898 | 122 |
| expr_245 | ExprNode | (unique, 0x1000146a, 8) (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x587898 | 123 |
| expr_247 | ExprNode | (unique, 0x10001472, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5878a0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000047d, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5878a8 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5878a8 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_254 | StmtNode | call | 0x5878d0 | 127 |
| expr_255 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register, 0x4... | — | — |
| stmt_256 | StmtNode | assignment | 0x5878d0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xba5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5878d0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xba5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5878d0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xba5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5878d0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xba5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5878d0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0xba5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5878d0 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5878d0 | 134 |
| expr_269 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xba5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5878d0 | 135 |
| expr_271 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xba5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5878d0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000147a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5878d0 | 137 |
| expr_275 | ExprNode | (unique, 0x10001482, 12) (unique, 0x1000047d, 12) | — | — |
| stmt_276 | StmtNode | assignment | 0x5878dc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x5878e0 | 139 |
| expr_279 | ExprNode | None (ram, 0x588408, 1) | — | — |
| stmt_280 | StmtNode | load | 0x5878e4 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5878e4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000077e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5878e4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000077e, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5878f4 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5878f4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000078e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5878f4 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078e, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5878f8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000079e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5878f8 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000079e, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x587904 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x587908 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x58790c | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | load | 0x58790c | 151 |
| expr_303 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x587910 | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x587910 | 153 |
| expr_307 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001196, 8), (unique, 0x1000119e, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x587910 | 154 |
| expr_309 | ExprNode | (unique, 0x10001196, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x587910 | 155 |
| expr_311 | ExprNode | (unique, 0x1000119e, 8) (unique, 0x1000145a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x587910 | 156 |
| expr_313 | ExprNode | (unique, 0x1000145a, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | load | 0x587914 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000ffe, 8) | — | — |
| stmt_316 | StmtNode | load | 0x587914 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x587914 | 159 |
| expr_319 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x587914 | 160 |
| expr_321 | ExprNode | (unique, 0x100007be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x587914 | 161 |
| expr_323 | ExprNode | (unique, 0x10000d66, 8) (unique, 0x100007b6, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x587914 | 162 |
| expr_325 | ExprNode | (unique, 0x10000d6e, 8) (unique, 0x100007be, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x587914 | 163 |
| expr_327 | ExprNode | (unique, 0x10000ffe, 8) (unique, 0x10000d66, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x587914 | 164 |
| expr_329 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000d6e, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x587918 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x587918 | 166 |
| expr_333 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x587918 | 167 |
| expr_335 | ExprNode | (unique, 0x10000d7e, 8) (unique, 0x100007ce, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x587918 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d7e, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x587920 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 2) (const, 0x3, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x587928 | 170 |
| expr_341 | ExprNode | (register, 0x4010, 2) (const, 0x0, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x58792c | 171 |
| expr_343 | ExprNode | None (ram, 0x5879c0, 1) | — | — |
| stmt_344 | StmtNode | load | 0x587930 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x587930 | 173 |
| expr_347 | ExprNode | (unique, 0x100007de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x587930 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007de, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x587940 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x587940 | 176 |
| expr_353 | ExprNode | (unique, 0x100007ee, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x587940 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007ee, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x587944 | 178 |
| expr_357 | ExprNode | (unique, 0x100007fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x587944 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007fe, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x587950 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x587954 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x587958 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x5b, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | load | 0x587958 | 183 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 5 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 6 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 7 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 8 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 9 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 10 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 11 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 12 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 13 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 14 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 15 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 16 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 17 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 18 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 19 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 20 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 21 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 22 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 23 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 24 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 25 | 0x587734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 26 | 0x587754 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x587770 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000566, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000566, 8), (const, 0x8a, 2), (con... | inferred |
| 28 | 0x587770 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x32, 4) | inferred |
| 29 | 0x587770 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | inferred |
| 30 | 0x587770 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x32, 4) | inferred |
| 31 | 0x587770 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x32, 4) | inferred |
| 32 | 0x587770 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x32, 4) | inferred |
| 33 | 0x587770 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x32, 4) | inferred |
| 34 | 0x587770 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 35 | 0x587770 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x32, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x32, 4) | inferred |
| 36 | 0x587770 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x32, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x32, 4) | inferred |
| 37 | 0x587770 | (unique, 0x10000566, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000566, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 38 | 0x587778 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 39 | 0x587778 | if ((unique, 0x31500, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x58778c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000056e, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000056e, 8), (const, 0x27, 2), (con... | inferred |
| 41 | 0x58778c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3d, 4) | inferred |
| 42 | 0x58778c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | inferred |
| 43 | 0x58778c | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x3d, 4) | inferred |
| 44 | 0x58778c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4) | inferred |
| 45 | 0x58778c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3d, 4) | inferred |
| 46 | 0x58778c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x3d, 4) | inferred |
| 47 | 0x58778c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 48 | 0x58778c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3d, 4) | inferred |
| 49 | 0x58778c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3d, 4) | inferred |
| 50 | 0x58778c | (unique, 0x1000056e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000056e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 51 | 0x587794 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x587794 | if ((unique, 0x31500, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x5877a8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000576, 8), (const, 0x1b, 2), (const, 0x3, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000576, 8), (const, 0x1b, 2), (con... | inferred |
| 54 | 0x5877a8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4a, 4) | inferred |
| 55 | 0x5877a8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | inferred |
| 56 | 0x5877a8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x4a, 4) | inferred |
| 57 | 0x5877a8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x4a, 4) | inferred |
| 58 | 0x5877a8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x4a, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x4a, 4) | inferred |
| 59 | 0x5877a8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x4a, 4) | inferred |
| 60 | 0x5877a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 61 | 0x5877a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4a, 4) | inferred |
| 62 | 0x5877a8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x4a, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x4a, 4) | inferred |
| 63 | 0x5877a8 | (unique, 0x10000576, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000576, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 64 | 0x5877b0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 65 | 0x5877b0 | if ((unique, 0x31500, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x5877d0 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 67 | 0x5877d4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x5877d4 | (unique, 0x10000706, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000706, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 69 | 0x5877d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000706, 8), (const, 0x18, 8) | inferred |
| 70 | 0x5877ec | (register, 0x4010, 2) = copy((const, 0x2a, 2)) | (register, 0x4010, 2) | (const, 0x2a, 2) | inferred |
| 71 | 0x5877f4 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 72 | 0x5877f8 | (register, 0x4010, 2) = copy((const, 0x27, 2)) | (register, 0x4010, 2) | (const, 0x27, 2) | inferred |
| 73 | 0x5877fc | branch((ram, 0x587840, 1)) |  | (ram, 0x587840, 1) | inferred |
| 74 | 0x587800 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x587800 | (unique, 0x10000716, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000716, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 76 | 0x587800 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000716, 8), (const, 0x18, 8) | inferred |
| 77 | 0x587818 | (register, 0x4010, 2) = copy((const, 0x23, 2)) | (register, 0x4010, 2) | (const, 0x23, 2) | inferred |
| 78 | 0x587820 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 79 | 0x587824 | (register, 0x4010, 2) = copy((const, 0x20, 2)) | (register, 0x4010, 2) | (const, 0x20, 2) | inferred |
| 80 | 0x587828 | branch((ram, 0x587874, 1)) |  | (ram, 0x587874, 1) | inferred |
| 81 | 0x58782c | (register, 0x4010, 2) = copy((const, 0x29, 2)) | (register, 0x4010, 2) | (const, 0x29, 2) | inferred |
| 82 | 0x587830 | branch((ram, 0x587840, 1)) |  | (ram, 0x587840, 1) | inferred |
| 83 | 0x587834 | (register, 0x4010, 2) = copy((const, 0x28, 2)) | (register, 0x4010, 2) | (const, 0x28, 2) | inferred |
| 84 | 0x587838 | branch((ram, 0x587840, 1)) |  | (ram, 0x587840, 1) | inferred |
| 85 | 0x58783c | (register, 0x4010, 2) = copy((const, 0x2b, 2)) | (register, 0x4010, 2) | (const, 0x2b, 2) | inferred |
| 86 | 0x587840 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)... | inferred |
| 87 | 0x587844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x587844 | (unique, 0x10000726, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x587844 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000726, 8), (const, 0x8, 8) | inferred |
| 90 | 0x58784c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x58784c | (unique, 0x10000736, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x58784c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000736, 8), (const, 0x18, 8) | inferred |
| 93 | 0x587858 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x4e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x4e, 8), (const, 0x1, 8) | inferred |
| 94 | 0x587858 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x58785c | branch((ram, 0x587890, 1)) |  | (ram, 0x587890, 1) | inferred |
| 96 | 0x587860 | (register, 0x4010, 2) = copy((const, 0x22, 2)) | (register, 0x4010, 2) | (const, 0x22, 2) | inferred |
| 97 | 0x587864 | branch((ram, 0x587874, 1)) |  | (ram, 0x587874, 1) | inferred |
| 98 | 0x587868 | (register, 0x4010, 2) = copy((const, 0x21, 2)) | (register, 0x4010, 2) | (const, 0x21, 2) | inferred |
| 99 | 0x58786c | branch((ram, 0x587874, 1)) |  | (ram, 0x587874, 1) | inferred |
| 100 | 0x587870 | (register, 0x4010, 2) = copy((const, 0x24, 2)) | (register, 0x4010, 2) | (const, 0x24, 2) | inferred |
| 101 | 0x587874 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)... | inferred |
| 102 | 0x587878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x587878 | (unique, 0x10000746, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x587878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000746, 8), (const, 0x8, 8) | inferred |
| 105 | 0x587880 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x587880 | (unique, 0x10000756, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x587880 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000756, 8), (const, 0x18, 8) | inferred |
| 108 | 0x587888 | (unique, 0x10000766, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x587888 | (register, 0x4040, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000766, 8), (const, 0x8, 8) | inferred |
| 110 | 0x58788c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x54, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x54, 8), (const, 0x1, 8) | inferred |
| 111 | 0x58788c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x587890 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 113 | 0x587890 | (unique, 0x4ab00, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4ab00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 114 | 0x587890 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 115 | 0x587890 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 116 | 0x587890 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 117 | 0x587894 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 118 | 0x587898 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x587898 | (unique, 0x3b500, 8) = phi((unique, 0x100011a6, 8), (unique, 0x100011ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100011a6, 8), (unique, 0x100011ae, 8) | inferred |
| 120 | 0x587898 | (unique, 0x100011a6, 8) = copy((unique, 0x1000146a, 8)) | (unique, 0x100011a6, 8) | (unique, 0x1000146a, 8) | inferred |
| 121 | 0x587898 | (unique, 0x100011ae, 8) = copy((unique, 0x10001472, 8)) | (unique, 0x100011ae, 8) | (unique, 0x10001472, 8) | inferred |
| 122 | 0x587898 | (unique, 0x1000146a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000146a, 8) | (register, 0x4040, 8) | inferred |
| 123 | 0x587898 | (unique, 0x10001472, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001472, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x5878a0 | (unique, 0x1000047d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000047d, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 125 | 0x5878a8 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 126 | 0x5878a8 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 127 | 0x5878d0 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x13, 2), (register, 0x4010, 2), (unique, 0x1000147a, 8), (unique, 0x10001482, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register... | inferred |
| 128 | 0x5878d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xba5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xba5, 4) | inferred |
| 129 | 0x5878d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xba5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xba5, 4) | inferred |
| 130 | 0x5878d0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xba5, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xba5, 4) | inferred |
| 131 | 0x5878d0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xba5, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xba5, 4) | inferred |
| 132 | 0x5878d0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0xba5, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0xba5, 4) | inferred |
| 133 | 0x5878d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba5, 4) | inferred |
| 134 | 0x5878d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xba5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xba5, 4) | inferred |
| 135 | 0x5878d0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xba5, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xba5, 4) | inferred |
| 136 | 0x5878d0 | (unique, 0x1000147a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000147a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 137 | 0x5878d0 | (unique, 0x10001482, 12) = cast((unique, 0x1000047d, 12)) | (unique, 0x10001482, 12) | (unique, 0x1000047d, 12) | inferred |
| 138 | 0x5878dc | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x3ca3d70a, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 139 | 0x5878e0 | branch((ram, 0x588408, 1)) |  | (ram, 0x588408, 1) | inferred |
| 140 | 0x5878e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x5878e4 | (unique, 0x1000077e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5878e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077e, 8), (const, 0x8, 8) | inferred |
| 143 | 0x5878f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5878f4 | (unique, 0x1000078e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5878f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078e, 8), (const, 0x18, 8) | inferred |
| 146 | 0x5878f8 | (unique, 0x1000079e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5878f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079e, 8), (const, 0x8, 8) | inferred |
| 148 | 0x587904 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 149 | 0x587908 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 150 | 0x58790c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 151 | 0x58790c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x587910 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 153 | 0x587910 | (unique, 0x3b500, 8) = phi((unique, 0x10001196, 8), (unique, 0x1000119e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001196, 8), (unique, 0x1000119e, 8) | inferred |
| 154 | 0x587910 | (unique, 0x10001196, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001196, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x587910 | (unique, 0x1000119e, 8) = copy((unique, 0x1000145a, 8)) | (unique, 0x1000119e, 8) | (unique, 0x1000145a, 8) | inferred |
| 156 | 0x587910 | (unique, 0x1000145a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000145a, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x587914 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ffe, 8) | exact |
| 158 | 0x587914 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 159 | 0x587914 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x587914 | (unique, 0x100007be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 161 | 0x587914 | (unique, 0x10000d66, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x0, 8)) | (unique, 0x10000d66, 8) | (unique, 0x100007b6, 8), (const, 0x0, 8) | inferred |
| 162 | 0x587914 | (unique, 0x10000d6e, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x0, 8)) | (unique, 0x10000d6e, 8) | (unique, 0x100007be, 8), (const, 0x0, 8) | inferred |
| 163 | 0x587914 | (unique, 0x10000ffe, 8) = ptrsub((unique, 0x10000d66, 8), (const, 0x0, 8)) | (unique, 0x10000ffe, 8) | (unique, 0x10000d66, 8), (const, 0x0, 8) | inferred |
| 164 | 0x587914 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000d6e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d6e, 8), (const, 0x4, 8) | inferred |
| 165 | 0x587918 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x587918 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x587918 | (unique, 0x10000d7e, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x0, 8)) | (unique, 0x10000d7e, 8) | (unique, 0x100007ce, 8), (const, 0x0, 8) | inferred |
| 168 | 0x587918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d7e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d7e, 8), (const, 0x8, 8) | inferred |
| 169 | 0x587920 | (register, 0x4008, 2) = copy((const, 0x3, 2)) | (register, 0x4008, 2) | (const, 0x3, 2) | inferred |
| 170 | 0x587928 | (register, 0x4010, 2) = copy((const, 0x0, 2)) | (register, 0x4010, 2) | (const, 0x0, 2) | inferred |
| 171 | 0x58792c | branch((ram, 0x5879c0, 1)) |  | (ram, 0x5879c0, 1) | inferred |
| 172 | 0x587930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x587930 | (unique, 0x100007de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x587930 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007de, 8), (const, 0x8, 8) | inferred |
| 175 | 0x587940 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x587940 | (unique, 0x100007ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007ee, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x587940 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ee, 8), (const, 0x18, 8) | inferred |
| 178 | 0x587944 | (unique, 0x100007fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x587944 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fe, 8), (const, 0x8, 8) | inferred |
| 180 | 0x587950 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 181 | 0x587954 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 182 | 0x587958 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x5b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x5b, 8), (const, 0x1, 8) | inferred |
| 183 | 0x587958 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x58795c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 185 | 0x58795c | (unique, 0x3b500, 8) = phi((unique, 0x10001186, 8), (unique, 0x1000118e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001186, 8), (unique, 0x1000118e, 8) | inferred |
| 186 | 0x58795c | (unique, 0x10001186, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001186, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x58795c | (unique, 0x1000118e, 8) = copy((unique, 0x10001452, 8)) | (unique, 0x1000118e, 8) | (unique, 0x10001452, 8) | inferred |
| 188 | 0x58795c | (unique, 0x10001452, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001452, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x587960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001016, 8) | exact |
| 190 | 0x587960 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 191 | 0x587960 | (unique, 0x10000816, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 192 | 0x587960 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 193 | 0x587960 | (unique, 0x10000da6, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x0, 8)) | (unique, 0x10000da6, 8) | (unique, 0x10000816, 8), (const, 0x0, 8) | inferred |
| 194 | 0x587960 | (unique, 0x10000dae, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x0, 8)) | (unique, 0x10000dae, 8) | (unique, 0x1000081e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x587960 | (unique, 0x10001016, 8) = ptrsub((unique, 0x10000da6, 8), (const, 0x0, 8)) | (unique, 0x10001016, 8) | (unique, 0x10000da6, 8), (const, 0x0, 8) | inferred |
| 196 | 0x587960 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000dae, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000dae, 8), (const, 0x4, 8) | inferred |
| 197 | 0x587964 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x587964 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000082e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 199 | 0x587964 | (unique, 0x10000dbe, 8) = ptrsub((unique, 0x1000082e, 8), (const, 0x0, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x1000082e, 8), (const, 0x0, 8) | inferred |
| 200 | 0x587964 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dbe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dbe, 8), (const, 0x8, 8) | inferred |
| 201 | 0x587970 | (register, 0x4010, 2) = copy((const, 0x44, 2)) | (register, 0x4010, 2) | (const, 0x44, 2) | inferred |
| 202 | 0x587974 | branch((ram, 0x5879bc, 1)) |  | (ram, 0x5879bc, 1) | inferred |
| 203 | 0x587978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x587978 | (unique, 0x1000083e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000083e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x587978 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000083e, 8), (const, 0x8, 8) | inferred |
| 206 | 0x587988 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x587988 | (unique, 0x1000084e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000084e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x587988 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084e, 8), (const, 0x18, 8) | inferred |
| 209 | 0x58798c | (unique, 0x1000085e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x58798c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000085e, 8), (const, 0x8, 8) | inferred |
| 211 | 0x587998 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 212 | 0x58799c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5879a0 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x5c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x5c, 8), (const, 0x1, 8) | inferred |
| 214 | 0x5879a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x5879a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 216 | 0x5879a4 | (unique, 0x3b500, 8) = phi((unique, 0x10001176, 8), (unique, 0x1000117e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001176, 8), (unique, 0x1000117e, 8) | inferred |
| 217 | 0x5879a4 | (unique, 0x10001176, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001176, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x5879a4 | (unique, 0x1000117e, 8) = copy((unique, 0x1000144a, 8)) | (unique, 0x1000117e, 8) | (unique, 0x1000144a, 8) | inferred |
| 219 | 0x5879a4 | (unique, 0x1000144a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000144a, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x5879a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000102e, 8) | exact |
| 221 | 0x5879a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 222 | 0x5879a8 | (unique, 0x10000876, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5879a8 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5879a8 | (unique, 0x10000de6, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x0, 8)) | (unique, 0x10000de6, 8) | (unique, 0x10000876, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5879a8 | (unique, 0x10000dee, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x0, 8)) | (unique, 0x10000dee, 8) | (unique, 0x1000087e, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5879a8 | (unique, 0x1000102e, 8) = ptrsub((unique, 0x10000de6, 8), (const, 0x0, 8)) | (unique, 0x1000102e, 8) | (unique, 0x10000de6, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5879a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000dee, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000dee, 8), (const, 0x4, 8) | inferred |
| 228 | 0x5879ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x5879ac | (unique, 0x1000088e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5879ac | (unique, 0x10000dfe, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x0, 8)) | (unique, 0x10000dfe, 8) | (unique, 0x1000088e, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5879ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dfe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dfe, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5879b0 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 233 | 0x5879b0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 234 | 0x5879b8 | (register, 0x4010, 2) = copy((const, 0x35, 2)) | (register, 0x4010, 2) | (const, 0x35, 2) | inferred |
| 235 | 0x5879bc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x5879bc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 237 | 0x5879bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x5879bc | (unique, 0x4ab00, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4ab00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 239 | 0x5879bc | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 240 | 0x5879bc | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 241 | 0x5879c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x5879c0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x5879c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x5879c0 | (unique, 0x4ab00, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4ab00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 245 | 0x5879c0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 246 | 0x5879c0 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 247 | 0x5879d8 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4008, 2), (register, 0x4010, 2), (unique, 0x10001462, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4008, 2), (reg... | inferred |
| 248 | 0x5879d8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 249 | 0x5879d8 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x5879d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa86, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa86, 4) | inferred |
| 251 | 0x5879d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa86, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa86, 4) | inferred |
| 252 | 0x5879d8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xa86, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xa86, 4) | inferred |
| 253 | 0x5879d8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa86, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa86, 4) | inferred |
| 254 | 0x5879d8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xa86, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xa86, 4) | inferred |
| 255 | 0x5879d8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0xa86, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0xa86, 4) | inferred |
| 256 | 0x5879d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa86, 4) | inferred |
| 257 | 0x5879d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa86, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa86, 4) | inferred |
| 258 | 0x5879d8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa86, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa86, 4) | inferred |
| 259 | 0x5879d8 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 260 | 0x5879d8 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 261 | 0x5879d8 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 262 | 0x5879d8 | (unique, 0x10001462, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001462, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 263 | 0x5879dc | branch((ram, 0x588408, 1)) |  | (ram, 0x588408, 1) | inferred |
| 264 | 0x5879e8 | (register, 0x100, 1) = float_lessequal((const, 0x43e10000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43e10000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x5879ec | if ((register, 0x100, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (register, 0x100, 1) | inferred |
| 266 | 0x5879f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x5879f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 268 | 0x587a00 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5dc, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5dc, 4) | exact |
| 269 | 0x587a04 | (register, 0x105, 1) = int_lessequal((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 270 | 0x587a08 | if ((register, 0x105, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (register, 0x105, 1) | inferred |
| 271 | 0x587a20 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 272 | 0x587a24 | (unique, 0x1000140e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000140e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 273 | 0x587a24 | (register, 0x5000, 4) = cast((unique, 0x1000140e, 4)) | (register, 0x5000, 4) | (unique, 0x1000140e, 4) | inferred |
| 274 | 0x587a2c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 275 | 0x587a2c | if ((unique, 0x177b00, 1)) goto (ram, 0x587a30, 1) |  | (ram, 0x587a30, 1), (unique, 0x177b00, 1) | inferred |
| 276 | 0x587a2c | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x587a2c | (register, 0x5000, 8) = int_zext((unique, 0x10001412, 4)) | (register, 0x5000, 8) | (unique, 0x10001412, 4) | inferred |
| 278 | 0x587a2c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 279 | 0x587a2c | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 280 | 0x587a2c | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 281 | 0x587a2c | (unique, 0x10001412, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001412, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x587a30 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 283 | 0x587a30 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 284 | 0x587a34 | (unique, 0x2b00, 1) = float_less((const, 0x3727c5ac, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3727c5ac, 4), (register, 0x5000, 4) | inferred |
| 285 | 0x587a34 | if ((unique, 0x2b00, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (unique, 0x2b00, 1) | inferred |
| 286 | 0x587a48 | (register, 0x100, 1) = float_less((ram, 0xe21714, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (ram, 0xe21714, 4), (const, 0x3f000000, 4) | inferred |
| 287 | 0x587a4c | if ((register, 0x100, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (register, 0x100, 1) | inferred |
| 288 | 0x587a5c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x63, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x63, 8), (const, 0x1, 8) | inferred |
| 289 | 0x587a5c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x587a60 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 291 | 0x587a60 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 292 | 0x587a64 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x10, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | inferred |
| 293 | 0x587a64 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10001416, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10001416, 16) | inferred |
| 294 | 0x587a64 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9ba, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9ba, 4) | inferred |
| 295 | 0x587a64 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9ba, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9ba, 4) | inferred |
| 296 | 0x587a64 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x9ba, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x9ba, 4) | inferred |
| 297 | 0x587a64 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x9ba, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x9ba, 4) | inferred |
| 298 | 0x587a64 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x9ba, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x9ba, 4) | inferred |
| 299 | 0x587a64 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x9ba, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x9ba, 4) | inferred |
| 300 | 0x587a64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9ba, 4) | inferred |
| 301 | 0x587a64 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9ba, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9ba, 4) | inferred |
| 302 | 0x587a64 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x9ba, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x9ba, 4) | inferred |
| 303 | 0x587a64 | (unique, 0x10001416, 16) = cast((register, 0x5000, 16)) | (unique, 0x10001416, 16) | (register, 0x5000, 16) | inferred |
| 304 | 0x587a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x587a68 | (unique, 0x100008a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x587a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a6, 8), (const, 0x8, 8) | inferred |
| 307 | 0x587a70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 308 | 0x587a70 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x587a78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x587a78 | (unique, 0x100008b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 311 | 0x587a78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b6, 8), (const, 0x18, 8) | inferred |
| 312 | 0x587a7c | (unique, 0x100008c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 313 | 0x587a7c | (unique, 0x23700, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c6, 8), (const, 0x8, 8) | inferred |
| 314 | 0x587a84 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 315 | 0x587a88 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 316 | 0x587a8c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 317 | 0x587a90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 318 | 0x587a90 | (unique, 0x3b500, 8) = phi((unique, 0x10001076, 8), (unique, 0x1000107e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001076, 8), (unique, 0x1000107e, 8) | inferred |
| 319 | 0x587a90 | (unique, 0x10001076, 8) = copy((unique, 0x10001426, 8)) | (unique, 0x10001076, 8) | (unique, 0x10001426, 8) | inferred |
| 320 | 0x587a90 | (unique, 0x1000107e, 8) = copy((unique, 0x1000142e, 8)) | (unique, 0x1000107e, 8) | (unique, 0x1000142e, 8) | inferred |
| 321 | 0x587a90 | (unique, 0x10001426, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001426, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x587a90 | (unique, 0x1000142e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000142e, 8) | (unique, 0x23700, 8) | inferred |
| 323 | 0x587a98 | (unique, 0x10000489, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000489, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 324 | 0x587ac8 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x2, 2), (const, 0x42, 2), (unique, 0x10001436, 8), (unique, 0x1000143e, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x... | inferred |
| 325 | 0x587ac8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa1e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa1e, 4) | inferred |
| 326 | 0x587ac8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa1e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa1e, 4) | inferred |
| 327 | 0x587ac8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xa1e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xa1e, 4) | inferred |
| 328 | 0x587ac8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa1e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa1e, 4) | inferred |
| 329 | 0x587ac8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xa1e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xa1e, 4) | inferred |
| 330 | 0x587ac8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0xa1e, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0xa1e, 4) | inferred |
| 331 | 0x587ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1e, 4) | inferred |
| 332 | 0x587ac8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa1e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa1e, 4) | inferred |
| 333 | 0x587ac8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa1e, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa1e, 4) | inferred |
| 334 | 0x587ac8 | (unique, 0x10001436, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001436, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 335 | 0x587ac8 | (unique, 0x1000143e, 12) = cast((unique, 0x10000489, 12)) | (unique, 0x1000143e, 12) | (unique, 0x10000489, 12) | inferred |
| 336 | 0x587ad8 | (ram, 0x32f950, 8)((unique, 0x100005c6, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100005c6, 8), (register, 0x8, 8) | inferred |
| 337 | 0x587ad8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa24, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa24, 4) | inferred |
| 338 | 0x587ad8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa24, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa24, 4) | inferred |
| 339 | 0x587ad8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xa24, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xa24, 4) | inferred |
| 340 | 0x587ad8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa24, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa24, 4) | inferred |
| 341 | 0x587ad8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xa24, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xa24, 4) | inferred |
| 342 | 0x587ad8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0xa24, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0xa24, 4) | inferred |
| 343 | 0x587ad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa24, 4) | inferred |
| 344 | 0x587ad8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa24, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa24, 4) | inferred |
| 345 | 0x587ad8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa24, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa24, 4) | inferred |
| 346 | 0x587ad8 | (unique, 0x100005c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100005c6, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 347 | 0x587ae0 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 348 | 0x587ae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa29, 4) | inferred |
| 349 | 0x587ae0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa29, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa29, 4) | inferred |
| 350 | 0x587ae0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa29, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa29, 4) | inferred |
| 351 | 0x587ae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 352 | 0x587ae4 | branch((ram, 0x588418, 1)) |  | (ram, 0x588418, 1) | inferred |
| 353 | 0x587ae8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 354 | 0x587ae8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 355 | 0x587af0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 356 | 0x587af4 | if ((register, 0x108, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (register, 0x108, 1) | inferred |
| 357 | 0x587b04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 358 | 0x587b04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 359 | 0x587b0c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x64, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x64, 8), (const, 0x1, 8) | inferred |
| 360 | 0x587b0c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 361 | 0x587b14 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000057e, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000057e, 8), (unique, 0x4a500, 2), ... | inferred |
| 362 | 0x587b14 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8b4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8b4, 4) | inferred |
| 363 | 0x587b14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8b4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8b4, 4) | inferred |
| 364 | 0x587b14 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x8b4, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x8b4, 4) | inferred |
| 365 | 0x587b14 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8b4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8b4, 4) | inferred |
| 366 | 0x587b14 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x8b4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x8b4, 4) | inferred |
| 367 | 0x587b14 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x8b4, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x8b4, 4) | inferred |
| 368 | 0x587b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b4, 4) | inferred |
| 369 | 0x587b14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8b4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8b4, 4) | inferred |
| 370 | 0x587b14 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x8b4, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x8b4, 4) | inferred |
| 371 | 0x587b14 | (unique, 0x1000057e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000057e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 372 | 0x587b1c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 373 | 0x587b1c | if ((unique, 0x31500, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (unique, 0x31500, 1) | inferred |
| 374 | 0x587b28 | (register, 0x5100, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5100, 4) | (register, 0x40a0, 4) | inferred |
| 375 | 0x587b28 | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 376 | 0x587b2c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x3, 4), (const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x3, 4), (const, 0x5, 4) | inferred |
| 377 | 0x587b2c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8c3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8c3, 4) | inferred |
| 378 | 0x587b2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8c3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8c3, 4) | inferred |
| 379 | 0x587b2c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x8c3, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x8c3, 4) | inferred |
| 380 | 0x587b2c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x8c3, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x8c3, 4) | inferred |
| 381 | 0x587b2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c3, 4) | inferred |
| 382 | 0x587b2c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8c3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8c3, 4) | inferred |
| 383 | 0x587b2c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x8c3, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x8c3, 4) | inferred |
| 384 | 0x587b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x587b30 | (unique, 0x100008f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x587b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f6, 8), (const, 0x8, 8) | inferred |
| 387 | 0x587b34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 388 | 0x587b34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 389 | 0x587b40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x587b40 | (unique, 0x1000090e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 391 | 0x587b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000090e, 8), (const, 0x18, 8) | inferred |
| 392 | 0x587b44 | (unique, 0x1000091e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 393 | 0x587b44 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000091e, 8), (const, 0x8, 8) | inferred |
| 394 | 0x587b50 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 395 | 0x587b54 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 396 | 0x587b58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 397 | 0x587b58 | (unique, 0x3b500, 8) = phi((unique, 0x10001126, 8), (unique, 0x1000112e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001126, 8), (unique, 0x1000112e, 8) | inferred |
| 398 | 0x587b58 | (unique, 0x10001126, 8) = copy((unique, 0x100013ea, 8)) | (unique, 0x10001126, 8) | (unique, 0x100013ea, 8) | inferred |
| 399 | 0x587b58 | (unique, 0x1000112e, 8) = copy((unique, 0x100013f2, 8)) | (unique, 0x1000112e, 8) | (unique, 0x100013f2, 8) | inferred |
| 400 | 0x587b58 | (unique, 0x100013ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013ea, 8) | (unique, 0x23700, 8) | inferred |
| 401 | 0x587b58 | (unique, 0x100013f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013f2, 8) | (unique, 0x23700, 8) | inferred |
| 402 | 0x587b60 | (unique, 0x10000495, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000495, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 403 | 0x587b80 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (unique, 0x4a500, 2), (register, 0x4010, 2), (unique, 0x100013fa, 8), (unique, 0x10001402, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (regi... | inferred |
| 404 | 0x587b80 | (register, 0x4010, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 405 | 0x587b80 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x917, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x917, 4) | inferred |
| 406 | 0x587b80 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x917, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x917, 4) | inferred |
| 407 | 0x587b80 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x917, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x917, 4) | inferred |
| 408 | 0x587b80 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x917, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x917, 4) | inferred |
| 409 | 0x587b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x917, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x917, 4) | inferred |
| 410 | 0x587b80 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x917, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x917, 4) | inferred |
| 411 | 0x587b80 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x917, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x917, 4) | inferred |
| 412 | 0x587b80 | (unique, 0x100013fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100013fa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 413 | 0x587b80 | (unique, 0x10001402, 12) = cast((unique, 0x10000495, 12)) | (unique, 0x10001402, 12) | (unique, 0x10000495, 12) | inferred |
| 414 | 0x587b94 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x3dcccccd, 4) | inferred |
| 415 | 0x587b98 | (stack, 0xffffffffffffff54, 8) = piece((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 416 | 0x587b98 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x40000000, 4) | inferred |
| 417 | 0x587b98 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3f800000, 4) | inferred |
| 418 | 0x587b9c | branch((ram, 0x588408, 1)) |  | (ram, 0x588408, 1) | inferred |
| 419 | 0x587bb0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000586, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000586, 8), (const, 0x8f, 2), (con... | inferred |
| 420 | 0x587bb0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x80b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x80b, 4) | inferred |
| 421 | 0x587bb0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x80b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x80b, 4) | inferred |
| 422 | 0x587bb0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x80b, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x80b, 4) | inferred |
| 423 | 0x587bb0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x80b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x80b, 4) | inferred |
| 424 | 0x587bb0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x80b, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x80b, 4) | inferred |
| 425 | 0x587bb0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x80b, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x80b, 4) | inferred |
| 426 | 0x587bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80b, 4) | inferred |
| 427 | 0x587bb0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x80b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x80b, 4) | inferred |
| 428 | 0x587bb0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x80b, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x80b, 4) | inferred |
| 429 | 0x587bb0 | (unique, 0x10000586, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000586, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 430 | 0x587bb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 431 | 0x587bb8 | if ((unique, 0x31500, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (unique, 0x31500, 1) | inferred |
| 432 | 0x587bd8 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x66, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x66, 8), (const, 0x1, 8) | inferred |
| 433 | 0x587bd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x587be0 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x100005ce, 8), (const, 0x66, 2), (unique, 0x100013be, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x100005ce, 8), (const, 0x66, 2), (uni... | inferred |
| 435 | 0x587be0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x81f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x81f, 4) | inferred |
| 436 | 0x587be0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x81f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x81f, 4) | inferred |
| 437 | 0x587be0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x81f, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x81f, 4) | inferred |
| 438 | 0x587be0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x81f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x81f, 4) | inferred |
| 439 | 0x587be0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x81f, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x81f, 4) | inferred |
| 440 | 0x587be0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x81f, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x81f, 4) | inferred |
| 441 | 0x587be0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81f, 4) | inferred |
| 442 | 0x587be0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x81f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x81f, 4) | inferred |
| 443 | 0x587be0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x81f, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x81f, 4) | inferred |
| 444 | 0x587be0 | (unique, 0x100005ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100005ce, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 445 | 0x587be0 | (unique, 0x100013be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100013be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 446 | 0x587be8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 447 | 0x587be8 | if ((unique, 0x31300, 1)) goto (ram, 0x588418, 1) |  | (ram, 0x588418, 1), (unique, 0x31300, 1) | inferred |
| 448 | 0x587bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x587bec | (unique, 0x10000936, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x587bec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000936, 8), (const, 0x8, 8) | inferred |
| 451 | 0x587bfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 452 | 0x587bfc | (unique, 0x10000946, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 453 | 0x587bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000946, 8), (const, 0x18, 8) | inferred |
| 454 | 0x587c00 | (unique, 0x10000956, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 455 | 0x587c00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000956, 8), (const, 0x8, 8) | inferred |
| 456 | 0x587c0c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 457 | 0x587c10 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 458 | 0x587c14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 459 | 0x587c14 | (unique, 0x3b500, 8) = phi((unique, 0x10001116, 8), (unique, 0x1000111e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001116, 8), (unique, 0x1000111e, 8) | inferred |
| 460 | 0x587c14 | (unique, 0x10001116, 8) = copy((unique, 0x100013c6, 8)) | (unique, 0x10001116, 8) | (unique, 0x100013c6, 8) | inferred |
| 461 | 0x587c14 | (unique, 0x1000111e, 8) = copy((unique, 0x100013ce, 8)) | (unique, 0x1000111e, 8) | (unique, 0x100013ce, 8) | inferred |
| 462 | 0x587c14 | (unique, 0x100013c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013c6, 8) | (unique, 0x23700, 8) | inferred |
| 463 | 0x587c14 | (unique, 0x100013ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013ce, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x587c1c | (unique, 0x100004a1, 12) = *((const, 0x1b1, 4)) | (unique, 0x100004a1, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 465 | 0x587c20 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 466 | 0x587c24 | (register, 0x5060, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5060, 4) | (unique, 0x7c200, 4) | inferred |
| 467 | 0x587c40 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x5, 2), (const, 0x53, 2), (unique, 0x100013d6, 8), (unique, 0x100013de, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x5, 2), (const, 0x... | inferred |
| 468 | 0x587c40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x87a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x87a, 4) | inferred |
| 469 | 0x587c40 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x87a, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x87a, 4) | inferred |
| 470 | 0x587c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87a, 4) | inferred |
| 471 | 0x587c40 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x87a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x87a, 4) | inferred |
| 472 | 0x587c40 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x87a, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x87a, 4) | inferred |
| 473 | 0x587c40 | (unique, 0x100013d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100013d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 474 | 0x587c40 | (unique, 0x100013de, 12) = cast((unique, 0x100004a1, 12)) | (unique, 0x100013de, 12) | (unique, 0x100004a1, 12) | inferred |
| 475 | 0x587c5c | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x3cf5c28f, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 476 | 0x587c60 | (stack, 0xffffffffffffff54, 8) = piece((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 477 | 0x587c60 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x40000000, 4) | inferred |
| 478 | 0x587c60 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3f63d70a, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3f63d70a, 4) | inferred |
| 479 | 0x587c64 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x80, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x80, 2) | inferred |
| 480 | 0x587c68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x587c68 | (unique, 0x1000096e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000096e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x587c68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000096e, 8), (const, 0x8, 8) | inferred |
| 483 | 0x587c70 | (ram, 0x330080, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x330080, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 484 | 0x587c70 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x891, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x891, 4) | inferred |
| 485 | 0x587c70 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x891, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x891, 4) | inferred |
| 486 | 0x587c70 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x891, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x891, 4) | inferred |
| 487 | 0x587c70 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x891, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x891, 4) | inferred |
| 488 | 0x587c70 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x891, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x891, 4) | inferred |
| 489 | 0x587c70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x891, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x891, 4) | inferred |
| 490 | 0x587c70 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x891, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x891, 4) | inferred |
| 491 | 0x587c70 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x891, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x891, 4) | inferred |
| 492 | 0x587c74 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x66, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x66, 4) | inferred |
| 493 | 0x587c78 | branch((ram, 0x588408, 1)) |  | (ram, 0x588408, 1) | inferred |
| 494 | 0x587c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x587c7c | (unique, 0x1000097e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000097e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x587c7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097e, 8), (const, 0x8, 8) | inferred |
| 497 | 0x587c8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x587c8c | (unique, 0x1000098e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000098e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 499 | 0x587c8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000098e, 8), (const, 0x18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 132 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x587734\n0x587778"]
    BB1["Block 1\n0x58777c\n0x587794"]
    BB2["Block 2\n0x587798\n0x5877b0"]
    BB3["Block 3\n0x5877b4\n0x5877d0"]
    BB4["Block 4\n0x58824c\n0x588268"]
    BB5["Block 5\n0x588570\n0x588570"]
    BB6["Block 6\n0x58826c\n0x588270"]
    BB7["Block 7\n0x588274\n0x588278"]
    BB8["Block 8\n0x588574\n0x588574"]
    BB9["Block 9\n0x588578\n0x588590"]
    BB10["Block 10\n0x588594\n0x5885bc"]
    BB11["Block 11\n0x5885bc\n0x5885bc"]
    BB12["Block 12\n0x5885bc\n0x588664"]
    BB13["Block 13\n0x588664\n0x588664"]
    BB14["Block 14\n0x588664\n0x58869c"]
    BB15["Block 15\n0x58821c\n0x588238"]
    BB16["Block 16\n0x58843c\n0x58843c"]
    BB17["Block 17\n0x58823c\n0x588240"]
    BB18["Block 18\n0x588244\n0x588248"]
    BB19["Block 19\n0x588440\n0x588440"]
    BB20["Block 20\n0x588444\n0x58845c"]
    BB21["Block 21\n0x588460\n0x588488"]
    BB22["Block 22\n0x588488\n0x588488"]
    BB23["Block 23\n0x588488\n0x588530"]
    BB24["Block 24\n0x588530\n0x588530"]
    BB25["Block 25\n0x588530\n0x58856c"]
    BB26["Block 26\n0x5886a0\n0x5886a4"]
    BB27["Block 27\n0x5881ec\n0x588208"]
    BB28["Block 28\n0x588358\n0x588358"]
    BB29["Block 29\n0x58820c\n0x588210"]
    BB30["Block 30\n0x588214\n0x588218"]
    BB31["Block 31\n0x58835c\n0x58835c"]
    BB32["Block 32\n0x588360\n0x588378"]
    BB33["Block 33\n0x58837c\n0x5883b0"]
    BB34["Block 34\n0x5883b0\n0x5883b0"]
    BB35["Block 35\n0x5883b0\n0x588404"]
    BB36["Block 36\n0x5881bc\n0x5881d8"]
    BB37["Block 37\n0x58827c\n0x58827c"]
    BB38["Block 38\n0x5881dc\n0x5881e0"]
    BB39["Block 39\n0x5881e4\n0x5881e8"]
    BB40["Block 40\n0x588280\n0x588280"]
    BB41["Block 41\n0x588284\n0x58829c"]
    BB42["Block 42\n0x5882a0\n0x5882dc"]
    BB43["Block 43\n0x5882dc\n0x5882dc"]
    BB44["Block 44\n0x5882dc\n0x5882ec"]
    BB45["Block 45\n0x5882ec\n0x5882ec"]
    BB46["Block 46\n0x5882ec\n0x588354"]
    BB47["Block 47\n0x5886a8\n0x5886b0"]
    BB48["Block 48\n0x5880ec\n0x588114"]
    BB49["Block 49\n0x588118\n0x588130"]
    BB50["Block 50\n0x588134\n0x58815c"]
    BB51["Block 51\n0x58815c\n0x58815c"]
    BB52["Block 52\n0x58815c\n0x5881b0"]
    BB53["Block 53\n0x588000\n0x588028"]
    BB54["Block 54\n0x58802c\n0x588044"]
    BB55["Block 55\n0x588048\n0x588060"]
    BB56["Block 56\n0x588064\n0x58808c"]
    BB57["Block 57\n0x58808c\n0x58808c"]
    BB58["Block 58\n0x58808c\n0x5880e8"]
    BB59["Block 59\n0x587f10\n0x587f38"]
    BB60["Block 60\n0x587f3c\n0x587f54"]
    BB61["Block 61\n0x587f58\n0x587f70"]
    BB62["Block 62\n0x587f74\n0x587f9c"]
    BB63["Block 63\n0x587f9c\n0x587f9c"]
    BB64["Block 64\n0x587f9c\n0x587ffc"]
    BB65["Block 65\n0x587e64\n0x587e7c"]
    BB66["Block 66\n0x587db4\n0x587dcc"]
    BB67["Block 67\n0x587d94\n0x587db0"]
    BB68["Block 68\n0x587dd0\n0x587de0"]
    BB69["Block 69\n0x587de4\n0x587e0c"]
    BB70["Block 70\n0x587e0c\n0x587e0c"]
    BB71["Block 71\n0x587e0c\n0x587e60"]
    BB72["Block 72\n0x587d20\n0x587d4c"]
    BB73["Block 73\n0x587d50\n0x587d78"]
    BB74["Block 74\n0x587d78\n0x587d78"]
    BB75["Block 75\n0x587d78\n0x587d90"]
    BB76["Block 76\n0x587d00\n0x587d1c"]
    BB77["Block 77\n0x587e80\n0x587e90"]
    BB78["Block 78\n0x587e94\n0x587ebc"]
    BB79["Block 79\n0x587ebc\n0x587ebc"]
    BB80["Block 80\n0x587ebc\n0x587ed0"]
    BB81["Block 81\n0x587ed4\n0x587f0c"]
    BB82["Block 82\n0x587c7c\n0x587ca8"]
    BB83["Block 83\n0x587ca8\n0x587ca8"]
    BB84["Block 84\n0x587ca8\n0x587cfc"]
    BB85["Block 85\n0x587ba0\n0x587bb8"]
    BB86["Block 86\n0x587bbc\n0x587be8"]
    BB87["Block 87\n0x587bec\n0x587c14"]
    BB88["Block 88\n0x587c14\n0x587c14"]
    BB89["Block 89\n0x587c14\n0x587c78"]
    BB90["Block 90\n0x587ae8\n0x587af4"]
    BB91["Block 91\n0x587af8\n0x587b1c"]
    BB92["Block 92\n0x587b20\n0x587b58"]
    BB93["Block 93\n0x587b58\n0x587b58"]
    BB94["Block 94\n0x587b58\n0x587b9c"]
    BB95["Block 95\n0x5879e0\n0x5879ec"]
    BB96["Block 96\n0x5879f0\n0x587a08"]
    BB97["Block 97\n0x587a0c\n0x587a2c"]
    BB98["Block 98\n0x587a2c\n0x587a2c"]
    BB99["Block 99\n0x587a30\n0x587a34"]
    BB100["Block 100\n0x587a38\n0x587a4c"]
    BB101["Block 101\n0x587a50\n0x587a90"]
    BB102["Block 102\n0x587a90\n0x587a90"]
    BB103["Block 103\n0x587a90\n0x587ae4"]
    BB104["Block 104\n0x587978\n0x5879a4"]
    BB105["Block 105\n0x5879a4\n0x5879a4"]
    BB106["Block 106\n0x5879a4\n0x5879b8"]
    BB107["Block 107\n0x587930\n0x58795c"]
    BB108["Block 108\n0x58795c\n0x58795c"]
    BB109["Block 109\n0x58795c\n0x587974"]
    BB110["Block 110\n0x5879bc\n0x5879bc"]
    BB111["Block 111\n0x5878e4\n0x587910"]
    BB112["Block 112\n0x587910\n0x587910"]
    BB113["Block 113\n0x587910\n0x58792c"]
    BB114["Block 114\n0x5879c0\n0x5879dc"]
    BB115["Block 115\n0x587800\n0x587820"]
    BB116["Block 116\n0x587870\n0x587870"]
    BB117["Block 117\n0x587868\n0x58786c"]
    BB118["Block 118\n0x587860\n0x587864"]
    BB119["Block 119\n0x587824\n0x587828"]
    BB120["Block 120\n0x587874\n0x58788c"]
    BB121["Block 121\n0x5877d4\n0x5877f4"]
    BB122["Block 122\n0x58783c\n0x58783c"]
    BB123["Block 123\n0x587834\n0x587838"]
    BB124["Block 124\n0x58782c\n0x587830"]
    BB125["Block 125\n0x5877f8\n0x5877fc"]
    BB126["Block 126\n0x587840\n0x58785c"]
    BB127["Block 127\n0x587890\n0x587898"]
    BB128["Block 128\n0x587898\n0x587898"]
    BB129["Block 129\n0x587898\n0x5878e0"]
    BB130["Block 130\n0x588414\n0x588414"]
    BB131["Block 131\n0x588418\n0x588438"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB131
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB131
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB131
    BB3 -->|"switch case"| BB121
    BB3 -->|"switch case"| BB115
    BB3 -->|"switch case"| BB111
    BB3 -->|"switch case"| BB107
    BB3 -->|"switch case"| BB104
    BB3 -->|"switch case"| BB131
    BB3 -->|"switch case"| BB95
    BB3 -->|"switch case"| BB90
    BB3 -->|"switch case"| BB85
    BB3 -->|"switch case"| BB82
    BB3 -->|"switch case"| BB76
    BB3 -->|"switch case"| BB72
    BB3 -->|"switch case"| BB67
    BB3 -->|"switch case"| BB66
    BB3 -->|"switch case"| BB65
    BB3 -->|"switch case"| BB59
    BB3 -->|"switch case"| BB53
    BB3 -->|"switch case"| BB48
    BB3 -->|"switch case"| BB36
    BB3 -->|"switch case"| BB27
    BB3 -->|"switch case"| BB15
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB131
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB131
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB47
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB131
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB130
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB131
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB130
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB131
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB131
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB130
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB131
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB131
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB131
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB130
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB131
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB131
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB131
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB130
    BB65 -->|"fallthrough"| BB77
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB131
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB130
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB131
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB81
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB131
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB130
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB130
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB131
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB131
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB130
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB131
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB131
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB130
    BB95 -->|"branch false"| BB131
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB131
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB131
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB131
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB131
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB110
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB114
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"fallthrough"| BB130
    BB115 -->|"switch case"| BB119
    BB115 -->|"switch case"| BB118
    BB115 -->|"switch case"| BB117
    BB115 -->|"switch case"| BB116
    BB115 -->|"switch case"| BB120
    BB116 -->|"fallthrough"| BB120
    BB117 -->|"fallthrough"| BB120
    BB118 -->|"fallthrough"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB127
    BB121 -->|"switch case"| BB125
    BB121 -->|"switch case"| BB124
    BB121 -->|"switch case"| BB123
    BB121 -->|"switch case"| BB122
    BB121 -->|"switch case"| BB126
    BB122 -->|"fallthrough"| BB126
    BB123 -->|"fallthrough"| BB126
    BB124 -->|"fallthrough"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"fallthrough"| BB131
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587734 | 0x587778 | 0 | 2 |
| 1 | 0x58777c | 0x587794 | 1 | 2 |
| 2 | 0x587798 | 0x5877b0 | 1 | 2 |
| 3 | 0x5877b4 | 0x5877d0 | 1 | 22 |
| 4 | 0x58824c | 0x588268 | 1 | 2 |
| 5 | 0x588570 | 0x588570 | 1 | 1 |
| 6 | 0x58826c | 0x588270 | 1 | 2 |
| 7 | 0x588274 | 0x588278 | 1 | 1 |
| 8 | 0x588574 | 0x588574 | 2 | 1 |
| 9 | 0x588578 | 0x588590 | 2 | 2 |
| 10 | 0x588594 | 0x5885bc | 1 | 2 |
| 11 | 0x5885bc | 0x5885bc | 1 | 1 |
| 12 | 0x5885bc | 0x588664 | 2 | 2 |
| 13 | 0x588664 | 0x588664 | 1 | 1 |
| 14 | 0x588664 | 0x58869c | 2 | 1 |
| 15 | 0x58821c | 0x588238 | 1 | 2 |
| 16 | 0x58843c | 0x58843c | 1 | 1 |
| 17 | 0x58823c | 0x588240 | 1 | 2 |
| 18 | 0x588244 | 0x588248 | 1 | 1 |
| 19 | 0x588440 | 0x588440 | 2 | 1 |
| 20 | 0x588444 | 0x58845c | 2 | 2 |
| 21 | 0x588460 | 0x588488 | 1 | 2 |
| 22 | 0x588488 | 0x588488 | 1 | 1 |
| 23 | 0x588488 | 0x588530 | 2 | 2 |
| 24 | 0x588530 | 0x588530 | 1 | 1 |
| 25 | 0x588530 | 0x58856c | 2 | 1 |
| 26 | 0x5886a0 | 0x5886a4 | 2 | 1 |
| 27 | 0x5881ec | 0x588208 | 1 | 2 |
| 28 | 0x588358 | 0x588358 | 1 | 1 |
| 29 | 0x58820c | 0x588210 | 1 | 2 |
| 30 | 0x588214 | 0x588218 | 1 | 1 |
| 31 | 0x58835c | 0x58835c | 2 | 1 |
| 32 | 0x588360 | 0x588378 | 2 | 2 |
| 33 | 0x58837c | 0x5883b0 | 1 | 2 |
| 34 | 0x5883b0 | 0x5883b0 | 1 | 1 |
| 35 | 0x5883b0 | 0x588404 | 2 | 1 |
| 36 | 0x5881bc | 0x5881d8 | 1 | 2 |
| 37 | 0x58827c | 0x58827c | 1 | 1 |
| 38 | 0x5881dc | 0x5881e0 | 1 | 2 |
| 39 | 0x5881e4 | 0x5881e8 | 1 | 1 |
| 40 | 0x588280 | 0x588280 | 2 | 1 |
| 41 | 0x588284 | 0x58829c | 2 | 2 |
| 42 | 0x5882a0 | 0x5882dc | 1 | 2 |
| 43 | 0x5882dc | 0x5882dc | 1 | 1 |
| 44 | 0x5882dc | 0x5882ec | 2 | 2 |
| 45 | 0x5882ec | 0x5882ec | 1 | 1 |
| 46 | 0x5882ec | 0x588354 | 2 | 1 |
| 47 | 0x5886a8 | 0x5886b0 | 2 | 1 |
| 48 | 0x5880ec | 0x588114 | 1 | 2 |
| 49 | 0x588118 | 0x588130 | 1 | 2 |
| 50 | 0x588134 | 0x58815c | 1 | 2 |
| 51 | 0x58815c | 0x58815c | 1 | 1 |
| 52 | 0x58815c | 0x5881b0 | 2 | 1 |
| 53 | 0x588000 | 0x588028 | 1 | 2 |
| 54 | 0x58802c | 0x588044 | 1 | 2 |
| 55 | 0x588048 | 0x588060 | 1 | 2 |
| 56 | 0x588064 | 0x58808c | 1 | 2 |
| 57 | 0x58808c | 0x58808c | 1 | 1 |
| 58 | 0x58808c | 0x5880e8 | 2 | 1 |
| 59 | 0x587f10 | 0x587f38 | 1 | 2 |
| 60 | 0x587f3c | 0x587f54 | 1 | 2 |
| 61 | 0x587f58 | 0x587f70 | 1 | 2 |
| 62 | 0x587f74 | 0x587f9c | 1 | 2 |
| 63 | 0x587f9c | 0x587f9c | 1 | 1 |
| 64 | 0x587f9c | 0x587ffc | 2 | 1 |
| 65 | 0x587e64 | 0x587e7c | 1 | 1 |
| 66 | 0x587db4 | 0x587dcc | 1 | 1 |
| 67 | 0x587d94 | 0x587db0 | 1 | 1 |
| 68 | 0x587dd0 | 0x587de0 | 2 | 2 |
| 69 | 0x587de4 | 0x587e0c | 1 | 2 |
| 70 | 0x587e0c | 0x587e0c | 1 | 1 |
| 71 | 0x587e0c | 0x587e60 | 2 | 1 |
| 72 | 0x587d20 | 0x587d4c | 1 | 2 |
| 73 | 0x587d50 | 0x587d78 | 1 | 2 |
| 74 | 0x587d78 | 0x587d78 | 1 | 1 |
| 75 | 0x587d78 | 0x587d90 | 2 | 1 |
| 76 | 0x587d00 | 0x587d1c | 1 | 1 |
| 77 | 0x587e80 | 0x587e90 | 2 | 2 |
| 78 | 0x587e94 | 0x587ebc | 1 | 2 |
| 79 | 0x587ebc | 0x587ebc | 1 | 1 |
| 80 | 0x587ebc | 0x587ed0 | 2 | 1 |
| 81 | 0x587ed4 | 0x587f0c | 2 | 1 |
| 82 | 0x587c7c | 0x587ca8 | 1 | 2 |
| 83 | 0x587ca8 | 0x587ca8 | 1 | 1 |
| 84 | 0x587ca8 | 0x587cfc | 2 | 1 |
| 85 | 0x587ba0 | 0x587bb8 | 1 | 2 |
| 86 | 0x587bbc | 0x587be8 | 1 | 2 |
| 87 | 0x587bec | 0x587c14 | 1 | 2 |
| 88 | 0x587c14 | 0x587c14 | 1 | 1 |
| 89 | 0x587c14 | 0x587c78 | 2 | 1 |
| 90 | 0x587ae8 | 0x587af4 | 1 | 2 |
| 91 | 0x587af8 | 0x587b1c | 1 | 2 |
| 92 | 0x587b20 | 0x587b58 | 1 | 2 |
| 93 | 0x587b58 | 0x587b58 | 1 | 1 |
| 94 | 0x587b58 | 0x587b9c | 2 | 1 |
| 95 | 0x5879e0 | 0x5879ec | 1 | 2 |
| 96 | 0x5879f0 | 0x587a08 | 1 | 2 |
| 97 | 0x587a0c | 0x587a2c | 1 | 2 |
| 98 | 0x587a2c | 0x587a2c | 1 | 1 |
| 99 | 0x587a30 | 0x587a34 | 2 | 2 |
| 100 | 0x587a38 | 0x587a4c | 1 | 2 |
| 101 | 0x587a50 | 0x587a90 | 1 | 2 |
| 102 | 0x587a90 | 0x587a90 | 1 | 1 |
| 103 | 0x587a90 | 0x587ae4 | 2 | 1 |
| 104 | 0x587978 | 0x5879a4 | 1 | 2 |
| 105 | 0x5879a4 | 0x5879a4 | 1 | 1 |
| 106 | 0x5879a4 | 0x5879b8 | 2 | 1 |
| 107 | 0x587930 | 0x58795c | 1 | 2 |
| 108 | 0x58795c | 0x58795c | 1 | 1 |
| 109 | 0x58795c | 0x587974 | 2 | 1 |
| 110 | 0x5879bc | 0x5879bc | 2 | 1 |
| 111 | 0x5878e4 | 0x587910 | 1 | 2 |
| 112 | 0x587910 | 0x587910 | 1 | 1 |
| 113 | 0x587910 | 0x58792c | 2 | 1 |
| 114 | 0x5879c0 | 0x5879dc | 2 | 1 |
| 115 | 0x587800 | 0x587820 | 1 | 5 |
| 116 | 0x587870 | 0x587870 | 1 | 1 |
| 117 | 0x587868 | 0x58786c | 1 | 1 |
| 118 | 0x587860 | 0x587864 | 1 | 1 |
| 119 | 0x587824 | 0x587828 | 1 | 1 |
| 120 | 0x587874 | 0x58788c | 5 | 1 |
| 121 | 0x5877d4 | 0x5877f4 | 1 | 5 |
| 122 | 0x58783c | 0x58783c | 1 | 1 |
| 123 | 0x587834 | 0x587838 | 1 | 1 |
| 124 | 0x58782c | 0x587830 | 1 | 1 |
| 125 | 0x5877f8 | 0x5877fc | 1 | 1 |
| 126 | 0x587840 | 0x58785c | 5 | 1 |
| 127 | 0x587890 | 0x587898 | 2 | 2 |
| 128 | 0x587898 | 0x587898 | 1 | 1 |
| 129 | 0x587898 | 0x5878e0 | 2 | 1 |
| 130 | 0x588414 | 0x588414 | 12 | 1 |
| 131 | 0x588418 | 0x588438 | 29 | 0 |

## Assembly CFG

**Basic Blocks:** 96 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x587734\n0x58777b"]
    BB1["Block 1\n0x58777c\n0x587797"]
    BB2["Block 2\n0x587798\n0x5877b3"]
    BB3["Block 3\n0x5877b4\n0x5877bf"]
    BB4["Block 4\n0x5877c0\n0x5877cf"]
    BB5["Block 5\n0x5877d0\n0x5877d3"]
    BB6["Block 6\n0x5877d4\n0x5877df"]
    BB7["Block 7\n0x5877e0\n0x5877f3"]
    BB8["Block 8\n0x5877f4\n0x5877f7"]
    BB9["Block 9\n0x5877f8\n0x5877ff"]
    BB10["Block 10\n0x587800\n0x58780b"]
    BB11["Block 11\n0x58780c\n0x58781f"]
    BB12["Block 12\n0x587820\n0x587823"]
    BB13["Block 13\n0x587824\n0x58782b"]
    BB14["Block 14\n0x58782c\n0x587833"]
    BB15["Block 15\n0x587834\n0x58783b"]
    BB16["Block 16\n0x58783c\n0x58783f"]
    BB17["Block 17\n0x587840\n0x58785f"]
    BB18["Block 18\n0x587860\n0x587867"]
    BB19["Block 19\n0x587868\n0x58786f"]
    BB20["Block 20\n0x587870\n0x587873"]
    BB21["Block 21\n0x587874\n0x58788f"]
    BB22["Block 22\n0x587890\n0x5878e3"]
    BB23["Block 23\n0x5878e4\n0x58792f"]
    BB24["Block 24\n0x587930\n0x587977"]
    BB25["Block 25\n0x587978\n0x5879bb"]
    BB26["Block 26\n0x5879bc\n0x5879bf"]
    BB27["Block 27\n0x5879c0\n0x5879df"]
    BB28["Block 28\n0x5879e0\n0x5879ef"]
    BB29["Block 29\n0x5879f0\n0x587a0b"]
    BB30["Block 30\n0x587a0c\n0x587a37"]
    BB31["Block 31\n0x587a38\n0x587a4f"]
    BB32["Block 32\n0x587a50\n0x587ae7"]
    BB33["Block 33\n0x587ae8\n0x587af7"]
    BB34["Block 34\n0x587af8\n0x587b1f"]
    BB35["Block 35\n0x587b20\n0x587b9f"]
    BB36["Block 36\n0x587ba0\n0x587bbb"]
    BB37["Block 37\n0x587bbc\n0x587beb"]
    BB38["Block 38\n0x587bec\n0x587c7b"]
    BB39["Block 39\n0x587c7c\n0x587cff"]
    BB40["Block 40\n0x587d00\n0x587d1f"]
    BB41["Block 41\n0x587d20\n0x587d4f"]
    BB42["Block 42\n0x587d50\n0x587d93"]
    BB43["Block 43\n0x587d94\n0x587db3"]
    BB44["Block 44\n0x587db4\n0x587dcf"]
    BB45["Block 45\n0x587dd0\n0x587de3"]
    BB46["Block 46\n0x587de4\n0x587e63"]
    BB47["Block 47\n0x587e64\n0x587e7f"]
    BB48["Block 48\n0x587e80\n0x587e93"]
    BB49["Block 49\n0x587e94\n0x587ed3"]
    BB50["Block 50\n0x587ed4\n0x587f0f"]
    BB51["Block 51\n0x587f10\n0x587f3b"]
    BB52["Block 52\n0x587f3c\n0x587f57"]
    BB53["Block 53\n0x587f58\n0x587f73"]
    BB54["Block 54\n0x587f74\n0x587fff"]
    BB55["Block 55\n0x588000\n0x58802b"]
    BB56["Block 56\n0x58802c\n0x588047"]
    BB57["Block 57\n0x588048\n0x588063"]
    BB58["Block 58\n0x588064\n0x5880eb"]
    BB59["Block 59\n0x5880ec\n0x588117"]
    BB60["Block 60\n0x588118\n0x588133"]
    BB61["Block 61\n0x588134\n0x5881b3"]
    BB62["Block 62\n0x5881b4\n0x5881bb"]
    BB63["Block 63\n0x5881bc\n0x5881db"]
    BB64["Block 64\n0x5881dc\n0x5881e3"]
    BB65["Block 65\n0x5881e4\n0x5881eb"]
    BB66["Block 66\n0x5881ec\n0x58820b"]
    BB67["Block 67\n0x58820c\n0x588213"]
    BB68["Block 68\n0x588214\n0x58821b"]
    BB69["Block 69\n0x58821c\n0x58823b"]
    BB70["Block 70\n0x58823c\n0x588243"]
    BB71["Block 71\n0x588244\n0x58824b"]
    BB72["Block 72\n0x58824c\n0x58826b"]
    BB73["Block 73\n0x58826c\n0x588273"]
    BB74["Block 74\n0x588274\n0x58827b"]
    BB75["Block 75\n0x58827c\n0x58827f"]
    BB76["Block 76\n0x588280\n0x588283"]
    BB77["Block 77\n0x588284\n0x58829f"]
    BB78["Block 78\n0x5882a0\n0x588357"]
    BB79["Block 79\n0x588358\n0x58835b"]
    BB80["Block 80\n0x58835c\n0x58835f"]
    BB81["Block 81\n0x588360\n0x58837b"]
    BB82["Block 82\n0x58837c\n0x588407"]
    BB83["Block 83\n0x588408\n0x588413"]
    BB84["Block 84\n0x588414\n0x588417"]
    BB85["Block 85\n0x588418\n0x58843b"]
    BB86["Block 86\n0x58843c\n0x58843f"]
    BB87["Block 87\n0x588440\n0x588443"]
    BB88["Block 88\n0x588444\n0x58845f"]
    BB89["Block 89\n0x588460\n0x58856f"]
    BB90["Block 90\n0x588570\n0x588573"]
    BB91["Block 91\n0x588574\n0x588577"]
    BB92["Block 92\n0x588578\n0x588593"]
    BB93["Block 93\n0x588594\n0x58869f"]
    BB94["Block 94\n0x5886a0\n0x5886a7"]
    BB95["Block 95\n0x5886a8\n0x5886b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB85
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB85
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB85
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB85
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB23
    BB5 -->|"COMPUTED JUMP"| BB24
    BB5 -->|"COMPUTED JUMP"| BB25
    BB5 -->|"COMPUTED JUMP"| BB85
    BB5 -->|"COMPUTED JUMP"| BB28
    BB5 -->|"COMPUTED JUMP"| BB33
    BB5 -->|"COMPUTED JUMP"| BB36
    BB5 -->|"COMPUTED JUMP"| BB39
    BB5 -->|"COMPUTED JUMP"| BB40
    BB5 -->|"COMPUTED JUMP"| BB41
    BB5 -->|"COMPUTED JUMP"| BB43
    BB5 -->|"COMPUTED JUMP"| BB44
    BB5 -->|"COMPUTED JUMP"| BB47
    BB5 -->|"COMPUTED JUMP"| BB51
    BB5 -->|"COMPUTED JUMP"| BB55
    BB5 -->|"COMPUTED JUMP"| BB59
    BB5 -->|"COMPUTED JUMP"| BB63
    BB5 -->|"COMPUTED JUMP"| BB66
    BB5 -->|"COMPUTED JUMP"| BB69
    BB5 -->|"COMPUTED JUMP"| BB72
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB14
    BB8 -->|"COMPUTED JUMP"| BB15
    BB8 -->|"COMPUTED JUMP"| BB16
    BB8 -->|"COMPUTED JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB18
    BB12 -->|"COMPUTED JUMP"| BB19
    BB12 -->|"COMPUTED JUMP"| BB20
    BB12 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB83
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB83
    BB28 -->|"CONDITIONAL JUMP"| BB85
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB85
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB85
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB85
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB85
    BB33 -->|"CONDITIONAL JUMP"| BB85
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB85
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB83
    BB36 -->|"CONDITIONAL JUMP"| BB85
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB85
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB83
    BB39 -->|"UNCONDITIONAL JUMP"| BB83
    BB40 -->|"UNCONDITIONAL JUMP"| BB48
    BB41 -->|"CONDITIONAL JUMP"| BB85
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB50
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB85
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB83
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB85
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB83
    BB51 -->|"CONDITIONAL JUMP"| BB85
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB85
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB85
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB62
    BB55 -->|"CONDITIONAL JUMP"| BB85
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB85
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB85
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB62
    BB59 -->|"CONDITIONAL JUMP"| BB85
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB85
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB83
    BB63 -->|"CONDITIONAL JUMP"| BB75
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB77
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB76
    BB66 -->|"CONDITIONAL JUMP"| BB79
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB81
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB80
    BB69 -->|"CONDITIONAL JUMP"| BB86
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB88
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB87
    BB72 -->|"CONDITIONAL JUMP"| BB90
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB92
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB91
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB85
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB95
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB85
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB85
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB84
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587734 | 0x58777b | 18 |
| 1 | 0x58777c | 0x587797 | 7 |
| 2 | 0x587798 | 0x5877b3 | 7 |
| 3 | 0x5877b4 | 0x5877bf | 3 |
| 4 | 0x5877c0 | 0x5877cf | 4 |
| 5 | 0x5877d0 | 0x5877d3 | 1 |
| 6 | 0x5877d4 | 0x5877df | 3 |
| 7 | 0x5877e0 | 0x5877f3 | 5 |
| 8 | 0x5877f4 | 0x5877f7 | 1 |
| 9 | 0x5877f8 | 0x5877ff | 2 |
| 10 | 0x587800 | 0x58780b | 3 |
| 11 | 0x58780c | 0x58781f | 5 |
| 12 | 0x587820 | 0x587823 | 1 |
| 13 | 0x587824 | 0x58782b | 2 |
| 14 | 0x58782c | 0x587833 | 2 |
| 15 | 0x587834 | 0x58783b | 2 |
| 16 | 0x58783c | 0x58783f | 1 |
| 17 | 0x587840 | 0x58785f | 8 |
| 18 | 0x587860 | 0x587867 | 2 |
| 19 | 0x587868 | 0x58786f | 2 |
| 20 | 0x587870 | 0x587873 | 1 |
| 21 | 0x587874 | 0x58788f | 7 |
| 22 | 0x587890 | 0x5878e3 | 21 |
| 23 | 0x5878e4 | 0x58792f | 19 |
| 24 | 0x587930 | 0x587977 | 18 |
| 25 | 0x587978 | 0x5879bb | 17 |
| 26 | 0x5879bc | 0x5879bf | 1 |
| 27 | 0x5879c0 | 0x5879df | 8 |
| 28 | 0x5879e0 | 0x5879ef | 4 |
| 29 | 0x5879f0 | 0x587a0b | 7 |
| 30 | 0x587a0c | 0x587a37 | 11 |
| 31 | 0x587a38 | 0x587a4f | 6 |
| 32 | 0x587a50 | 0x587ae7 | 38 |
| 33 | 0x587ae8 | 0x587af7 | 4 |
| 34 | 0x587af8 | 0x587b1f | 10 |
| 35 | 0x587b20 | 0x587b9f | 32 |
| 36 | 0x587ba0 | 0x587bbb | 7 |
| 37 | 0x587bbc | 0x587beb | 12 |
| 38 | 0x587bec | 0x587c7b | 36 |
| 39 | 0x587c7c | 0x587cff | 33 |
| 40 | 0x587d00 | 0x587d1f | 8 |
| 41 | 0x587d20 | 0x587d4f | 12 |
| 42 | 0x587d50 | 0x587d93 | 17 |
| 43 | 0x587d94 | 0x587db3 | 8 |
| 44 | 0x587db4 | 0x587dcf | 7 |
| 45 | 0x587dd0 | 0x587de3 | 5 |
| 46 | 0x587de4 | 0x587e63 | 32 |
| 47 | 0x587e64 | 0x587e7f | 7 |
| 48 | 0x587e80 | 0x587e93 | 5 |
| 49 | 0x587e94 | 0x587ed3 | 16 |
| 50 | 0x587ed4 | 0x587f0f | 15 |
| 51 | 0x587f10 | 0x587f3b | 11 |
| 52 | 0x587f3c | 0x587f57 | 7 |
| 53 | 0x587f58 | 0x587f73 | 7 |
| 54 | 0x587f74 | 0x587fff | 35 |
| 55 | 0x588000 | 0x58802b | 11 |
| 56 | 0x58802c | 0x588047 | 7 |
| 57 | 0x588048 | 0x588063 | 7 |
| 58 | 0x588064 | 0x5880eb | 34 |
| 59 | 0x5880ec | 0x588117 | 11 |
| 60 | 0x588118 | 0x588133 | 7 |
| 61 | 0x588134 | 0x5881b3 | 32 |
| 62 | 0x5881b4 | 0x5881bb | 2 |
| 63 | 0x5881bc | 0x5881db | 8 |
| 64 | 0x5881dc | 0x5881e3 | 2 |
| 65 | 0x5881e4 | 0x5881eb | 2 |
| 66 | 0x5881ec | 0x58820b | 8 |
| 67 | 0x58820c | 0x588213 | 2 |
| 68 | 0x588214 | 0x58821b | 2 |
| 69 | 0x58821c | 0x58823b | 8 |
| 70 | 0x58823c | 0x588243 | 2 |
| 71 | 0x588244 | 0x58824b | 2 |
| 72 | 0x58824c | 0x58826b | 8 |
| 73 | 0x58826c | 0x588273 | 2 |
| 74 | 0x588274 | 0x58827b | 2 |
| 75 | 0x58827c | 0x58827f | 1 |
| 76 | 0x588280 | 0x588283 | 1 |
| 77 | 0x588284 | 0x58829f | 7 |
| 78 | 0x5882a0 | 0x588357 | 46 |
| 79 | 0x588358 | 0x58835b | 1 |
| 80 | 0x58835c | 0x58835f | 1 |
| 81 | 0x588360 | 0x58837b | 7 |
| 82 | 0x58837c | 0x588407 | 35 |
| 83 | 0x588408 | 0x588413 | 3 |
| 84 | 0x588414 | 0x588417 | 1 |
| 85 | 0x588418 | 0x58843b | 9 |
| 86 | 0x58843c | 0x58843f | 1 |
| 87 | 0x588440 | 0x588443 | 1 |
| 88 | 0x588444 | 0x58845f | 7 |
| 89 | 0x588460 | 0x58856f | 68 |
| 90 | 0x588570 | 0x588573 | 1 |
| 91 | 0x588574 | 0x588577 | 1 |
| 92 | 0x588578 | 0x588593 | 7 |
| 93 | 0x588594 | 0x58869f | 67 |
| 94 | 0x5886a0 | 0x5886a7 | 2 |
| 95 | 0x5886a8 | 0x5886b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 3 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 15 | 19 |
| 15 | 20 |
| 20 | 21 |
| 3 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 27 | 31 |
| 27 | 32 |
| 32 | 33 |
| 3 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 36 | 40 |
| 36 | 41 |
| 41 | 42 |
| 3 | 48 |
| 48 | 49 |
| 49 | 50 |
| 3 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 3 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 3 | 65 |
| 3 | 66 |
| 3 | 67 |
| 3 | 68 |
| 68 | 69 |
| 3 | 72 |
| 72 | 73 |
| 3 | 76 |
| 3 | 77 |
| 77 | 78 |
| 3 | 82 |
| 3 | 85 |
| 85 | 86 |
| 86 | 87 |
| 3 | 90 |
| 90 | 91 |
| 91 | 92 |
| 3 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 100 | 101 |
| 3 | 104 |
| 3 | 107 |
| 3 | 111 |
| 3 | 115 |
| 115 | 116 |
| 115 | 117 |
| 115 | 118 |
| 115 | 119 |
| 115 | 120 |
| 3 | 121 |
| 121 | 122 |
| 121 | 123 |
| 121 | 124 |
| 121 | 125 |
| 121 | 126 |
| 3 | 127 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 22 | 0..21 | 121, 115, 111, 107, 104, 131, 95, 90, 85, 82, 76, 72, 67, 66, 65, 59, 53, 48,... | out_edges=22 |
| cfg_multiway | 115 | — | 5 | 0..4 | 119, 118, 117, 116, 120 | out_edges=5 |
| cfg_multiway | 121 | — | 5 | 0..4 | 125, 124, 123, 122, 126 | out_edges=5 |
| indirect_branch | 3 | 0x5877d0 | None | unknown |  | branchind_only |
| jump_table_candidate | 121 | 0x5877f4 | None | unknown |  | LOAD |
| jump_table_candidate | 115 | 0x587820 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | fParam1 | float |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    ProcessNitro_caller["ProcessNitro"]
    ProcessNitro_caller --> AddAudioEvent
    ProcessDummyStateTransition_caller["ProcessDummyStateTransition"]
    ProcessDummyStateTransition_caller --> AddAudioEvent
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> AddAudioEvent
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    None_callee[""]
    AddAudioEvent -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    AddAudioEvent -->|"call"| AudioLog10_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    AddAudioEvent -->|"call"| RegisterWithPhysicalEntity_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    AddAudioEvent -->|"call"| RegisterWithPhysicalEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    AddAudioEvent -->|"call"| RegisterWithPhysicalEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    AddAudioEvent -->|"call"| RegisterWithPhysicalEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    AddAudioEvent -->|"call"| _CAESound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessNitro` | `CAEVehicleAudioEntity` | `0x58f87c` |
| `ProcessDummyStateTransition` | `CAEVehicleAudioEntity` | `0x58fb00` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x587770` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58778c` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5877a8` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5878d0` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5879d8` | No | Yes | Initialise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x587a24` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x587a64` | No | Yes | AudioLog10 |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x587ac8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x587ad8` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x587b14` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x587b2c` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x587b80` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x587bb0` | No | Yes | IsSoundBankLoaded |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x587be0` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x587c40` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x587c70` | No | Yes | RegisterWithPhysicalEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x587cdc` | No | Yes | Initialise |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x587d44` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x587dd8` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x587e38` | No | Yes | Initialise |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x587e88` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x587ef0` | No | Yes | Initialise |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x587f30` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x587f4c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x587f68` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x587fc4` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x587ff4` | No | Yes | RegisterWithPhysicalEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x588020` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x58803c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x588058` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5880b4` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5880e0` | No | Yes | RegisterWithPhysicalEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x58810c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x588128` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x588184` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5881ac` | No | Yes | RegisterWithPhysicalEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x588294` | No | Yes | IsSoundBankLoaded |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5882b8` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x588328` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x588370` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x588384` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5883d8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x588414` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x58841c` | No | Yes | ~CAESound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x588454` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5884b8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5884f8` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x588504` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x588558` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x588588` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5885ec` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x58862c` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x588638` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x58868c` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b38` | — | — | DATA | No | Yes |
| `0x33151c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877028` | — | — | INDIRECTION | No | Yes |
| `0x8c9cc8` | — | — | DATA | No | Yes |
| `0x58f8dc` | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fb84` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fdbc` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d31c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
