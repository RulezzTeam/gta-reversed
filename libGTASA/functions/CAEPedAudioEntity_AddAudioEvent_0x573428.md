# Function: `AddAudioEvent`

> **Qualified Name:** `CAEPedAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573428` |
| **Signature** | `void AddAudioEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x573428` .. `0x5736db` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:139
DWARF DIE: 8acc94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x573428
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void AddAudioEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandlePedHit @ 0x574114 | CAEPedAudioEntity
 * CALLEE: HandlePedJacked @ 0x57477c | CAEPedAudioEntity
 * CALLEE: HandleFootstepEvent @ 0x5736dc | CAEPedAudioEntity
 * CALLEE: HandleSkateEvent @ 0x573c34 | CAEPedAudioEntity
 * CALLEE: HandleLandingEvent @ 0x573d78 | CAEPedAudioEntity
 * CALLEE: HandleSwimSplash @ 0x574ac0 | CAEPedAudioEntity
 * CALLEE: HandlePedSwing @ 0x573ef4 | CAEPedAudioEntity
 * CALLEE: HandleSwimWake @ 0x574bc8 | CAEPedAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: char | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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
/* AEPedAudioEntity.cpp:139
   DWARF DIE: 8acc94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent,
   float fVolumeOffsetdB, float fRelativeFrequency, CPhysical * pTargetPhysical, UInt8
   TargetSurfaceType, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs) */

void __thiscall
CAEPedAudioEntity::AddAudioEvent
          (CAEPedAudioEntity *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,
          float fRelativeFrequency,CPhysical *pTargetPhysical,UInt8 TargetSurfaceType,
          tAudioEvent SecondaryAudioEvent,UInt32 PlayDelayMs)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  Bool8 BVar3;
  Int16 IVar4;
  Int32 IVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector Position;
  CVector Position_00;
  CAESound CStack_c0;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: Int16 SoundID@[???] */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  if ((this->m_bInitialised != '\0') && (this->m_pParentPed != (CPed *)0x0)) {
    switch(AudioEvent) {
    case 0x36:
    case 0x37:
      HandleFootstepEvent(this,AudioEvent,fVolumeOffsetdB,fRelativeFrequency,TargetSurfaceType);
      break;
    case 0x38:
    case 0x39:
      HandleSkateEvent(this,AudioEvent,fVolumeOffsetdB,fRelativeFrequency);
      break;
    case 0x3a:
    case 0x3b:
      HandleLandingEvent(this,AudioEvent);
      break;
    case 0x3c:
      HandlePedSwing(this,0x3c,SecondaryAudioEvent,PlayDelayMs);
      break;
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
      HandlePedHit(this,AudioEvent,pTargetPhysical,TargetSurfaceType,fVolumeOffsetdB,PlayDelayMs);
      break;
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
      HandlePedJacked(this,AudioEvent);
      break;
    case 0x4a:
    case 0x4b:
      HandleSwimSplash(this,AudioEvent);
      break;
    case 0x4c:
      HandleSwimWake(this,0x4c);
      break;
    case 0x77:
      cVar2 = CAEAudioEntity::m_pAudioEventVolumes[0x77];
      BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
      if ((BVar3 != '\0') &&
         (IVar4 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                            (&AESoundManager,0x77,&this->super_CAEAudioEntity), IVar4 == 0)) {
        if (pTargetPhysical == (CPhysical *)0x0) {
          fVar9 = 0.0;
          fVar8 = 0.0;
          fVar7 = 0.0;
        }
        else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar6 = (pTargetPhysical->super_CEntity).super_CPlaceable.m_pMat;
          pCVar1 = &(pTargetPhysical->super_CEntity).super_CPlaceable.m_transform;
          if (pCVar6 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar6->tx;
          }
          fVar7 = (pCVar1->m_translate).super_RwV3d.x;
          fVar8 = (pCVar1->m_translate).super_RwV3d.y;
          fVar9 = (pCVar1->m_translate).super_RwV3d.z;
        }
        fVar10 = 0.0;
        Position.super_RwV3d.y = fVar8;
        Position.super_RwV3d.x = fVar7;
        Position.super_RwV3d.z = fVar9;
        CAESound::Initialise
                  (&CStack_c0,2,0x1d,&this->super_CAEAudioEntity,Position,
                   (float)(int)cVar2 + fVolumeOffsetdB,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
        CStack_c0.m_FrequencyVariance = 0.060000002;
        CStack_c0.m_RollOffFactor = 1.5;
        CStack_c0.m_AudioEvent = 0x77;
        CStack_c0.m_RelativeFrequency = fRelativeFrequency;
        CAESoundManager::RequestNewSound(&AESoundManager,&CStack_c0);
        IVar4 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                          (&AESoundManager,0x79,&this->super_CAEAudioEntity);
        if (IVar4 == 0) {
          IVar5 = CAEAudioUtility::GetRandomNumberInRange(0x2f,0x31);
          fVar8 = 0.0;
          fVar7 = 0.0;
          if (pTargetPhysical != (CPhysical *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar6 = (pTargetPhysical->super_CEntity).super_CPlaceable.m_pMat;
            pCVar1 = &(pTargetPhysical->super_CEntity).super_CPlaceable.m_transform;
            if (pCVar6 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar6->tx;
            }
            fVar7 = (pCVar1->m_translate).super_RwV3d.x;
            fVar8 = (pCVar1->m_translate).super_RwV3d.y;
            fVar10 = (pCVar1->m_translate).super_RwV3d.z;
          }
          Position_00.super_RwV3d.y = fVar8;
          Position_00.super_RwV3d.x = fVar7;
          Position_00.super_RwV3d.z = fVar10;
          CAESound::Initialise
                    (&CStack_c0,2,(Int16)IVar5,&this->super_CAEAudioEntity,Position_00,
                     (float)(int)cVar2 + fVolumeOffsetdB,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
          CStack_c0.m_FrequencyVariance = 0.060000002;
          CStack_c0.m_RollOffFactor = 1.5;
          CStack_c0.m_AudioEvent = 0x79;
          CStack_c0.m_RelativeFrequency = fRelativeFrequency;
          CAESoundManager::RequestNewSound(&AESoundManager,&CStack_c0);
        }
      }
    }
  }
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573428` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x573428` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x573428` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x573428` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x573428` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x573448` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x57344c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x57344c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57345c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x57345c` | **CBRANCH** | `` | `(ram, 0x5736b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x573460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x573460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x573464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x573464` | **CBRANCH** | `` | `(ram, 0x5736b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x573484` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 15 | `0x573498` | **CALL** | `` | `(ram, 0x574114, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 16 | `0x573498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x573498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x573498` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x573498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x573498` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x573498` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x57349c` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 23 | `0x5734a4` | **CALL** | `` | `(ram, 0x57477c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 24 | `0x5734a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5734a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5734a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5734a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5734a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5734a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5734a8` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 31 | `0x5734bc` | **CALL** | `` | `(ram, 0x5736dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 32 | `0x5734bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5734bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5734bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5734bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5734bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5734bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5734c0` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 39 | `0x5734d0` | **CALL** | `` | `(ram, 0x573c34, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 40 | `0x5734d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5734d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5734d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5734d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5734d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5734d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5734d4` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 47 | `0x5734dc` | **CALL** | `` | `(ram, 0x573d78, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 48 | `0x5734dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5734dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5734dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5734dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5734dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5734dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5734e0` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 55 | `0x5734e8` | **CALL** | `` | `(ram, 0x574ac0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 56 | `0x5734e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5734e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5734e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5734e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5734e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5734e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5734ec` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 63 | `0x573500` | **CALL** | `` | `(ram, 0x573ef4, 8), (register, 0x4000, 8), (const, 0x3c, 4), (registe...` | Direct function call |
| 64 | `0x573500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x573500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x573500` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x573500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x573500` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x573500` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x573504` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 71 | `0x573510` | **CALL** | `` | `(ram, 0x574bc8, 8), (register, 0x4000, 8), (const, 0x4c, 4)` | Direct function call |
| 72 | `0x573510` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x573510` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x573510` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x573510` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x573510` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x573510` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x573514` | **BRANCH** | `` | `(ram, 0x5736b8, 1)` | Unconditional jump to target address |
| 79 | `0x573530` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x77, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x573530` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x573538` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0x27, 2), (const...` | Direct function call |
| 82 | `0x573538` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x573538` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x573538` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x573538` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x573538` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x573538` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x573538` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x573540` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x573540` | **CBRANCH** | `` | `(ram, 0x5736b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x573554` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000152, 8), (const, 0x77, 2), (uniqu...` | Direct function call |
| 92 | `0x573554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x573554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x573554` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x573554` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x573554` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x573554` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x573554` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x573554` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x57355c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 101 | `0x57355c` | **CBRANCH** | `` | `(ram, 0x5736b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x573560` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 103 | `0x573560` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 104 | `0x573564` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 105 | `0x573568` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x573568` | **CBRANCH** | `` | `(ram, 0x57358c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x57356c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x57356c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57356c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x57356c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x573570` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x573570` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x573570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x573574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x573578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x57357c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x57357c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000033a, 8), (unique, 0x10000342, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x57357c` | **COPY** | `(unique, 0x1000033a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 119 | `0x57357c` | **COPY** | `(unique, 0x10000342, 8)` | `(unique, 0x1000035a, 8)` | Direct copy/assignment of a value |
| 120 | `0x57357c` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x573580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 122 | `0x573580` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x573580` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x573580` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x573580` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x573580` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x573580` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x573580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x573584` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x573584` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x573584` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x573584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x573588` | **BRANCH** | `` | `(ram, 0x573598, 1)` | Unconditional jump to target address |
| 134 | `0x57358c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x573590` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x573594` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x573598` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x573598` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x573598` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5735c8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x5735cc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x1d...` | Direct function call |
| 142 | `0x5735cc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 143 | `0x5735cc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 144 | `0x5735cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5735cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5735cc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 147 | `0x5735cc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 148 | `0x5735cc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 149 | `0x5735cc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x5735e4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 151 | `0x5735e8` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 152 | `0x5735ec` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 153 | `0x573600` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000015a, 8), (register, 0x8, 8)` | Direct function call |
| 154 | `0x573600` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x573600` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x573600` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x573600` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000034a, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x573600` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x573600` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x573600` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x573600` | **COPY** | `(unique, 0x1000034a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 162 | `0x573610` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000162, 8), (const, 0x79, 2), (uniqu...` | Direct function call |
| 163 | `0x573610` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x573610` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x573610` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x573610` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x573610` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x573610` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x573610` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x573610` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x573618` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 172 | `0x573618` | **CBRANCH** | `` | `(ram, 0x5736b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x573624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x2f, 4), (const, 0x31, 4)` | Direct function call |
| 174 | `0x573624` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x573624` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x573624` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x573624` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x573624` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x573624` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57362c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x573630` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x573634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x573634` | **CBRANCH** | `` | `(ram, 0x573654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x573638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x573638` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x573638` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x573638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x57363c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x57363c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x57363c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x573640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x573644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x573648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x573648` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032a, 8), (unique, 0x10000332, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x573648` | **COPY** | `(unique, 0x1000032a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 196 | `0x573648` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x10000372, 8)` | Direct copy/assignment of a value |
| 197 | `0x573648` | **CAST** | `(unique, 0x10000372, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x57364c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 199 | `0x57364c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 200 | `0x57364c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x57364c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x57364c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x57364c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x57364c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x57364c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x573650` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x573650` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x573650` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x573650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x573654` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x573654` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x573654` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x573684` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (register, 0...` | Direct function call |
| 214 | `0x573684` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 215 | `0x573684` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 216 | `0x573684` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x573684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x573684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x573684` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x573684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x573684` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x573684` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x573684` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 224 | `0x573684` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 225 | `0x573684` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 226 | `0x573684` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x57369c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 228 | `0x5736a0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 229 | `0x5736a4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x79, 4)` | Direct copy/assignment of a value |
| 230 | `0x5736b4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000016a, 8), (register, 0x8, 8)` | Direct function call |
| 231 | `0x5736b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5736b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5736b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5736b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000034e, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5736b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5736b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5736b4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5736b4` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 239 | `0x5736b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5736b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5736b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5736b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5736b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5736b8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5736bc` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 246 | `0x5736bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5736bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5736bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5736bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5736bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5736bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5736d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 253 | `0x5736d8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 609 | 2311 | 1702 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 606 | 2321 | 1715 |
| pCVar1 | (unique, 0x1000032a, 8) | ? | — | 606 | 2357 | 1751 |
| pCVar1 | (unique, 0x10000332, 8) | ? | — | 606 | 2358 | 1752 |
| pCVar1 | (unique, 0x1000033a, 8) | ? | — | 609 | 2359 | 1750 |
| pCVar1 | (unique, 0x10000342, 8) | ? | — | 609 | 2360 | 1751 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 31 | 2041 | 2010 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2035 | 2041 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2034 | 2041 | 7 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2039 | 2041 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2038 | 2041 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2037 | 2041 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2033 | 2041 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2036 | 2041 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2032 | 2041 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2024 | 2041 | 17 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2025 | 2041 | 16 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2026 | 2027 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2027 | 2028 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2028 | 2041 | 13 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2029 | 2030 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2030 | 2031 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2031 | 2041 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2040 | 2041 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2040 | 2040 | 0 |
| BVar3 | (register, 0x4000, 1) | ? | — | 141 | 144 | 3 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 136 | 1050 | 914 |
| IVar5 | (register, 0x4000, 4) | ? | — | 291 | 867 | 576 |
| IVar4 | (register, 0x4000, 2) | ? | — | 152 | 155 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 283 | 286 | 3 |
| this | (register, 0x4000, 8) | ? | — | 432 | 2368 | 1936 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 85 | 483 | 398 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1967 | 2353 | 386 |
| fVar7 | (register, 0x5000, 4) | ? | — | 200 | 1967 | 1767 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1967 | 1968 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2008 | 2356 | 348 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1069 | 2008 | 939 |
| fVar7 | (register, 0x5000, 4) | ? | — | 338 | 2008 | 1670 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 170 | 2307 | 2137 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 308 | 2317 | 2009 |
| Position_00 | (VARIABLE, 0x0, 12) | ? | — | 388 | 533 | 145 |
| fRelativeFrequency | (register, 0x5020, 4) | ? | — | 472 | 2362 | 1890 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 255 | 527 | 272 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 162 | 483 | 321 |
| TargetSurfaceType | (register, 0x4018, 1) | ? | — | 449 | 483 | 34 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1975 | 2351 | 376 |
| fVar9 | (register, 0x5040, 4) | ? | — | 212 | 1975 | 1763 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1975 | 1976 | 1 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1971 | 2352 | 381 |
| fVar8 | (register, 0x5020, 4) | ? | — | 206 | 1971 | 1765 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1971 | 1972 | 1 |
| fVar8 | (register, 0x5020, 4) | ? | — | 2003 | 2355 | 352 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1176 | 2003 | 827 |
| fVar8 | (register, 0x5020, 4) | ? | — | 344 | 2003 | 1659 |
| pTargetPhysical | (register, 0x4010, 8) | ? | — | 167 | 2315 | 2148 |
| PlayDelayMs | (register, 0x4028, 4) | ? | — | 449 | 458 | 9 |
| SecondaryAudioEvent | (register, 0x4020, 4) | ? | — | 458 | 458 | 0 |
| fVar10 | (register, 0x5140, 4) | ? | — | 2014 | 2354 | 340 |
| fVar10 | (register, 0x5140, 4) | ? | — | 1882 | 2014 | 132 |
| fVar10 | (register, 0x5140, 4) | ? | — | 350 | 2014 | 1664 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fRelativeFrequency | float | 1 |
| fVolumeOffsetdB | float | 1 |
| TargetSurfaceType | typedef UInt8 uchar | 1 |
| pTargetPhysical | CPhysical * | 1 |
| PlayDelayMs | typedef UInt32 dword | 1 |
| SecondaryAudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x57357c | PTRSUB@0x573580, PTRSUB@0x573580, PTRSUB@0x573584 |
| pCVar1 | (unique, 0x3b500, 8) | 0x573648 | PTRSUB@0x57364c, PTRSUB@0x57364c, PTRSUB@0x573650 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x5736b8 | INDIRECT@0x5736bc |
| fVar7 | (register, 0x5000, 4) | 0x573598 | COPY@0x5735cc |
| fVar7 | (register, 0x5000, 4) | 0x573654 | COPY@0x573684 |
| fVar9 | (register, 0x5040, 4) | 0x573598 | COPY@0x5735cc |
| fVar8 | (register, 0x5020, 4) | 0x573598 | COPY@0x5735cc |
| fVar8 | (register, 0x5020, 4) | 0x573654 | COPY@0x573684 |
| fVar10 | (register, 0x5140, 4) | 0x573654 | COPY@0x573684 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 164

## Decompiler AST

Nodes: 534 | Edges: 533

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x573428 | — |
| block_1 | BlockNode | B1 | 0x573460 | — |
| block_2 | BlockNode | B2 | 0x573468 | — |
| block_3 | BlockNode | B3 | 0x573518 | — |
| block_4 | BlockNode | B4 | 0x573544 | — |
| block_5 | BlockNode | B5 | 0x573560 | — |
| block_6 | BlockNode | B6 | 0x57358c | — |
| block_7 | BlockNode | B7 | 0x57356c | — |
| block_8 | BlockNode | B8 | 0x57357c | — |
| block_9 | BlockNode | B9 | 0x57357c | — |
| block_10 | BlockNode | B10 | 0x573598 | — |
| block_11 | BlockNode | B11 | 0x57361c | — |
| block_12 | BlockNode | B12 | 0x573638 | — |
| block_13 | BlockNode | B13 | 0x573648 | — |
| block_14 | BlockNode | B14 | 0x573648 | — |
| block_15 | BlockNode | B15 | 0x573654 | — |
| block_16 | BlockNode | B16 | 0x573508 | — |
| block_17 | BlockNode | B17 | 0x5734e4 | — |
| block_18 | BlockNode | B18 | 0x5734a0 | — |
| block_19 | BlockNode | B19 | 0x573488 | — |
| block_20 | BlockNode | B20 | 0x5734f0 | — |
| block_21 | BlockNode | B21 | 0x5734d8 | — |
| block_22 | BlockNode | B22 | 0x5734c4 | — |
| block_23 | BlockNode | B23 | 0x5734ac | — |
| block_24 | BlockNode | B24 | 0x5736b8 | — |
| stmt_0 | StmtNode | assignment | 0x573428 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x573428 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x573428 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x573428 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x573428 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x573448 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x57344c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57344c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57345c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x57345c | 9 |
| expr_19 | ExprNode | None (ram, 0x5736b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x573460 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x573460 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x573464 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x573464 | 13 |
| expr_27 | ExprNode | None (ram, 0x5736b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x573484 | 14 |
| expr_29 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | call | 0x573498 | 15 |
| expr_31 | ExprNode | None (ram, 0x574114, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_32 | StmtNode | assignment | 0x573498 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x573498 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x573498 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1c1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x573498 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x573498 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1c1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x573498 | 21 |
| expr_43 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1c1, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x57349c | 22 |
| expr_45 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5734a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x57477c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5734a4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5734a4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5734a4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5734a4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5734a4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1b8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5734a4 | 29 |
| expr_59 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5734a8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5734bc | 31 |
| expr_63 | ExprNode | None (ram, 0x5736dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_64 | StmtNode | assignment | 0x5734bc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1e3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5734bc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5734bc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1e3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5734bc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5734bc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1e3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5734bc | 37 |
| expr_75 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1e3, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5734c0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_78 | StmtNode | call | 0x5734d0 | 39 |
| expr_79 | ExprNode | None (ram, 0x573c34, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_80 | StmtNode | assignment | 0x5734d0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1d8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5734d0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1d8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5734d0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1d8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5734d0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1d8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5734d0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1d8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5734d0 | 45 |
| expr_91 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1d8, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5734d4 | 46 |
| expr_93 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5734dc | 47 |
| expr_95 | ExprNode | None (ram, 0x573d78, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5734dc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5734dc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5734dc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5734dc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5734dc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1ce, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5734dc | 53 |
| expr_107 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ce, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5734e0 | 54 |
| expr_109 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_110 | StmtNode | call | 0x5734e8 | 55 |
| expr_111 | ExprNode | None (ram, 0x574ac0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5734e8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1b4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5734e8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5734e8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5734e8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5734e8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1b4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5734e8 | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b4, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5734ec | 62 |
| expr_125 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_126 | StmtNode | call | 0x573500 | 63 |
| expr_127 | ExprNode | None (ram, 0x573ef4, 8), (register, 0x4000, 8), (const, 0x3c, 4), (register, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x573500 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1ca, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x573500 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1ca, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x573500 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x573500 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ca, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x573500 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1ca, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x573500 | 69 |
| expr_139 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ca, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x573504 | 70 |
| expr_141 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_142 | StmtNode | call | 0x573510 | 71 |
| expr_143 | ExprNode | None (ram, 0x574bc8, 8), (register, 0x4000, 8), (const, 0x4c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x573510 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x573510 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x573510 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x573510 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x573510 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x573510 | 77 |
| expr_155 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x573514 | 78 |
| expr_157 | ExprNode | None (ram, 0x5736b8, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x573530 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x77, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x573530 | 80 |
| expr_161 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | call | 0x573538 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x573538 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x8d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x573538 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x573538 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x573538 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x573538 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x573538 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x573538 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x573540 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x573540 | 90 |
| expr_181 | ExprNode | None (ram, 0x5736b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x573554 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000152, 8), (const, 0x... | — | — |
| stmt_184 | StmtNode | assignment | 0x573554 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x98, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x573554 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x573554 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x573554 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x573554 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x573554 | 97 |
| expr_195 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x573554 | 98 |
| expr_197 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x573554 | 99 |
| expr_199 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57355c | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x57355c | 101 |
| expr_203 | ExprNode | None (ram, 0x5736b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x573560 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x573560 | 103 |
| expr_207 | ExprNode | (register, 0x40a8, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x573564 | 104 |
| expr_209 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x573568 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x573568 | 106 |
| expr_213 | ExprNode | None (ram, 0x57358c, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | load | 0x57356c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x57356c | 108 |
| expr_217 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57356c | 109 |
| expr_219 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57356c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024a, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x573570 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x573570 | 112 |
| expr_225 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x573570 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x573574 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x573578 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x57357c | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x57357c | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x57357c | 118 |
| expr_237 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x57357c | 119 |
| expr_239 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000035a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x57357c | 120 |
| expr_241 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | load | 0x573580 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_244 | StmtNode | load | 0x573580 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x573580 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x573580 | 124 |
| expr_249 | ExprNode | (unique, 0x100001da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x573580 | 125 |
| expr_251 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x573580 | 126 |
| expr_253 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x573580 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x573580 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x573584 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x573584 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x573584 | 131 |
| expr_263 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x573584 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x573588 | 133 |
| expr_267 | ExprNode | None (ram, 0x573598, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x57358c | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x573590 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x573594 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x573598 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x573598 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x573598 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5735c8 | 140 |
| expr_281 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | call | 0x5735cc | 141 |
| expr_283 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x1d, 2... | — | — |
| stmt_284 | StmtNode | assignment | 0x5735cc | 142 |
| expr_285 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5735cc | 143 |
| expr_287 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5735cc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5735cc | 145 |
| expr_291 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5735cc | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5735cc | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5735cc | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5735cc | 149 |
| expr_299 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5735e4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x3d75c290, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5735e8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5735ec | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x77, 4) | — | — |
| stmt_306 | StmtNode | call | 0x573600 | 153 |
| expr_307 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000015a, 8), (register, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x573600 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x116, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x573600 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x116, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x573600 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x116, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x573600 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000034a, 4), (const, 0x116, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x573600 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x116, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x573600 | 159 |
| expr_319 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x116, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x573600 | 160 |
| expr_321 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x573600 | 161 |
| expr_323 | ExprNode | (unique, 0x1000034a, 4) (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | call | 0x573610 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000162, 8), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x573610 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x573610 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x573610 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x573610 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x573610 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x573610 | 168 |
| expr_337 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x11b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x573610 | 169 |
| expr_339 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x573610 | 170 |
| expr_341 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x573618 | 171 |
| expr_343 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | branch | 0x573618 | 172 |
| expr_345 | ExprNode | None (ram, 0x5736b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_346 | StmtNode | call | 0x573624 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x2f, 4), (const, 0x31, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x573624 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x123, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x573624 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x123, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x573624 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x123, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x573624 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x123, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x573624 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x123, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x573624 | 179 |
| expr_359 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x123, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57362c | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x573630 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x573634 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x573634 | 183 |
| expr_367 | ExprNode | None (ram, 0x573654, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | load | 0x573638 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x573638 | 185 |
| expr_371 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x573638 | 186 |
| expr_373 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x573638 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000292, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x57363c | 188 |
| expr_377 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x57363c | 189 |
| expr_379 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x57363c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x573640 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x573644 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x573648 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x573648 | 194 |
| expr_389 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032a, 8), (unique, 0x10000332, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x573648 | 195 |
| expr_391 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x573648 | 196 |
| expr_393 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000372, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x573648 | 197 |
| expr_395 | ExprNode | (unique, 0x10000372, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | load | 0x57364c | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_398 | StmtNode | load | 0x57364c | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x57364c | 200 |
| expr_401 | ExprNode | (unique, 0x10000222, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x57364c | 201 |
| expr_403 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x57364c | 202 |
| expr_405 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x57364c | 203 |
| expr_407 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x57364c | 204 |
| expr_409 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x57364c | 205 |
| expr_411 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | load | 0x573650 | 206 |
| expr_413 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x573650 | 207 |
| expr_415 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x573650 | 208 |
| expr_417 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x573650 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x573654 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x573654 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x573654 | 212 |
| expr_425 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_426 | StmtNode | call | 0x573684 | 213 |
| expr_427 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (register, 0x40... | — | — |
| stmt_428 | StmtNode | assignment | 0x573684 | 214 |
| expr_429 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x573684 | 215 |
| expr_431 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x573684 | 216 |
| expr_433 | ExprNode | (register, 0x4010, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x573684 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x184, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x573684 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x184, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x573684 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x184, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x573684 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x184, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x573684 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x184, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x573684 | 222 |
| expr_445 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x184, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x573684 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x573684 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x573684 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x573684 | 226 |
| expr_453 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x57369c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x3d75c290, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5736a0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5736a4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x79, 4) | — | — |
| stmt_460 | StmtNode | call | 0x5736b4 | 230 |
| expr_461 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000016a, 8), (register, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5736b4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x19a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5736b4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5736b4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5736b4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000034e, 4), (const, 0x19a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5736b4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5736b4 | 236 |
| expr_473 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x19a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x573428 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x573428 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x573428 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x573428 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x573428 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 5 | 0x573448 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x57344c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x57344c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 8 | 0x57345c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x57345c | if ((unique, 0x31500, 1)) goto (ram, 0x5736b8, 1) |  | (ram, 0x5736b8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x573460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x573460 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x573464 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x573464 | if ((unique, 0x31600, 1)) goto (ram, 0x5736b8, 1) |  | (ram, 0x5736b8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x573484 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 15 | 0x573498 | (ram, 0x574114, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5000, 4), (register, 0x4028, 4)) |  | (ram, 0x574114, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 16 | 0x573498 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4) | inferred |
| 17 | 0x573498 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4) | inferred |
| 18 | 0x573498 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1c1, 4) | inferred |
| 19 | 0x573498 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c1, 4) | inferred |
| 20 | 0x573498 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1c1, 4) | inferred |
| 21 | 0x573498 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c1, 4) | inferred |
| 22 | 0x57349c | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 23 | 0x5734a4 | (ram, 0x57477c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x57477c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 24 | 0x5734a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4) | inferred |
| 25 | 0x5734a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b8, 4) | inferred |
| 26 | 0x5734a4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4) | inferred |
| 27 | 0x5734a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4) | inferred |
| 28 | 0x5734a4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1b8, 4) | inferred |
| 29 | 0x5734a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b8, 4) | inferred |
| 30 | 0x5734a8 | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 31 | 0x5734bc | (ram, 0x5736dc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 1)) |  | (ram, 0x5736dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 32 | 0x5734bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1e3, 4) | inferred |
| 33 | 0x5734bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4) | inferred |
| 34 | 0x5734bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1e3, 4) | inferred |
| 35 | 0x5734bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4) | inferred |
| 36 | 0x5734bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1e3, 4) | inferred |
| 37 | 0x5734bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e3, 4) | inferred |
| 38 | 0x5734c0 | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 39 | 0x5734d0 | (ram, 0x573c34, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x573c34, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 40 | 0x5734d0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1d8, 4) | inferred |
| 41 | 0x5734d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d8, 4) | inferred |
| 42 | 0x5734d0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1d8, 4) | inferred |
| 43 | 0x5734d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1d8, 4) | inferred |
| 44 | 0x5734d0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1d8, 4) | inferred |
| 45 | 0x5734d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1d8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1d8, 4) | inferred |
| 46 | 0x5734d4 | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 47 | 0x5734dc | (ram, 0x573d78, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x573d78, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 48 | 0x5734dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4) | inferred |
| 49 | 0x5734dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4) | inferred |
| 50 | 0x5734dc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ce, 4) | inferred |
| 51 | 0x5734dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4) | inferred |
| 52 | 0x5734dc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ce, 4) | inferred |
| 53 | 0x5734dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ce, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ce, 4) | inferred |
| 54 | 0x5734e0 | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 55 | 0x5734e8 | (ram, 0x574ac0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x574ac0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 56 | 0x5734e8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1b4, 4) | inferred |
| 57 | 0x5734e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4) | inferred |
| 58 | 0x5734e8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b4, 4) | inferred |
| 59 | 0x5734e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b4, 4) | inferred |
| 60 | 0x5734e8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1b4, 4) | inferred |
| 61 | 0x5734e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b4, 4) | inferred |
| 62 | 0x5734ec | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 63 | 0x573500 | (ram, 0x573ef4, 8)((register, 0x4000, 8), (const, 0x3c, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x573ef4, 8), (register, 0x4000, 8), (const, 0x3c, 4), (regis... | inferred |
| 64 | 0x573500 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ca, 4) | inferred |
| 65 | 0x573500 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ca, 4) | inferred |
| 66 | 0x573500 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ca, 4) | inferred |
| 67 | 0x573500 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ca, 4) | inferred |
| 68 | 0x573500 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ca, 4) | inferred |
| 69 | 0x573500 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ca, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ca, 4) | inferred |
| 70 | 0x573504 | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 71 | 0x573510 | (ram, 0x574bc8, 8)((register, 0x4000, 8), (const, 0x4c, 4)) |  | (ram, 0x574bc8, 8), (register, 0x4000, 8), (const, 0x4c, 4) | inferred |
| 72 | 0x573510 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1b0, 4) | inferred |
| 73 | 0x573510 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4) | inferred |
| 74 | 0x573510 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4) | inferred |
| 75 | 0x573510 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4) | inferred |
| 76 | 0x573510 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4) | inferred |
| 77 | 0x573510 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b0, 4) | inferred |
| 78 | 0x573514 | branch((ram, 0x5736b8, 1)) |  | (ram, 0x5736b8, 1) | inferred |
| 79 | 0x573530 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x77, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x77, 8), (const, 0x1, 8) | inferred |
| 80 | 0x573530 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x573538 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000014a, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0x27, 2), (con... | inferred |
| 82 | 0x573538 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8d, 4) | inferred |
| 83 | 0x573538 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | inferred |
| 84 | 0x573538 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | inferred |
| 85 | 0x573538 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8d, 4) | inferred |
| 86 | 0x573538 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4) | inferred |
| 87 | 0x573538 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8d, 4) | inferred |
| 88 | 0x573538 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 89 | 0x573540 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 90 | 0x573540 | if ((unique, 0x31500, 1)) goto (ram, 0x5736b8, 1) |  | (ram, 0x5736b8, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x573554 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000152, 8), (const, 0x77, 2), (unique, 0x10000352, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000152, 8), (const, 0x77, 2), (uni... | inferred |
| 92 | 0x573554 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x98, 4) | inferred |
| 93 | 0x573554 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | inferred |
| 94 | 0x573554 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x98, 4) | inferred |
| 95 | 0x573554 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x98, 4) | inferred |
| 96 | 0x573554 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x98, 4) | inferred |
| 97 | 0x573554 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x98, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x98, 4) | inferred |
| 98 | 0x573554 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 99 | 0x573554 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x57355c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 101 | 0x57355c | if ((unique, 0x31300, 1)) goto (ram, 0x5736b8, 1) |  | (ram, 0x5736b8, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x573560 | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 103 | 0x573560 | (register, 0x40a8, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a8, 4) | (unique, 0x4ab00, 1) | inferred |
| 104 | 0x573564 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x573568 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 106 | 0x573568 | if ((unique, 0x31600, 1)) goto (ram, 0x57358c, 1) |  | (ram, 0x57358c, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x57356c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x57356c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 109 | 0x57356c | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 110 | 0x57356c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024a, 8), (const, 0x18, 8) | inferred |
| 111 | 0x573570 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 112 | 0x573570 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 113 | 0x573570 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 114 | 0x573574 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 115 | 0x573578 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x57357c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x57357c | (unique, 0x3b500, 8) = phi((unique, 0x1000033a, 8), (unique, 0x10000342, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | inferred |
| 118 | 0x57357c | (unique, 0x1000033a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000033a, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x57357c | (unique, 0x10000342, 8) = copy((unique, 0x1000035a, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000035a, 8) | inferred |
| 120 | 0x57357c | (unique, 0x1000035a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035a, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x573580 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 122 | 0x573580 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x573580 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x573580 | (unique, 0x100001da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x573580 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 126 | 0x573580 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 127 | 0x573580 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x573580 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | inferred |
| 129 | 0x573584 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x573584 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x573584 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 132 | 0x573584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 133 | 0x573588 | branch((ram, 0x573598, 1)) |  | (ram, 0x573598, 1) | inferred |
| 134 | 0x57358c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x573590 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x573594 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x573598 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x573598 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x573598 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x5735c8 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x5735cc | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x2, 2), (const, 0x1d, 2), (unique, 0x10000362, 8), (VARIABLE, 0x0, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x... | inferred |
| 142 | 0x5735cc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 143 | 0x5735cc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x5735cc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xff, 4) | inferred |
| 145 | 0x5735cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xff, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xff, 4) | inferred |
| 146 | 0x5735cc | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 147 | 0x5735cc | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x5735cc | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x5735cc | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x5735e4 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x3d75c290, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x3d75c290, 4) | inferred |
| 151 | 0x5735e8 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x3fc00000, 4) | inferred |
| 152 | 0x5735ec | (stack, 0xffffffffffffff58, 4) = copy((const, 0x77, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x77, 4) | inferred |
| 153 | 0x573600 | (ram, 0x32f950, 8)((unique, 0x1000015a, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000015a, 8), (register, 0x8, 8) | inferred |
| 154 | 0x573600 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x116, 4) | inferred |
| 155 | 0x573600 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x116, 4) | inferred |
| 156 | 0x573600 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x116, 4) | inferred |
| 157 | 0x573600 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x1000034a, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000034a, 4), (const, 0x116, 4) | inferred |
| 158 | 0x573600 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x116, 4) | inferred |
| 159 | 0x573600 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x116, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x116, 4) | inferred |
| 160 | 0x573600 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 161 | 0x573600 | (unique, 0x1000034a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000034a, 4) | (register, 0x5020, 4) | inferred |
| 162 | 0x573610 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000162, 8), (const, 0x79, 2), (unique, 0x1000036a, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000162, 8), (const, 0x79, 2), (uni... | inferred |
| 163 | 0x573610 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11b, 4) | inferred |
| 164 | 0x573610 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11b, 4) | inferred |
| 165 | 0x573610 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | inferred |
| 166 | 0x573610 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | inferred |
| 167 | 0x573610 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x11b, 4) | inferred |
| 168 | 0x573610 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x11b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x11b, 4) | inferred |
| 169 | 0x573610 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 170 | 0x573610 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 171 | 0x573618 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 172 | 0x573618 | if ((unique, 0x31300, 1)) goto (ram, 0x5736b8, 1) |  | (ram, 0x5736b8, 1), (unique, 0x31300, 1) | inferred |
| 173 | 0x573624 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x2f, 4), (const, 0x31, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x2f, 4), (const, 0x31, 4) | inferred |
| 174 | 0x573624 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x123, 4) | inferred |
| 175 | 0x573624 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x123, 4) | inferred |
| 176 | 0x573624 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x123, 4) | inferred |
| 177 | 0x573624 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x123, 4) | inferred |
| 178 | 0x573624 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x123, 4) | inferred |
| 179 | 0x573624 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x123, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x123, 4) | inferred |
| 180 | 0x57362c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x573630 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x573634 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 183 | 0x573634 | if ((unique, 0x31600, 1)) goto (ram, 0x573654, 1) |  | (ram, 0x573654, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x573638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x573638 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 186 | 0x573638 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 187 | 0x573638 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000292, 8), (const, 0x18, 8) | inferred |
| 188 | 0x57363c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 189 | 0x57363c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 190 | 0x57363c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 191 | 0x573640 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 192 | 0x573644 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x573648 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 194 | 0x573648 | (unique, 0x3b500, 8) = phi((unique, 0x1000032a, 8), (unique, 0x10000332, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032a, 8), (unique, 0x10000332, 8) | inferred |
| 195 | 0x573648 | (unique, 0x1000032a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032a, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x573648 | (unique, 0x10000332, 8) = copy((unique, 0x10000372, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000372, 8) | inferred |
| 197 | 0x573648 | (unique, 0x10000372, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000372, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x57364c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 199 | 0x57364c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 200 | 0x57364c | (unique, 0x10000222, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x57364c | (unique, 0x1000022a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 202 | 0x57364c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 203 | 0x57364c | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 204 | 0x57364c | (unique, 0x10000312, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 205 | 0x57364c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | inferred |
| 206 | 0x573650 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x573650 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 208 | 0x573650 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 209 | 0x573650 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0x8, 8) | inferred |
| 210 | 0x573654 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 211 | 0x573654 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x573654 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 213 | 0x573684 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x2, 2), (register, 0x4010, 2), (unique, 0x1000037a, 8), (VARIABLE, 0x0, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (register,... | inferred |
| 214 | 0x573684 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 215 | 0x573684 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x573684 | (register, 0x4010, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 217 | 0x573684 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x184, 4) | inferred |
| 218 | 0x573684 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x184, 4) | inferred |
| 219 | 0x573684 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x184, 4) | inferred |
| 220 | 0x573684 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x184, 4) | inferred |
| 221 | 0x573684 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x184, 4) | inferred |
| 222 | 0x573684 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x184, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x184, 4) | inferred |
| 223 | 0x573684 | (register, 0x5040, 4) = copy((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 224 | 0x573684 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 225 | 0x573684 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x573684 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 227 | 0x57369c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x3d75c290, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x3d75c290, 4) | inferred |
| 228 | 0x5736a0 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x3fc00000, 4) | inferred |
| 229 | 0x5736a4 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x79, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x79, 4) | inferred |
| 230 | 0x5736b4 | (ram, 0x32f950, 8)((unique, 0x1000016a, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000016a, 8), (register, 0x8, 8) | inferred |
| 231 | 0x5736b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x19a, 4) | inferred |
| 232 | 0x5736b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19a, 4) | inferred |
| 233 | 0x5736b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19a, 4) | inferred |
| 234 | 0x5736b4 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x1000034e, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000034e, 4), (const, 0x19a, 4) | inferred |
| 235 | 0x5736b4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | inferred |
| 236 | 0x5736b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x19a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x19a, 4) | inferred |
| 237 | 0x5736b4 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 238 | 0x5736b4 | (unique, 0x1000034e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000034e, 4) | (register, 0x5020, 4) | inferred |
| 239 | 0x5736b8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 240 | 0x5736b8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 241 | 0x5736b8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 242 | 0x5736b8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 243 | 0x5736b8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 244 | 0x5736b8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 245 | 0x5736bc | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 246 | 0x5736bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x58, 4) | inferred |
| 247 | 0x5736bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x58, 4) | inferred |
| 248 | 0x5736bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x58, 4) | inferred |
| 249 | 0x5736bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x58, 4) | inferred |
| 250 | 0x5736bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x58, 4) | inferred |
| 251 | 0x5736bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x58, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x58, 4) | inferred |
| 252 | 0x5736d8 | return  |  | (const, 0x0, 8) | inferred |
| 253 | 0x5736d8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x573428\n0x57345c"]
    BB1["Block 1\n0x573460\n0x573464"]
    BB2["Block 2\n0x573468\n0x573484"]
    BB3["Block 3\n0x573518\n0x573540"]
    BB4["Block 4\n0x573544\n0x57355c"]
    BB5["Block 5\n0x573560\n0x573568"]
    BB6["Block 6\n0x57358c\n0x573594"]
    BB7["Block 7\n0x57356c\n0x57357c"]
    BB8["Block 8\n0x57357c\n0x57357c"]
    BB9["Block 9\n0x57357c\n0x573588"]
    BB10["Block 10\n0x573598\n0x573618"]
    BB11["Block 11\n0x57361c\n0x573634"]
    BB12["Block 12\n0x573638\n0x573648"]
    BB13["Block 13\n0x573648\n0x573648"]
    BB14["Block 14\n0x573648\n0x573650"]
    BB15["Block 15\n0x573654\n0x5736b4"]
    BB16["Block 16\n0x573508\n0x573514"]
    BB17["Block 17\n0x5734e4\n0x5734ec"]
    BB18["Block 18\n0x5734a0\n0x5734a8"]
    BB19["Block 19\n0x573488\n0x57349c"]
    BB20["Block 20\n0x5734f0\n0x573504"]
    BB21["Block 21\n0x5734d8\n0x5734e0"]
    BB22["Block 22\n0x5734c4\n0x5734d4"]
    BB23["Block 23\n0x5734ac\n0x5734c0"]
    BB24["Block 24\n0x5736b8\n0x5736d8"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573428 | 0x57345c | 0 | 2 |
| 1 | 0x573460 | 0x573464 | 1 | 2 |
| 2 | 0x573468 | 0x573484 | 1 | 10 |
| 3 | 0x573518 | 0x573540 | 1 | 2 |
| 4 | 0x573544 | 0x57355c | 1 | 2 |
| 5 | 0x573560 | 0x573568 | 1 | 2 |
| 6 | 0x57358c | 0x573594 | 1 | 1 |
| 7 | 0x57356c | 0x57357c | 1 | 2 |
| 8 | 0x57357c | 0x57357c | 1 | 1 |
| 9 | 0x57357c | 0x573588 | 2 | 1 |
| 10 | 0x573598 | 0x573618 | 2 | 2 |
| 11 | 0x57361c | 0x573634 | 1 | 2 |
| 12 | 0x573638 | 0x573648 | 1 | 2 |
| 13 | 0x573648 | 0x573648 | 1 | 1 |
| 14 | 0x573648 | 0x573650 | 2 | 1 |
| 15 | 0x573654 | 0x5736b4 | 2 | 1 |
| 16 | 0x573508 | 0x573514 | 1 | 1 |
| 17 | 0x5734e4 | 0x5734ec | 1 | 1 |
| 18 | 0x5734a0 | 0x5734a8 | 1 | 1 |
| 19 | 0x573488 | 0x57349c | 1 | 1 |
| 20 | 0x5734f0 | 0x573504 | 1 | 1 |
| 21 | 0x5734d8 | 0x5734e0 | 1 | 1 |
| 22 | 0x5734c4 | 0x5734d4 | 1 | 1 |
| 23 | 0x5734ac | 0x5734c0 | 1 | 1 |
| 24 | 0x5736b8 | 0x5736d8 | 15 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x573428\n0x57345f"]
    BB1["Block 1\n0x573460\n0x573467"]
    BB2["Block 2\n0x573468\n0x573473"]
    BB3["Block 3\n0x573474\n0x573483"]
    BB4["Block 4\n0x573484\n0x573487"]
    BB5["Block 5\n0x573488\n0x57349f"]
    BB6["Block 6\n0x5734a0\n0x5734ab"]
    BB7["Block 7\n0x5734ac\n0x5734c3"]
    BB8["Block 8\n0x5734c4\n0x5734d7"]
    BB9["Block 9\n0x5734d8\n0x5734e3"]
    BB10["Block 10\n0x5734e4\n0x5734ef"]
    BB11["Block 11\n0x5734f0\n0x573507"]
    BB12["Block 12\n0x573508\n0x573517"]
    BB13["Block 13\n0x573518\n0x573543"]
    BB14["Block 14\n0x573544\n0x57355f"]
    BB15["Block 15\n0x573560\n0x57356b"]
    BB16["Block 16\n0x57356c\n0x57358b"]
    BB17["Block 17\n0x57358c\n0x573597"]
    BB18["Block 18\n0x573598\n0x57361b"]
    BB19["Block 19\n0x57361c\n0x573637"]
    BB20["Block 20\n0x573638\n0x573653"]
    BB21["Block 21\n0x573654\n0x5736b7"]
    BB22["Block 22\n0x5736b8\n0x5736db"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB22
    BB4 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"UNCONDITIONAL JUMP"| BB22
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x573428 | 0x57345f | 14 |
| 1 | 0x573460 | 0x573467 | 2 |
| 2 | 0x573468 | 0x573473 | 3 |
| 3 | 0x573474 | 0x573483 | 4 |
| 4 | 0x573484 | 0x573487 | 1 |
| 5 | 0x573488 | 0x57349f | 6 |
| 6 | 0x5734a0 | 0x5734ab | 3 |
| 7 | 0x5734ac | 0x5734c3 | 6 |
| 8 | 0x5734c4 | 0x5734d7 | 5 |
| 9 | 0x5734d8 | 0x5734e3 | 3 |
| 10 | 0x5734e4 | 0x5734ef | 3 |
| 11 | 0x5734f0 | 0x573507 | 6 |
| 12 | 0x573508 | 0x573517 | 4 |
| 13 | 0x573518 | 0x573543 | 11 |
| 14 | 0x573544 | 0x57355f | 7 |
| 15 | 0x573560 | 0x57356b | 3 |
| 16 | 0x57356c | 0x57358b | 8 |
| 17 | 0x57358c | 0x573597 | 3 |
| 18 | 0x573598 | 0x57361b | 33 |
| 19 | 0x57361c | 0x573637 | 7 |
| 20 | 0x573638 | 0x573653 | 7 |
| 21 | 0x573654 | 0x5736b7 | 25 |
| 22 | 0x5736b8 | 0x5736db | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 10 | 11 |
| 11 | 12 |
| 2 | 16 |
| 2 | 17 |
| 2 | 18 |
| 2 | 19 |
| 2 | 20 |
| 2 | 21 |
| 2 | 22 |
| 2 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 10 | 0..9 | 23, 22, 21, 20, 19, 18, 17, 16, 24, 3 | out_edges=10 |
| jump_table_candidate | 2 | 0x573484 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fRelativeFrequency | float |
| parameter | fVolumeOffsetdB | float |
| parameter | TargetSurfaceType | typedef UInt8 uchar |
| parameter | pTargetPhysical | CPhysical * |
| parameter | PlayDelayMs | typedef UInt32 dword |
| parameter | SecondaryAudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x574114, 8) |
| call_arg | callee: (ram, 0x57477c, 8) |
| call_arg | callee: (ram, 0x5736dc, 8) |
| call_arg | callee: (ram, 0x573c34, 8) |
| call_arg | callee: (ram, 0x573d78, 8) |
| call_arg | callee: (ram, 0x574ac0, 8) |
| call_arg | callee: (ram, 0x573ef4, 8) |
| call_arg | callee: (ram, 0x574bc8, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    HandlePedHit_callee["HandlePedHit"]
    AddAudioEvent -->|"call"| HandlePedHit_callee
    HandlePedJacked_callee["HandlePedJacked"]
    AddAudioEvent -->|"call"| HandlePedJacked_callee
    HandleFootstepEvent_callee["HandleFootstepEvent"]
    AddAudioEvent -->|"call"| HandleFootstepEvent_callee
    HandleSkateEvent_callee["HandleSkateEvent"]
    AddAudioEvent -->|"call"| HandleSkateEvent_callee
    HandleLandingEvent_callee["HandleLandingEvent"]
    AddAudioEvent -->|"call"| HandleLandingEvent_callee
    HandleSwimSplash_callee["HandleSwimSplash"]
    AddAudioEvent -->|"call"| HandleSwimSplash_callee
    HandlePedSwing_callee["HandlePedSwing"]
    AddAudioEvent -->|"call"| HandlePedSwing_callee
    HandleSwimWake_callee["HandleSwimWake"]
    AddAudioEvent -->|"call"| HandleSwimWake_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    AddAudioEvent -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` | `0x573498` | No | No |  |
| `HandlePedJacked` | `CAEPedAudioEntity` | `0x57477c` | `0x5734a4` | No | No |  |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` | `0x5734bc` | No | No |  |
| `HandleSkateEvent` | `CAEPedAudioEntity` | `0x573c34` | `0x5734d0` | No | No |  |
| `HandleLandingEvent` | `CAEPedAudioEntity` | `0x573d78` | `0x5734dc` | No | No |  |
| `HandleSwimSplash` | `CAEPedAudioEntity` | `0x574ac0` | `0x5734e8` | No | No |  |
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` | `0x573500` | No | No |  |
| `HandleSwimWake` | `CAEPedAudioEntity` | `0x574bc8` | `0x573510` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573538` | No | Yes | IsSoundBankLoaded |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x573554` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5735cc` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x573600` | No | Yes | RequestNewSound |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x573610` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573624` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x573684` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5736b4` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x5736bc` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943538` | — | — | DATA | No | Yes |
| `0x32491c` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8766d0` | — | — | INDIRECTION | No | Yes |
| `0x8c77e0` | — | — | DATA | No | Yes |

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
