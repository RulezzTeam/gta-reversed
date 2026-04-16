# Function: `JustGotOutOfVehicleAsDriver`

> **Qualified Name:** `CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58ac60` |
| **Signature** | `void JustGotOutOfVehicleAsDriver(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 251 |
| **Body Range** | `0x58ac60` .. `0x58b04b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4189
DWARF DIE: 9141a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void JustGotOutOfVehicleAsDriver(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58ac60
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void JustGotOutOfVehicleAsDriver(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: CAESound * * | CAESound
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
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
/* AEVehicleAudioEntity.cpp:4189
   DWARF DIE: 9141a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void JustGotOutOfVehicleAsDriver(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver(CAEVehicleAudioEntity *this)

{
  CAESound **ppCVar1;
  short sVar2;
  char cVar3;
  uint32 uVar4;
  Bool8 BVar5;
  CAESound *pCVar6;
  Int8 IVar7;
  Int16 IVar8;
  long lVar9;
  short sVar10;
  float fVar11;
  CAESound CStack_d0;
  
                    /* Unresolved local var: Int16 i@[???] */
  IVar7 = (this->m_VehicleAudioSetting).VehicleAudioType;
  this->m_bPlayerDriverAboutToExit = '\0';
  switch(IVar7) {
  case '\0':
  case '\x01':
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x4d];
    this->m_fFadeIn = 1.0;
    this->m_fFadeOut = 1.0;
    this->m_fEventVolume = (float)(int)cVar3 + -1.5;
    if (this->m_State == '\x06') {
      lVar9 = 0;
      do {
        for (; lVar9 == 2; lVar9 = lVar9 + 1) {
LAB_0058add0:
        }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar6 = this->m_EngineSounds[lVar9].SoundPtr;
        if (pCVar6 == (CAESound *)0x0) {
          sVar10 = -1;
        }
        else {
          sVar10 = pCVar6->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
          CAESound::SetIndividualEnvironment(pCVar6,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar9 == 4) {
          sVar2 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar2;
          uVar4 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar4;
          if (sVar10 < 1) {
            IVar8 = 0;
          }
          else {
            fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
            IVar8 = 0;
            if (0.0 <= fVar11) {
              IVar8 = (Int16)(int)(fVar11 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar8;
          goto LAB_0058add0;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0xc);
      IVar7 = '\x01';
LAB_0058afdc:
      this->m_State = IVar7;
    }
    else {
      lVar9 = 0;
      do {
        while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          pCVar6 = this->m_EngineSounds[lVar9].SoundPtr;
          if (pCVar6 == (CAESound *)0x0) {
            sVar10 = -1;
          }
          else {
            sVar10 = pCVar6->m_nLength;
            ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
            CAESound::SetIndividualEnvironment(pCVar6,4,0);
            CAESound::StopSound(*ppCVar1);
            *ppCVar1 = (CAESound *)0x0;
          }
          if (lVar9 != 4) break;
          sVar2 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar2;
          uVar4 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar4;
          if (sVar10 < 1) {
            IVar8 = 0;
          }
          else {
            fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
            IVar8 = 0;
            if (0.0 <= fVar11) {
              IVar8 = (Int16)(int)(fVar11 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar8;
          lVar9 = 5;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0xc);
      if (this->m_State != '\0') {
        IVar7 = '\n';
        goto LAB_0058afdc;
      }
    }
                    /* Begin: inline void PlayReverseSound(CAEVehicleAudioEntity * this, Int16
                       ReverseSoundID, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound LocalSound@[???] */
    CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
    if (this->m_ReverseSoundID != -1) {
      if (this->m_ReverseSoundPtr != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(this->m_ReverseSoundPtr,4,0);
        CAESound::StopSound(this->m_ReverseSoundPtr);
        this->m_ReverseSoundPtr = (CAESound *)0x0;
      }
      this->m_ReverseSoundID = -1;
    }
    CAESound::~CAESound(&CStack_d0);
    this->m_AudioGear = '\0';
    break;
  case '\x04':
  case '\x05':
  case '\x06':
    lVar9 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar6 = this->m_EngineSounds[lVar9].SoundPtr;
        if (pCVar6 == (CAESound *)0x0) {
          sVar10 = -1;
        }
        else {
          sVar10 = pCVar6->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
          CAESound::SetIndividualEnvironment(pCVar6,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar9 != 4) break;
        sVar2 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar2;
        uVar4 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar4;
        if (sVar10 < 1) {
          IVar8 = 0;
        }
        else {
          fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
          IVar8 = 0;
          if (0.0 <= fVar11) {
            IVar8 = (Int16)(int)(fVar11 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar8;
        lVar9 = 5;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xc);
    this->m_CurrentRotorFrequency = -1.0;
    this->m_CurrentDummyEngineVolume = -100.0;
    break;
  case '\b':
                    /* Begin: inline void PlayTrainBrakeSound(CAEVehicleAudioEntity * this, Int16
                       SurfaceSoundID, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound LocalSound@[???] */
    CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
    if (((this->m_PlayerEngineBank != 0xffff) &&
        (BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28)
        , BVar5 != '\0')) && (this->m_SurfaceSoundID != -1)) {
      if ((this->m_SkidSound).m_bCurrentlyInUse != 0) {
        CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_SkidSound);
      }
      this->m_SurfaceSoundID = -1;
    }
    CAESound::~CAESound(&CStack_d0);
    break;
  case '\t':
    this->m_fEventVolume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4d] + -1.5;
  }
  s_pPlayerDriver = (CPlayerPed *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58ac60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x58ac60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58ac80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 3 | `0x58ac80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58ac80` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x58ac84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x58ac84` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x58ac84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x58ac84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x58ac84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58aca0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x58acb4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x58acc0` | **BRANCH** | `` | `(ram, 0x58accc, 1)` | Unconditional jump to target address |
| 13 | `0x58acc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 14 | `0x58acc4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000045a, 2), (unique, 0x1000045c, 2), (unique, 0x1000045e...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x58acc4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x58acc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x58acc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x58acc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x58acc8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 20 | `0x58accc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x58accc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x58accc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x58accc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x58acd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x58acd0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58acd0` | **PTRADD** | `(unique, 0x10000349, 8)` | `(unique, 0x1000015a, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x58acd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58acd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x58acd4` | **CBRANCH** | `` | `(ram, 0x58ad48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x58acd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x58acd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58ace4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58ace4` | **PTRADD** | `(unique, 0x10000359, 8)` | `(unique, 0x1000017a, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x58ace4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58ace8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 36 | `0x58ace8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x58ace8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x58ace8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x58acec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 40 | `0x58acf0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x58acf0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x58acf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x58acf0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x58acf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x58acf4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x58acf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x58acf4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x58ad00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x58ad00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58ad04` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100003cf, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x58ad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 52 | `0x58ad0c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x100003d1, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x58ad0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003d9, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x58ad0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100003dd, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x58ad0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58ad0c` | **COPY** | `(unique, 0x1000044e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 57 | `0x58ad14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0xffff, 2)` | Store value to memory address |
| 58 | `0x58ad14` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x58ad14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x58ad14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x58ad14` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58ad14` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58ad14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000406, 8), (const, 0xffff, 2)` | Store value to memory address |
| 64 | `0x58ad18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044e, 4)` | Store value to memory address |
| 65 | `0x58ad18` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x58ad18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x58ad18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x58ad18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x58ad1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 70 | `0x58ad1c` | **CBRANCH** | `` | `(ram, 0x58ad64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x58ad20` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x58ad24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 73 | `0x58ad28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 74 | `0x58ad2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 75 | `0x58ad30` | **CALLOTHER** | `(unique, 0x1000046c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x58ad30` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| 77 | `0x58ad34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 78 | `0x58ad38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 79 | `0x58ad38` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x58ad3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 81 | `0x58ad40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x58ad40` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 83 | `0x58ad40` | **COPY** | `(unique, 0x1000045c, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 84 | `0x58ad40` | **COPY** | `(unique, 0x1000045e, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 85 | `0x58ad48` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 86 | `0x58ad4c` | **INT_NOTEQUAL** | `(unique, 0x100003ce, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 87 | `0x58ad50` | **CBRANCH** | `` | `(ram, 0x58ad00, 1), (unique, 0x100003ce, 1)` | Conditional branch based on boolean condition |
| 88 | `0x58ad50` | **MULTIEQUAL** | `(unique, 0x100003cf, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x58ad50` | **MULTIEQUAL** | `(unique, 0x100003d1, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x58ad50` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x58ad50` | **MULTIEQUAL** | `(unique, 0x100003dd, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x58ad54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x58ad58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 94 | `0x58ad5c` | **CBRANCH** | `` | `(ram, 0x58accc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x58ad64` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 96 | `0x58ad68` | **BRANCH** | `` | `(ram, 0x58acc4, 1)` | Unconditional jump to target address |
| 97 | `0x58ad68` | **COPY** | `(unique, 0x1000045a, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 98 | `0x58ad74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 99 | `0x58ad74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003d9, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x58ad74` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100003dd, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x58ad74` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x58ad74` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x58ad74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 104 | `0x58ad78` | **BRANCH** | `` | `(ram, 0x58b024, 1)` | Unconditional jump to target address |
| 105 | `0x58ad84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x58ad84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x58ad94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 108 | `0x58ad98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x58ad98` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x58ad9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 111 | `0x58ad9c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x58ad9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x58ad9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x58ad9c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x58ad9c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x58ad9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000426, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 117 | `0x58ada0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 118 | `0x58ada0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 119 | `0x58ada4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 120 | `0x58ada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 121 | `0x58ada8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x58ada8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x58ada8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x58ada8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x58adac` | **CBRANCH** | `` | `(ram, 0x58af00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x58adc0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x58adcc` | **BRANCH** | `` | `(ram, 0x58add4, 1)` | Unconditional jump to target address |
| 128 | `0x58add0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 129 | `0x58add0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x58add0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x58add0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x58add4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer equality comparison (==) |
| 133 | `0x58add4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x58add4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x58add4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x58add4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x58add8` | **CBRANCH** | `` | `(ram, 0x58add0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x58ade0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x58ade0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x58ade0` | **PTRADD** | `(unique, 0x10000369, 8)` | `(unique, 0x100001f2, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x58ade0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x58ade4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x58ade4` | **CBRANCH** | `` | `(ram, 0x58ae58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x58ade8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x58ade8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x58adf4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x58adf4` | **PTRADD** | `(unique, 0x10000379, 8)` | `(unique, 0x10000212, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x58adf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000379, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x58adf8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 150 | `0x58adf8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x58adf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x58adf8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x58adfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 154 | `0x58ae00` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x58ae00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x58ae00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x58ae00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x58ae04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x58ae04` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x58ae04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x58ae04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x58ae10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 163 | `0x58ae10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x58ae14` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100003b2, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x58ae1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 166 | `0x58ae1c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x100003b4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x58ae1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003bc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x58ae1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100003c0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x58ae1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x58ae1c` | **COPY** | `(unique, 0x10000452, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 171 | `0x58ae24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 172 | `0x58ae24` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x58ae24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x58ae24` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x58ae24` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x58ae24` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x58ae24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000436, 8), (const, 0xffff, 2)` | Store value to memory address |
| 178 | `0x58ae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000452, 4)` | Store value to memory address |
| 179 | `0x58ae28` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x58ae28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x58ae28` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x58ae28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x58ae2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 184 | `0x58ae2c` | **CBRANCH** | `` | `(ram, 0x58ae74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x58ae30` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x58ae34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 187 | `0x58ae38` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 188 | `0x58ae3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 189 | `0x58ae40` | **CALLOTHER** | `(unique, 0x10000474, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x58ae40` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| 191 | `0x58ae44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 192 | `0x58ae48` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 193 | `0x58ae48` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x58ae4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 195 | `0x58ae50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x58ae50` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 197 | `0x58ae50` | **COPY** | `(unique, 0x10000462, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 198 | `0x58ae50` | **COPY** | `(unique, 0x10000464, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 199 | `0x58ae58` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 200 | `0x58ae5c` | **INT_EQUAL** | `(unique, 0x100003b1, 1)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 201 | `0x58ae60` | **CBRANCH** | `` | `(ram, 0x58ae10, 1), (unique, 0x100003b1, 1)` | Conditional branch based on boolean condition |
| 202 | `0x58ae60` | **MULTIEQUAL** | `(unique, 0x100003b2, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x58ae60` | **MULTIEQUAL** | `(unique, 0x100003b4, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x58ae60` | **MULTIEQUAL** | `(unique, 0x100003bc, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x58ae60` | **MULTIEQUAL** | `(unique, 0x100003c0, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x58ae64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x58ae68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 208 | `0x58ae6c` | **CBRANCH** | `` | `(ram, 0x58add4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x58ae74` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 210 | `0x58ae74` | **COPY** | `(unique, 0x10000460, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 211 | `0x58ae78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 212 | `0x58ae78` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000460, 2), (unique, 0x10000462, 2), (unique, 0x10000464...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x58ae78` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x58ae78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x58ae78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x58ae78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x58ae7c` | **BRANCH** | `` | `(ram, 0x58add0, 1)` | Unconditional jump to target address |
| 218 | `0x58ae80` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 219 | `0x58ae84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x58ae84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x58ae8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 222 | `0x58ae90` | **CBRANCH** | `` | `(ram, 0x58aed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x58aea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000fa, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 224 | `0x58aea0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x58aea0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x58aea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x58aea0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x58aea0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x58aea8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x58aea8` | **CBRANCH** | `` | `(ram, 0x58aed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x58aeac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x58aeac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x58aeb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 234 | `0x58aeb4` | **CBRANCH** | `` | `(ram, 0x58aed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x58aeb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 236 | `0x58aeb8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x58aeb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025a, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x58aebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 239 | `0x58aebc` | **CBRANCH** | `` | `(ram, 0x58aec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x58aec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x58aec4` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 242 | `0x58aec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x58aec4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x58aec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x58aec4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x58aec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x58aec8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x58aec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x58aec8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x58aecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 251 | `0x58aecc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x58aecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x58aecc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x58aecc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x58aed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x58aed0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x58aed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x58aed0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x58aed4` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 260 | `0x58aed4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x58aed4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x58aed4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x58aed4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x58aed8` | **BRANCH** | `` | `(ram, 0x58b024, 1)` | Unconditional jump to target address |
| 265 | `0x58aeec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x58aeec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x58aef0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 268 | `0x58aef0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 269 | `0x58aef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 270 | `0x58aef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 271 | `0x58aef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x58aef8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x58aef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x58aefc` | **BRANCH** | `` | `(ram, 0x58b024, 1)` | Unconditional jump to target address |
| 275 | `0x58af10` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 276 | `0x58af1c` | **BRANCH** | `` | `(ram, 0x58af28, 1)` | Unconditional jump to target address |
| 277 | `0x58af20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 278 | `0x58af20` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000466, 2), (unique, 0x10000468, 2), (unique, 0x1000046a...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x58af20` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x58af20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x58af20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x58af20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x58af24` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 284 | `0x58af28` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x58af28` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x58af28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x58af28` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x58af2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x58af2c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x58af2c` | **PTRADD** | `(unique, 0x10000391, 8)` | `(unique, 0x100002b2, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x58af2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x58af30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 293 | `0x58af30` | **CBRANCH** | `` | `(ram, 0x58afa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x58af34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 295 | `0x58af34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x58af40` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x58af40` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x100002d2, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x58af40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x58af44` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 300 | `0x58af44` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x58af44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x58af44` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x58af48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 304 | `0x58af4c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x58af4c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x58af4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x58af4c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x58af50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 309 | `0x58af50` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x58af50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x58af50` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x58af5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 313 | `0x58af5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x58af60` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100003e6, 2)` | Sign-extend integer to a larger bit-width |
| 315 | `0x58af68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 316 | `0x58af68` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x100003e8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x58af68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003f0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x58af68` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100003f4, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x58af68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x58af68` | **COPY** | `(unique, 0x10000456, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 321 | `0x58af70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 322 | `0x58af70` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x58af70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x58af70` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x58af70` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x58af70` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x58af70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000446, 8), (const, 0xffff, 2)` | Store value to memory address |
| 328 | `0x58af74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000456, 4)` | Store value to memory address |
| 329 | `0x58af74` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x58af74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x58af74` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x58af74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x58af78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 334 | `0x58af78` | **CBRANCH** | `` | `(ram, 0x58afc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x58af7c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 336 | `0x58af80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 337 | `0x58af84` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 338 | `0x58af88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 339 | `0x58af8c` | **CALLOTHER** | `(unique, 0x10000470, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 340 | `0x58af8c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| 341 | `0x58af90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 342 | `0x58af94` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 343 | `0x58af94` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x58af98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 345 | `0x58af9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 346 | `0x58af9c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 347 | `0x58af9c` | **COPY** | `(unique, 0x10000468, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 348 | `0x58af9c` | **COPY** | `(unique, 0x1000046a, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 349 | `0x58afa4` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 350 | `0x58afa8` | **INT_NOTEQUAL** | `(unique, 0x100003e5, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 351 | `0x58afac` | **CBRANCH** | `` | `(ram, 0x58af5c, 1), (unique, 0x100003e5, 1)` | Conditional branch based on boolean condition |
| 352 | `0x58afac` | **MULTIEQUAL** | `(unique, 0x100003e6, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x58afac` | **MULTIEQUAL** | `(unique, 0x100003e8, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x58afac` | **MULTIEQUAL** | `(unique, 0x100003f0, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x58afac` | **MULTIEQUAL** | `(unique, 0x100003f4, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x58afb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 357 | `0x58afb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 358 | `0x58afb8` | **CBRANCH** | `` | `(ram, 0x58af28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x58afc0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 360 | `0x58afc4` | **BRANCH** | `` | `(ram, 0x58af20, 1)` | Unconditional jump to target address |
| 361 | `0x58afc4` | **COPY** | `(unique, 0x10000466, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 362 | `0x58afc8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 363 | `0x58afcc` | **BRANCH** | `` | `(ram, 0x58afdc, 1)` | Unconditional jump to target address |
| 364 | `0x58afd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x58afd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x58afd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 367 | `0x58afd4` | **CBRANCH** | `` | `(ram, 0x58afe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 368 | `0x58afd8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 369 | `0x58afdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 370 | `0x58afdc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x58afdc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x58afdc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(unique, 0x100003b4, 8), (unique, 0x100003e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x58afdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x58afdc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x58afdc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x58afdc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(unique, 0x100003c0, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x58afdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x58afe0` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 379 | `0x58afe0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (unique, 0x100003e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x58afe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x58afe0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x58afe4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 383 | `0x58afe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x58afe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 385 | `0x58afec` | **CBRANCH** | `` | `(ram, 0x58b018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x58aff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x58aff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x58aff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 389 | `0x58aff4` | **CBRANCH** | `` | `(ram, 0x58b010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 390 | `0x58b000` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 391 | `0x58b000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x58b000` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x58b000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x58b000` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x58b004` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x58b004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x58b008` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 398 | `0x58b008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x58b008` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x58b008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x58b008` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x58b00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 403 | `0x58b00c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x58b00c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x58b00c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x58b00c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x58b010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x58b010` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x58b010` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x58b010` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x58b014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 412 | `0x58b014` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x58b014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x58b014` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x58b014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x58b018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x58b018` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x58b018` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x58b018` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x58b01c` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 421 | `0x58b01c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x58b01c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x58b01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x58b01c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x58b020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 426 | `0x58b020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x58b020` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x58b020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x58b024` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x58b024` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x58b040` | **COPY** | `(ram, 0xcb6428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 432 | `0x58b048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 433 | `0x58b048` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 434 | `0x58b048` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 435 | `0x58b048` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x1000044e, 4) | ? | — | 311 | 3210 | 2899 |
| uVar4 | (unique, 0x10000452, 4) | ? | — | 551 | 3211 | 2660 |
| uVar4 | (unique, 0x10000456, 4) | ? | — | 787 | 3212 | 2425 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 433 | 1710 | 1277 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 287 | 315 | 28 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 763 | 791 | 28 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 527 | 555 | 28 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 268 | 3162 | 2894 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 744 | 3171 | 2427 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 508 | 3166 | 2658 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 157 | 2572 | 2415 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2554 | 2572 | 18 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2555 | 2571 | 16 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2571 | 2572 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2556 | 2572 | 16 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2556 | 2556 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 640 | 2574 | 1934 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2563 | 2564 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2564 | 2573 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2573 | 2574 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2565 | 2574 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2565 | 2565 | 0 |
| fVar11 | (register, 0x5000, 4) | ? | — | 333 | 3222 | 2889 |
| fVar11 | (register, 0x5000, 4) | ? | — | 809 | 3223 | 2414 |
| fVar11 | (register, 0x5000, 4) | ? | — | 573 | 3224 | 2651 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 253 | 3184 | 2931 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 729 | 3189 | 2460 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 493 | 3173 | 2680 |
| sVar10 | (unique, 0x100003b2, 2) | ? | — | 530 | 3173 | 2643 |
| sVar10 | (unique, 0x100003cf, 2) | ? | — | 290 | 3184 | 2894 |
| sVar10 | (unique, 0x100003e6, 2) | ? | — | 766 | 3189 | 2423 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 2450 | 3184 | 734 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 2519 | 3189 | 670 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 2482 | 3173 | 691 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 370 | 1860 | 1490 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 846 | 1857 | 1011 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 607 | 1847 | 1240 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 616 | 1847 | 1231 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 474 | 3165 | 2691 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 461 | 1847 | 1386 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 370 | 3161 | 2791 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 232 | 1860 | 1628 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 363 | 1860 | 1497 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 846 | 3170 | 2324 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 708 | 1857 | 1149 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 839 | 1857 | 1018 |
| IVar8 | (unique, 0x1000045a, 2) | ? | — | 2877 | 3213 | 336 |
| IVar8 | (unique, 0x1000045c, 2) | ? | — | 2877 | 3214 | 337 |
| IVar8 | (unique, 0x1000045e, 2) | ? | — | 2877 | 3215 | 338 |
| IVar8 | (unique, 0x10000460, 2) | ? | — | 2892 | 3216 | 324 |
| IVar8 | (unique, 0x10000462, 2) | ? | — | 2892 | 3217 | 325 |
| IVar8 | (unique, 0x10000464, 2) | ? | — | 2892 | 3218 | 326 |
| IVar8 | (unique, 0x10000466, 2) | ? | — | 2899 | 3219 | 320 |
| IVar8 | (unique, 0x10000468, 2) | ? | — | 2899 | 3220 | 321 |
| IVar8 | (unique, 0x1000046a, 2) | ? | — | 2899 | 3221 | 322 |
| IVar8 | (register, 0x4040, 2) | ? | — | 362 | 2877 | 2515 |
| IVar8 | (register, 0x4040, 2) | ? | — | 838 | 2899 | 2061 |
| IVar8 | (register, 0x4040, 2) | ? | — | 602 | 2892 | 2290 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 38 | 79 | 41 |
| IVar7 | (register, 0x4040, 1) | ? | — | 637 | 2544 | 1907 |
| IVar7 | (register, 0x4040, 1) | ? | — | 2544 | 2546 | 2 |
| IVar7 | (register, 0x4040, 1) | ? | — | 2544 | 2545 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 249 | 3093 | 2844 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 725 | 3136 | 2411 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 489 | 3112 | 2623 |
| BVar5 | (register, 0x4000, 1) | ? | — | 179 | 182 | 3 |
| this | (register, 0x4000, 8) | ? | — | 3082 | 3208 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58aec8 | MULTIEQUAL@0x58aed0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58aed0 | INDIRECT@0x58aed4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58b010 | MULTIEQUAL@0x58b018 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58b018 | INDIRECT@0x58b01c |
| sVar10 | (unique, 0x100003b2, 2) | 0x58ae60 | INT_SEXT@0x58ae14 |
| sVar10 | (unique, 0x100003cf, 2) | 0x58ad50 | INT_SEXT@0x58ad04 |
| sVar10 | (unique, 0x100003e6, 2) | 0x58afac | INT_SEXT@0x58af60 |
| lVar9 | (register, 0x40a0, 8) | 0x58add4 | INT_EQUAL@0x58add4, PTRADD@0x58ade0, PTRADD@0x58adf4, INT_EQUAL@0x58ae5c, INT_ADD@0x58a... |
| lVar9 | (register, 0x40b0, 8) | 0x58accc | PTRADD@0x58acd0, PTRADD@0x58ace4, INT_NOTEQUAL@0x58ad4c, INT_ADD@0x58ad54 |
| lVar9 | (register, 0x40b0, 8) | 0x58af28 | PTRADD@0x58af2c, PTRADD@0x58af40, INT_NOTEQUAL@0x58afa8, INT_ADD@0x58afb0 |
| IVar8 | (register, 0x4040, 2) | 0x58acc4 | STORE@0x58acc4 |
| IVar8 | (register, 0x4040, 2) | 0x58af20 | STORE@0x58af20 |
| IVar8 | (register, 0x4040, 2) | 0x58ae78 | STORE@0x58ae78 |
| IVar7 | (register, 0x4040, 1) | 0x58afdc | STORE@0x58afdc |

### SSA Def-Use Graph

Nodes: 67 | Edges: 211

## Decompiler AST

Nodes: 929 | Edges: 928

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58ac60 | — |
| block_1 | BlockNode | B1 | 0x58aedc | — |
| block_2 | BlockNode | B2 | 0x58ae80 | — |
| block_3 | BlockNode | B3 | 0x58ae94 | — |
| block_4 | BlockNode | B4 | 0x58aeac | — |
| block_5 | BlockNode | B5 | 0x58aeb8 | — |
| block_6 | BlockNode | B6 | 0x58aec0 | — |
| block_7 | BlockNode | B7 | 0x58aec8 | — |
| block_8 | BlockNode | B8 | 0x58aed0 | — |
| block_9 | BlockNode | B9 | 0x58aca4 | — |
| block_10 | BlockNode | B10 | 0x58accc | — |
| block_11 | BlockNode | B11 | 0x58ad48 | — |
| block_12 | BlockNode | B12 | 0x58acd8 | — |
| block_13 | BlockNode | B13 | 0x58ad50 | — |
| block_14 | BlockNode | B14 | 0x58ad00 | — |
| block_15 | BlockNode | B15 | 0x58ad64 | — |
| block_16 | BlockNode | B16 | 0x58ad20 | — |
| block_17 | BlockNode | B17 | 0x58ad40 | — |
| block_18 | BlockNode | B18 | 0x58acc4 | — |
| block_19 | BlockNode | B19 | 0x58ad54 | — |
| block_20 | BlockNode | B20 | 0x58ad60 | — |
| block_21 | BlockNode | B21 | 0x58ad7c | — |
| block_22 | BlockNode | B22 | 0x58af00 | — |
| block_23 | BlockNode | B23 | 0x58af28 | — |
| block_24 | BlockNode | B24 | 0x58afa4 | — |
| block_25 | BlockNode | B25 | 0x58af34 | — |
| block_26 | BlockNode | B26 | 0x58afac | — |
| block_27 | BlockNode | B27 | 0x58af5c | — |
| block_28 | BlockNode | B28 | 0x58afc0 | — |
| block_29 | BlockNode | B29 | 0x58af7c | — |
| block_30 | BlockNode | B30 | 0x58af9c | — |
| block_31 | BlockNode | B31 | 0x58af20 | — |
| block_32 | BlockNode | B32 | 0x58afb0 | — |
| block_33 | BlockNode | B33 | 0x58afbc | — |
| block_34 | BlockNode | B34 | 0x58afd8 | — |
| block_35 | BlockNode | B35 | 0x58adb0 | — |
| block_36 | BlockNode | B36 | 0x58add4 | — |
| block_37 | BlockNode | B37 | 0x58addc | — |
| block_38 | BlockNode | B38 | 0x58ae58 | — |
| block_39 | BlockNode | B39 | 0x58ade8 | — |
| block_40 | BlockNode | B40 | 0x58ae60 | — |
| block_41 | BlockNode | B41 | 0x58ae10 | — |
| block_42 | BlockNode | B42 | 0x58ae74 | — |
| block_43 | BlockNode | B43 | 0x58ae30 | — |
| block_44 | BlockNode | B44 | 0x58ae50 | — |
| block_45 | BlockNode | B45 | 0x58ae78 | — |
| block_46 | BlockNode | B46 | 0x58add0 | — |
| block_47 | BlockNode | B47 | 0x58ae64 | — |
| block_48 | BlockNode | B48 | 0x58ae70 | — |
| block_49 | BlockNode | B49 | 0x58afdc | — |
| block_50 | BlockNode | B50 | 0x58afe0 | — |
| block_51 | BlockNode | B51 | 0x58aff0 | — |
| block_52 | BlockNode | B52 | 0x58aff8 | — |
| block_53 | BlockNode | B53 | 0x58b010 | — |
| block_54 | BlockNode | B54 | 0x58b018 | — |
| block_55 | BlockNode | B55 | 0x58b024 | — |
| stmt_0 | StmtNode | assignment | 0x58ac60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58ac60 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58ac80 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58ac80 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58ac80 | 4 |
| expr_9 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x58ac84 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x58ac84 | 6 |
| expr_13 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x58ac84 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x58ac84 | 8 |
| expr_17 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x58ac84 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x58aca0 | 10 |
| expr_21 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x58acb4 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x58acc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x58accc, 1) | — | — |
| stmt_26 | StmtNode | store | 0x58acc4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x58acc4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 2) (unique, 0x1000045a, 2), (unique, 0x1000045c, 2), (uniq... | — | — |
| stmt_30 | StmtNode | assignment | 0x58acc4 | 15 |
| expr_31 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x16a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x58acc4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x58acc4 | 17 |
| expr_35 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x16a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x58acc4 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58acc8 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58accc | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x58accc | 21 |
| expr_43 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003d... | — | — |
| stmt_44 | StmtNode | assignment | 0x58accc | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003d... | — | — |
| stmt_46 | StmtNode | assignment | 0x58accc | 23 |
| expr_47 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003d... | — | — |
| stmt_48 | StmtNode | load | 0x58acd0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58acd0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58acd0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000349, 8) (unique, 0x1000015a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x58acd0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000349, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58acd4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x58acd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x58ad48, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x58acd8 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58acd8 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58ace4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58ace4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000359, 8) (unique, 0x1000017a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x58ace4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000359, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x58ace8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x58ace8 | 36 |
| expr_73 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x10a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x58ace8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x58ace8 | 38 |
| expr_77 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10a, 4) | — | — |
| stmt_78 | StmtNode | load | 0x58acec | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | call | 0x58acf0 | 40 |
| expr_81 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58acf0 | 41 |
| expr_83 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x10e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58acf0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58acf0 | 43 |
| expr_87 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10e, 4) | — | — |
| stmt_88 | StmtNode | store | 0x58acf4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58acf4 | 45 |
| expr_91 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x111, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58acf4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x58acf4 | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x111, 4) | — | — |
| stmt_96 | StmtNode | load | 0x58ad00 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58ad00 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58ad04 | 50 |
| expr_101 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100003cf, 2) | — | — |
| stmt_102 | StmtNode | store | 0x58ad0c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x58ad0c | 52 |
| expr_105 | ExprNode | (ram, 0xcb6428, 8) (unique, 0x100003d1, 8), (const, 0x130, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x58ad0c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100003d9, 4), (const, 0x130, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x58ad0c | 54 |
| expr_109 | ExprNode | (ram, 0xd55b70, 8) (unique, 0x100003dd, 8), (const, 0x130, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x58ad0c | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58ad0c | 56 |
| expr_113 | ExprNode | (unique, 0x1000044e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | store | 0x58ad14 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x58ad14 | 58 |
| expr_117 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x135, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x58ad14 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x58ad14 | 60 |
| expr_121 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x135, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x58ad14 | 61 |
| expr_123 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58ad14 | 62 |
| expr_125 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_126 | StmtNode | store | 0x58ad14 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000406, 8), (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | store | 0x58ad18 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x58ad18 | 65 |
| expr_131 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x137, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x58ad18 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x58ad18 | 67 |
| expr_135 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x137, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x58ad18 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58ad1c | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x58ad1c | 70 |
| expr_141 | ExprNode | None (ram, 0x58ad64, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x58ad20 | 71 |
| expr_143 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x58ad24 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x58ad28 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x58ad2c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | call | 0x58ad30 | 75 |
| expr_151 | ExprNode | (unique, 0x1000046c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_152 | StmtNode | assignment | 0x58ad30 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x1000046c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x58ad34 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x58ad38 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x58ad38 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x58ad3c | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x58ad40 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x58ad40 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x58ad40 | 83 |
| expr_167 | ExprNode | (unique, 0x1000045c, 2) (unique, 0x3b200, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x58ad40 | 84 |
| expr_169 | ExprNode | (unique, 0x1000045e, 2) (register, 0x4040, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x58ad48 | 85 |
| expr_171 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x58ad4c | 86 |
| expr_173 | ExprNode | (unique, 0x100003ce, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x58ad50 | 87 |
| expr_175 | ExprNode | None (ram, 0x58ad00, 1), (unique, 0x100003ce, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x58ad50 | 88 |
| expr_177 | ExprNode | (unique, 0x100003cf, 2) (register, 0x40b8, 2), (unique, 0x4a500, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x58ad50 | 89 |
| expr_179 | ExprNode | (unique, 0x100003d1, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x58ad50 | 90 |
| expr_181 | ExprNode | (unique, 0x100003d9, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x58ad50 | 91 |
| expr_183 | ExprNode | (unique, 0x100003dd, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58ad54 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x58ad58 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x58ad5c | 94 |
| expr_189 | ExprNode | None (ram, 0x58accc, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x58ad64 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x58ad68 | 96 |
| expr_193 | ExprNode | None (ram, 0x58acc4, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x58ad68 | 97 |
| expr_195 | ExprNode | (unique, 0x1000045a, 2) (register, 0x4040, 2) | — | — |
| stmt_196 | StmtNode | store | 0x58ad74 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0xbf800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x58ad74 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100003d9, 4), (const, 0x187, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x58ad74 | 100 |
| expr_201 | ExprNode | (ram, 0xd55b70, 8) (unique, 0x100003dd, 8), (const, 0x187, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58ad74 | 101 |
| expr_203 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (const, 0x2f0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x58ad74 | 102 |
| expr_205 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0x2f4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x58ad74 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x58ad78 | 104 |
| expr_209 | ExprNode | None (ram, 0x58b024, 1) | — | — |
| stmt_210 | StmtNode | load | 0x58ad84 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58ad84 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x58ad94 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x58ad98 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | load | 0x58ad98 | 109 |
| expr_219 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | store | 0x58ad9c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x58ad9c | 111 |
| expr_223 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1b4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x58ad9c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58ad9c | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x58ad9c | 114 |
| expr_229 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x58ad9c | 115 |
| expr_231 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0x304, 8) | — | — |
| stmt_232 | StmtNode | store | 0x58ad9c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000426, 8), (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x58ada0 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x58ada0 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x58ada4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_240 | StmtNode | store | 0x58ada8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x58ada8 | 121 |
| expr_243 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1c0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x58ada8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x58ada8 | 123 |
| expr_247 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x58ada8 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x58adac | 125 |
| expr_251 | ExprNode | None (ram, 0x58af00, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x58adc0 | 126 |
| expr_253 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x58adcc | 127 |
| expr_255 | ExprNode | None (ram, 0x58add4, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x58add0 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58add0 | 129 |
| expr_259 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x58add0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x58add0 | 131 |
| expr_263 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x58add4 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58add4 | 133 |
| expr_267 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x58add4 | 134 |
| expr_269 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003b... | — | — |
| stmt_270 | StmtNode | assignment | 0x58add4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003b... | — | — |
| stmt_272 | StmtNode | assignment | 0x58add4 | 136 |
| expr_273 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003c... | — | — |
| stmt_274 | StmtNode | branch | 0x58add8 | 137 |
| expr_275 | ExprNode | None (ram, 0x58add0, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x58ade0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x58ade0 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x58ade0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100001f2, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x58ade0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x58ade4 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x58ade4 | 143 |
| expr_287 | ExprNode | None (ram, 0x58ae58, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x58ade8 | 144 |
| expr_289 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x58ade8 | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x58adf4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x58adf4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000212, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x58adf4 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000379, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x58adf8 | 149 |
| expr_299 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x58adf8 | 150 |
| expr_301 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1fa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x58adf8 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x58adf8 | 152 |
| expr_305 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1fa, 4) | — | — |
| stmt_306 | StmtNode | load | 0x58adfc | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | call | 0x58ae00 | 154 |
| expr_309 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x58ae00 | 155 |
| expr_311 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1fe, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x58ae00 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fe, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x58ae00 | 157 |
| expr_315 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1fe, 4) | — | — |
| stmt_316 | StmtNode | store | 0x58ae04 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x58ae04 | 159 |
| expr_319 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x201, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58ae04 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x201, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x58ae04 | 161 |
| expr_323 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x201, 4) | — | — |
| stmt_324 | StmtNode | load | 0x58ae10 | 162 |
| expr_325 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x58ae10 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x58ae14 | 164 |
| expr_329 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100003b2, 2) | — | — |
| stmt_330 | StmtNode | store | 0x58ae1c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x58ae1c | 166 |
| expr_333 | ExprNode | (ram, 0xcb6428, 8) (unique, 0x100003b4, 8), (const, 0x220, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x58ae1c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100003bc, 4), (const, 0x220, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x58ae1c | 168 |
| expr_337 | ExprNode | (ram, 0xd55b70, 8) (unique, 0x100003c0, 8), (const, 0x220, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x58ae1c | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x58ae1c | 170 |
| expr_341 | ExprNode | (unique, 0x10000452, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | store | 0x58ae24 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0xffff, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x58ae24 | 172 |
| expr_345 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x225, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x58ae24 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x225, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x58ae24 | 174 |
| expr_349 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x225, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x58ae24 | 175 |
| expr_351 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x58ae24 | 176 |
| expr_353 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_354 | StmtNode | store | 0x58ae24 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000436, 8), (const, 0xffff, 2) | — | — |
| stmt_356 | StmtNode | store | 0x58ae28 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000452, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x58ae28 | 179 |
| expr_359 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x227, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x58ae28 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x227, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x58ae28 | 181 |
| expr_363 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x227, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x58ae28 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x58ae2c | 183 |
| expr_367 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x58ae2c | 184 |
| expr_369 | ExprNode | None (ram, 0x58ae74, 1), (unique, 0x2400, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x58ae30 | 185 |
| expr_371 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x58ae34 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x58ae38 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x58ae3c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | call | 0x58ae40 | 189 |
| expr_379 | ExprNode | (unique, 0x10000474, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_380 | StmtNode | assignment | 0x58ae40 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (unique, 0x10000474, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x58ae44 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x58ae48 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x58ae48 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x58ae4c | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x58ae50 | 195 |
| expr_391 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x58ae50 | 196 |
| expr_393 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x58ae50 | 197 |
| expr_395 | ExprNode | (unique, 0x10000462, 2) (unique, 0x3b200, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x58ae50 | 198 |
| expr_397 | ExprNode | (unique, 0x10000464, 2) (register, 0x4040, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x58ae58 | 199 |
| expr_399 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x58ae5c | 200 |
| expr_401 | ExprNode | (unique, 0x100003b1, 1) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x58ae60 | 201 |
| expr_403 | ExprNode | None (ram, 0x58ae10, 1), (unique, 0x100003b1, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x58ae60 | 202 |
| expr_405 | ExprNode | (unique, 0x100003b2, 2) (register, 0x40b8, 2), (unique, 0x4a500, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x58ae60 | 203 |
| expr_407 | ExprNode | (unique, 0x100003b4, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x58ae60 | 204 |
| expr_409 | ExprNode | (unique, 0x100003bc, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x58ae60 | 205 |
| expr_411 | ExprNode | (unique, 0x100003c0, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x58ae64 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x58ae68 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x58ae6c | 208 |
| expr_417 | ExprNode | None (ram, 0x58add4, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x58ae74 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x58ae74 | 210 |
| expr_421 | ExprNode | (unique, 0x10000460, 2) (register, 0x4040, 2) | — | — |
| stmt_422 | StmtNode | store | 0x58ae78 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x58ae78 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 2) (unique, 0x10000460, 2), (unique, 0x10000462, 2), (uniq... | — | — |
| stmt_426 | StmtNode | assignment | 0x58ae78 | 213 |
| expr_427 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x25a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x58ae78 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x58ae78 | 215 |
| expr_431 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x25a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x58ae78 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x58ae7c | 217 |
| expr_435 | ExprNode | None (ram, 0x58add0, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x58ae80 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | load | 0x58ae84 | 219 |
| expr_439 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x58ae84 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x58ae8c | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58ac60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x58ac60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x58ac80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 3 | 0x58ac80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 4 | 0x58ac80 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x58ac84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x58ac84 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x58ac84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x58ac84 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x58ac84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 10 | 0x58aca0 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 11 | 0x58acb4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x58acc0 | branch((ram, 0x58accc, 1)) |  | (ram, 0x58accc, 1) | inferred |
| 13 | 0x58acc4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 14 | 0x58acc4 | (register, 0x4040, 2) = phi((unique, 0x1000045a, 2), (unique, 0x1000045c, 2), (unique, 0x1000045e, 2)) | (register, 0x4040, 2) | (unique, 0x1000045a, 2), (unique, 0x1000045c, 2), (unique, 0x100004... | inferred |
| 15 | 0x58acc4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x16a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x16a, 4) | inferred |
| 16 | 0x58acc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16a, 4) | inferred |
| 17 | 0x58acc4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x16a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x16a, 4) | inferred |
| 18 | 0x58acc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 19 | 0x58acc8 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 20 | 0x58accc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x58accc | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003d1, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003d1, 8) | inferred |
| 22 | 0x58accc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003d9, 4) | inferred |
| 23 | 0x58accc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003dd, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003dd, 8) | inferred |
| 24 | 0x58acd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x58acd0 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 26 | 0x58acd0 | (unique, 0x10000349, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000349, 8) | (unique, 0x1000015a, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 27 | 0x58acd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x8, 8) | inferred |
| 28 | 0x58acd4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x58acd4 | if ((unique, 0x31600, 1)) goto (ram, 0x58ad48, 1) |  | (ram, 0x58ad48, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x58acd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x58acd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 32 | 0x58ace4 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 33 | 0x58ace4 | (unique, 0x10000359, 8) = ptradd((unique, 0x1000017a, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000359, 8) | (unique, 0x1000017a, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 34 | 0x58ace4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000359, 8), (const, 0x8, 8) | inferred |
| 35 | 0x58ace8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 36 | 0x58ace8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x10a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x10a, 4) | inferred |
| 37 | 0x58ace8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 38 | 0x58ace8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10a, 4) | inferred |
| 39 | 0x58acec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 40 | 0x58acf0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x58acf0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x10e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x10e, 4) | inferred |
| 42 | 0x58acf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 43 | 0x58acf0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10e, 4) | inferred |
| 44 | 0x58acf4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 45 | 0x58acf4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x111, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x111, 4) | inferred |
| 46 | 0x58acf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 47 | 0x58acf4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x111, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x111, 4) | inferred |
| 48 | 0x58ad00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x58ad00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 50 | 0x58ad04 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100003cf, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100003cf, 2) | inferred |
| 51 | 0x58ad0c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 52 | 0x58ad0c | (ram, 0xcb6428, 8) = indirect((unique, 0x100003d1, 8), (const, 0x130, 4)) | (ram, 0xcb6428, 8) | (unique, 0x100003d1, 8), (const, 0x130, 4) | inferred |
| 53 | 0x58ad0c | (ram, 0xcdc558, 4) = indirect((unique, 0x100003d9, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003d9, 4), (const, 0x130, 4) | inferred |
| 54 | 0x58ad0c | (ram, 0xd55b70, 8) = indirect((unique, 0x100003dd, 8), (const, 0x130, 4)) | (ram, 0xd55b70, 8) | (unique, 0x100003dd, 8), (const, 0x130, 4) | inferred |
| 55 | 0x58ad0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 56 | 0x58ad0c | (unique, 0x1000044e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000044e, 4) | (ram, 0xcdc558, 4) | inferred |
| 57 | 0x58ad14 | *((unique, 0x100003fe, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0xffff, 2) | exact |
| 58 | 0x58ad14 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x135, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x135, 4) | inferred |
| 59 | 0x58ad14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 60 | 0x58ad14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x135, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x135, 4) | inferred |
| 61 | 0x58ad14 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 62 | 0x58ad14 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 63 | 0x58ad14 | *((unique, 0x10000406, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000406, 8), (const, 0xffff, 2) | exact |
| 64 | 0x58ad18 | *((unique, 0xc000, 8)) = (unique, 0x1000044e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044e, 4) | exact |
| 65 | 0x58ad18 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x137, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x137, 4) | inferred |
| 66 | 0x58ad18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 67 | 0x58ad18 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x137, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x137, 4) | inferred |
| 68 | 0x58ad18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 69 | 0x58ad1c | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 70 | 0x58ad1c | if ((unique, 0x2400, 1)) goto (ram, 0x58ad64, 1) |  | (ram, 0x58ad64, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x58ad20 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 72 | 0x58ad24 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 73 | 0x58ad28 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 74 | 0x58ad2c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x58ad30 | (unique, 0x1000046c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000046c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 76 | 0x58ad30 | (register, 0x5000, 4) = cast((unique, 0x1000046c, 4)) | (register, 0x5000, 4) | (unique, 0x1000046c, 4) | inferred |
| 77 | 0x58ad34 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 78 | 0x58ad38 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 79 | 0x58ad38 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 80 | 0x58ad3c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x58ad40 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 82 | 0x58ad40 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 83 | 0x58ad40 | (unique, 0x1000045c, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000045c, 2) | (unique, 0x3b200, 2) | inferred |
| 84 | 0x58ad40 | (unique, 0x1000045e, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000045e, 2) | (register, 0x4040, 2) | inferred |
| 85 | 0x58ad48 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 86 | 0x58ad4c | (unique, 0x100003ce, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100003ce, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 87 | 0x58ad50 | if ((unique, 0x100003ce, 1)) goto (ram, 0x58ad00, 1) |  | (ram, 0x58ad00, 1), (unique, 0x100003ce, 1) | inferred |
| 88 | 0x58ad50 | (unique, 0x100003cf, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x100003cf, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 89 | 0x58ad50 | (unique, 0x100003d1, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x100003d1, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 90 | 0x58ad50 | (unique, 0x100003d9, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003d9, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 91 | 0x58ad50 | (unique, 0x100003dd, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (unique, 0x100003dd, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 92 | 0x58ad54 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 93 | 0x58ad58 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 94 | 0x58ad5c | if ((register, 0x108, 1)) goto (ram, 0x58accc, 1) |  | (ram, 0x58accc, 1), (register, 0x108, 1) | inferred |
| 95 | 0x58ad64 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 96 | 0x58ad68 | branch((ram, 0x58acc4, 1)) |  | (ram, 0x58acc4, 1) | inferred |
| 97 | 0x58ad68 | (unique, 0x1000045a, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000045a, 2) | (register, 0x4040, 2) | inferred |
| 98 | 0x58ad74 | *((unique, 0x1000040e, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0xbf800000, 4) | exact |
| 99 | 0x58ad74 | (ram, 0xcdc558, 4) = indirect((unique, 0x100003d9, 4), (const, 0x187, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003d9, 4), (const, 0x187, 4) | inferred |
| 100 | 0x58ad74 | (ram, 0xd55b70, 8) = indirect((unique, 0x100003dd, 8), (const, 0x187, 4)) | (ram, 0xd55b70, 8) | (unique, 0x100003dd, 8), (const, 0x187, 4) | inferred |
| 101 | 0x58ad74 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 102 | 0x58ad74 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f4, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x2f4, 8) | inferred |
| 103 | 0x58ad74 | *((unique, 0x10000416, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0xc2c80000, 4) | exact |
| 104 | 0x58ad78 | branch((ram, 0x58b024, 1)) |  | (ram, 0x58b024, 1) | inferred |
| 105 | 0x58ad84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x58ad84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 107 | 0x58ad94 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 108 | 0x58ad98 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8) | inferred |
| 109 | 0x58ad98 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x58ad9c | *((unique, 0x1000041e, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x3f800000, 4) | exact |
| 111 | 0x58ad9c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1b4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1b4, 4) | inferred |
| 112 | 0x58ad9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 113 | 0x58ad9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b4, 4) | inferred |
| 114 | 0x58ad9c | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 115 | 0x58ad9c | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 116 | 0x58ad9c | *((unique, 0x10000426, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000426, 8), (const, 0x3f800000, 4) | exact |
| 117 | 0x58ada0 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 118 | 0x58ada0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 119 | 0x58ada4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbfc00000, 4) | inferred |
| 120 | 0x58ada8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 121 | 0x58ada8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1c0, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1c0, 4) | inferred |
| 122 | 0x58ada8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 123 | 0x58ada8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c0, 4) | inferred |
| 124 | 0x58ada8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 125 | 0x58adac | if ((register, 0x108, 1)) goto (ram, 0x58af00, 1) |  | (ram, 0x58af00, 1), (register, 0x108, 1) | inferred |
| 126 | 0x58adc0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x58adcc | branch((ram, 0x58add4, 1)) |  | (ram, 0x58add4, 1) | inferred |
| 128 | 0x58add0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 129 | 0x58add0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 130 | 0x58add0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x58add0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 132 | 0x58add4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 133 | 0x58add4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x58add4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003b4, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003b4, 8) | inferred |
| 135 | 0x58add4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003bc, 4) | inferred |
| 136 | 0x58add4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003c0, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003c0, 8) | inferred |
| 137 | 0x58add8 | if ((register, 0x108, 1)) goto (ram, 0x58add0, 1) |  | (ram, 0x58add0, 1), (register, 0x108, 1) | inferred |
| 138 | 0x58ade0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x58ade0 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 140 | 0x58ade0 | (unique, 0x10000369, 8) = ptradd((unique, 0x100001f2, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000369, 8) | (unique, 0x100001f2, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 141 | 0x58ade0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (const, 0x8, 8) | inferred |
| 142 | 0x58ade4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x58ade4 | if ((unique, 0x31600, 1)) goto (ram, 0x58ae58, 1) |  | (ram, 0x58ae58, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x58ade8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x58ade8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 146 | 0x58adf4 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 147 | 0x58adf4 | (unique, 0x10000379, 8) = ptradd((unique, 0x10000212, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000212, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 148 | 0x58adf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000379, 8), (const, 0x8, 8) | inferred |
| 149 | 0x58adf8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 150 | 0x58adf8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1fa, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1fa, 4) | inferred |
| 151 | 0x58adf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 152 | 0x58adf8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1fa, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1fa, 4) | inferred |
| 153 | 0x58adfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 154 | 0x58ae00 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x58ae00 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1fe, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1fe, 4) | inferred |
| 156 | 0x58ae00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 157 | 0x58ae00 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1fe, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1fe, 4) | inferred |
| 158 | 0x58ae04 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 159 | 0x58ae04 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x201, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x201, 4) | inferred |
| 160 | 0x58ae04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 161 | 0x58ae04 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x201, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x201, 4) | inferred |
| 162 | 0x58ae10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 163 | 0x58ae10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 164 | 0x58ae14 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100003b2, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100003b2, 2) | inferred |
| 165 | 0x58ae1c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 166 | 0x58ae1c | (ram, 0xcb6428, 8) = indirect((unique, 0x100003b4, 8), (const, 0x220, 4)) | (ram, 0xcb6428, 8) | (unique, 0x100003b4, 8), (const, 0x220, 4) | inferred |
| 167 | 0x58ae1c | (ram, 0xcdc558, 4) = indirect((unique, 0x100003bc, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003bc, 4), (const, 0x220, 4) | inferred |
| 168 | 0x58ae1c | (ram, 0xd55b70, 8) = indirect((unique, 0x100003c0, 8), (const, 0x220, 4)) | (ram, 0xd55b70, 8) | (unique, 0x100003c0, 8), (const, 0x220, 4) | inferred |
| 169 | 0x58ae1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 170 | 0x58ae1c | (unique, 0x10000452, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000452, 4) | (ram, 0xcdc558, 4) | inferred |
| 171 | 0x58ae24 | *((unique, 0x1000042e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0xffff, 2) | exact |
| 172 | 0x58ae24 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x225, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x225, 4) | inferred |
| 173 | 0x58ae24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x225, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x225, 4) | inferred |
| 174 | 0x58ae24 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x225, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x225, 4) | inferred |
| 175 | 0x58ae24 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 176 | 0x58ae24 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 177 | 0x58ae24 | *((unique, 0x10000436, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000436, 8), (const, 0xffff, 2) | exact |
| 178 | 0x58ae28 | *((unique, 0xc000, 8)) = (unique, 0x10000452, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000452, 4) | exact |
| 179 | 0x58ae28 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x227, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x227, 4) | inferred |
| 180 | 0x58ae28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 181 | 0x58ae28 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x227, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x227, 4) | inferred |
| 182 | 0x58ae28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 183 | 0x58ae2c | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 184 | 0x58ae2c | if ((unique, 0x2400, 1)) goto (ram, 0x58ae74, 1) |  | (ram, 0x58ae74, 1), (unique, 0x2400, 1) | inferred |
| 185 | 0x58ae30 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 186 | 0x58ae34 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 187 | 0x58ae38 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 188 | 0x58ae3c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x58ae40 | (unique, 0x10000474, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000474, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 190 | 0x58ae40 | (register, 0x5000, 4) = cast((unique, 0x10000474, 4)) | (register, 0x5000, 4) | (unique, 0x10000474, 4) | inferred |
| 191 | 0x58ae44 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 192 | 0x58ae48 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 193 | 0x58ae48 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 194 | 0x58ae4c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x58ae50 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 196 | 0x58ae50 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 197 | 0x58ae50 | (unique, 0x10000462, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000462, 2) | (unique, 0x3b200, 2) | inferred |
| 198 | 0x58ae50 | (unique, 0x10000464, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000464, 2) | (register, 0x4040, 2) | inferred |
| 199 | 0x58ae58 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 200 | 0x58ae5c | (unique, 0x100003b1, 1) = int_equal((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x100003b1, 1) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 201 | 0x58ae60 | if ((unique, 0x100003b1, 1)) goto (ram, 0x58ae10, 1) |  | (ram, 0x58ae10, 1), (unique, 0x100003b1, 1) | inferred |
| 202 | 0x58ae60 | (unique, 0x100003b2, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x100003b2, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 203 | 0x58ae60 | (unique, 0x100003b4, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x100003b4, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 204 | 0x58ae60 | (unique, 0x100003bc, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003bc, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 205 | 0x58ae60 | (unique, 0x100003c0, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (unique, 0x100003c0, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 206 | 0x58ae64 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 207 | 0x58ae68 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 208 | 0x58ae6c | if ((register, 0x108, 1)) goto (ram, 0x58add4, 1) |  | (ram, 0x58add4, 1), (register, 0x108, 1) | inferred |
| 209 | 0x58ae74 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 210 | 0x58ae74 | (unique, 0x10000460, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000460, 2) | (register, 0x4040, 2) | inferred |
| 211 | 0x58ae78 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 212 | 0x58ae78 | (register, 0x4040, 2) = phi((unique, 0x10000460, 2), (unique, 0x10000462, 2), (unique, 0x10000464, 2)) | (register, 0x4040, 2) | (unique, 0x10000460, 2), (unique, 0x10000462, 2), (unique, 0x100004... | inferred |
| 213 | 0x58ae78 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x25a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x25a, 4) | inferred |
| 214 | 0x58ae78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25a, 4) | inferred |
| 215 | 0x58ae78 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25a, 4) | inferred |
| 216 | 0x58ae78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 217 | 0x58ae7c | branch((ram, 0x58add0, 1)) |  | (ram, 0x58add0, 1) | inferred |
| 218 | 0x58ae80 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 219 | 0x58ae84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x58ae84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 221 | 0x58ae8c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 222 | 0x58ae90 | if ((register, 0x108, 1)) goto (ram, 0x58aed0, 1) |  | (ram, 0x58aed0, 1), (register, 0x108, 1) | inferred |
| 223 | 0x58aea0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000fa, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000fa, 8), (unique, 0x4a500, 2), ... | inferred |
| 224 | 0x58aea0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb3, 4) | inferred |
| 225 | 0x58aea0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb3, 4) | inferred |
| 226 | 0x58aea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 227 | 0x58aea0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb3, 4) | inferred |
| 228 | 0x58aea0 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 229 | 0x58aea8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 230 | 0x58aea8 | if ((unique, 0x31500, 1)) goto (ram, 0x58aed0, 1) |  | (ram, 0x58aed0, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x58aeac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x58aeac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 233 | 0x58aeb0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 234 | 0x58aeb4 | if ((register, 0x108, 1)) goto (ram, 0x58aed0, 1) |  | (ram, 0x58aed0, 1), (register, 0x108, 1) | inferred |
| 235 | 0x58aeb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 236 | 0x58aeb8 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 237 | 0x58aeb8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000025a, 8), (const, 0xa0, 8) | inferred |
| 238 | 0x58aebc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 239 | 0x58aebc | if ((unique, 0x31500, 1)) goto (ram, 0x58aec8, 1) |  | (ram, 0x58aec8, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x58aec0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 241 | 0x58aec4 | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x58aec4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd3, 4) | inferred |
| 243 | 0x58aec4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xd3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xd3, 4) | inferred |
| 244 | 0x58aec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 245 | 0x58aec4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd3, 4) | inferred |
| 246 | 0x58aec8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 247 | 0x58aec8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 248 | 0x58aec8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 249 | 0x58aec8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 250 | 0x58aecc | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 251 | 0x58aecc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xd9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xd9, 4) | inferred |
| 252 | 0x58aecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 253 | 0x58aecc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd9, 4) | inferred |
| 254 | 0x58aecc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 255 | 0x58aed0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 256 | 0x58aed0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 257 | 0x58aed0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 258 | 0x58aed0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 259 | 0x58aed4 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 260 | 0x58aed4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdc, 4) | inferred |
| 261 | 0x58aed4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xdc, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xdc, 4) | inferred |
| 262 | 0x58aed4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 263 | 0x58aed4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdc, 4) | inferred |
| 264 | 0x58aed8 | branch((ram, 0x58b024, 1)) |  | (ram, 0x58b024, 1) | inferred |
| 265 | 0x58aeec | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8) | inferred |
| 266 | 0x58aeec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x58aef0 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 268 | 0x58aef0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 269 | 0x58aef4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 270 | 0x58aef8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 271 | 0x58aef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 272 | 0x58aef8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x99, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x99, 4) | inferred |
| 273 | 0x58aef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 274 | 0x58aefc | branch((ram, 0x58b024, 1)) |  | (ram, 0x58b024, 1) | inferred |
| 275 | 0x58af10 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 276 | 0x58af1c | branch((ram, 0x58af28, 1)) |  | (ram, 0x58af28, 1) | inferred |
| 277 | 0x58af20 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 278 | 0x58af20 | (register, 0x4040, 2) = phi((unique, 0x10000466, 2), (unique, 0x10000468, 2), (unique, 0x1000046a, 2)) | (register, 0x4040, 2) | (unique, 0x10000466, 2), (unique, 0x10000468, 2), (unique, 0x100004... | inferred |
| 279 | 0x58af20 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x346, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x346, 4) | inferred |
| 280 | 0x58af20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x346, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x346, 4) | inferred |
| 281 | 0x58af20 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x346, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x346, 4) | inferred |
| 282 | 0x58af20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 283 | 0x58af24 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 284 | 0x58af28 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 285 | 0x58af28 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003e8, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100003e8, 8) | inferred |
| 286 | 0x58af28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003f0, 4) | inferred |
| 287 | 0x58af28 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003f4, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100003f4, 8) | inferred |
| 288 | 0x58af2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x58af2c | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 290 | 0x58af2c | (unique, 0x10000391, 8) = ptradd((unique, 0x100002b2, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000391, 8) | (unique, 0x100002b2, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 291 | 0x58af2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | inferred |
| 292 | 0x58af30 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x58af30 | if ((unique, 0x31600, 1)) goto (ram, 0x58afa4, 1) |  | (ram, 0x58afa4, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x58af34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 295 | 0x58af34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 296 | 0x58af40 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 297 | 0x58af40 | (unique, 0x100003a1, 8) = ptradd((unique, 0x100002d2, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100002d2, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 298 | 0x58af40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a1, 8), (const, 0x8, 8) | inferred |
| 299 | 0x58af44 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 300 | 0x58af44 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2e6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2e6, 4) | inferred |
| 301 | 0x58af44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e6, 4) | inferred |
| 302 | 0x58af44 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2e6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2e6, 4) | inferred |
| 303 | 0x58af48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 304 | 0x58af4c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x58af4c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2ea, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2ea, 4) | inferred |
| 306 | 0x58af4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ea, 4) | inferred |
| 307 | 0x58af4c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ea, 4) | inferred |
| 308 | 0x58af50 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 309 | 0x58af50 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2ed, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2ed, 4) | inferred |
| 310 | 0x58af50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ed, 4) | inferred |
| 311 | 0x58af50 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ed, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ed, 4) | inferred |
| 312 | 0x58af5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 313 | 0x58af5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 314 | 0x58af60 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100003e6, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100003e6, 2) | inferred |
| 315 | 0x58af68 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 316 | 0x58af68 | (ram, 0xcb6428, 8) = indirect((unique, 0x100003e8, 8), (const, 0x30c, 4)) | (ram, 0xcb6428, 8) | (unique, 0x100003e8, 8), (const, 0x30c, 4) | inferred |
| 317 | 0x58af68 | (ram, 0xcdc558, 4) = indirect((unique, 0x100003f0, 4), (const, 0x30c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003f0, 4), (const, 0x30c, 4) | inferred |
| 318 | 0x58af68 | (ram, 0xd55b70, 8) = indirect((unique, 0x100003f4, 8), (const, 0x30c, 4)) | (ram, 0xd55b70, 8) | (unique, 0x100003f4, 8), (const, 0x30c, 4) | inferred |
| 319 | 0x58af68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 320 | 0x58af68 | (unique, 0x10000456, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000456, 4) | (ram, 0xcdc558, 4) | inferred |
| 321 | 0x58af70 | *((unique, 0x1000043e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0xffff, 2) | exact |
| 322 | 0x58af70 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x311, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x311, 4) | inferred |
| 323 | 0x58af70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x311, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x311, 4) | inferred |
| 324 | 0x58af70 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x311, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x311, 4) | inferred |
| 325 | 0x58af70 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 326 | 0x58af70 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 327 | 0x58af70 | *((unique, 0x10000446, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000446, 8), (const, 0xffff, 2) | exact |
| 328 | 0x58af74 | *((unique, 0xc000, 8)) = (unique, 0x10000456, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000456, 4) | exact |
| 329 | 0x58af74 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x313, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x313, 4) | inferred |
| 330 | 0x58af74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x313, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x313, 4) | inferred |
| 331 | 0x58af74 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x313, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x313, 4) | inferred |
| 332 | 0x58af74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 333 | 0x58af78 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 334 | 0x58af78 | if ((unique, 0x2400, 1)) goto (ram, 0x58afc0, 1) |  | (ram, 0x58afc0, 1), (unique, 0x2400, 1) | inferred |
| 335 | 0x58af7c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 336 | 0x58af80 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 337 | 0x58af84 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 338 | 0x58af88 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x58af8c | (unique, 0x10000470, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000470, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 340 | 0x58af8c | (register, 0x5000, 4) = cast((unique, 0x10000470, 4)) | (register, 0x5000, 4) | (unique, 0x10000470, 4) | inferred |
| 341 | 0x58af90 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 342 | 0x58af94 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 343 | 0x58af94 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 344 | 0x58af98 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x58af9c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 346 | 0x58af9c | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 347 | 0x58af9c | (unique, 0x10000468, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000468, 2) | (unique, 0x3b200, 2) | inferred |
| 348 | 0x58af9c | (unique, 0x1000046a, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000046a, 2) | (register, 0x4040, 2) | inferred |
| 349 | 0x58afa4 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 350 | 0x58afa8 | (unique, 0x100003e5, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100003e5, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 351 | 0x58afac | if ((unique, 0x100003e5, 1)) goto (ram, 0x58af5c, 1) |  | (ram, 0x58af5c, 1), (unique, 0x100003e5, 1) | inferred |
| 352 | 0x58afac | (unique, 0x100003e6, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x100003e6, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 353 | 0x58afac | (unique, 0x100003e8, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x100003e8, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 354 | 0x58afac | (unique, 0x100003f0, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003f0, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 355 | 0x58afac | (unique, 0x100003f4, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (unique, 0x100003f4, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 356 | 0x58afb0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 357 | 0x58afb4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 358 | 0x58afb8 | if ((register, 0x108, 1)) goto (ram, 0x58af28, 1) |  | (ram, 0x58af28, 1), (register, 0x108, 1) | inferred |
| 359 | 0x58afc0 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 360 | 0x58afc4 | branch((ram, 0x58af20, 1)) |  | (ram, 0x58af20, 1) | inferred |
| 361 | 0x58afc4 | (unique, 0x10000466, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000466, 2) | (register, 0x4040, 2) | inferred |
| 362 | 0x58afc8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 363 | 0x58afcc | branch((ram, 0x58afdc, 1)) |  | (ram, 0x58afdc, 1) | inferred |
| 364 | 0x58afd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x58afd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 366 | 0x58afd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 367 | 0x58afd4 | if ((unique, 0x31500, 1)) goto (ram, 0x58afe0, 1) |  | (ram, 0x58afe0, 1), (unique, 0x31500, 1) | inferred |
| 368 | 0x58afd8 | (register, 0x4040, 1) = copy((const, 0xa, 1)) | (register, 0x4040, 1) | (const, 0xa, 1) | inferred |
| 369 | 0x58afdc | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 370 | 0x58afdc | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 371 | 0x58afdc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x27d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x27d, 4) | inferred |
| 372 | 0x58afdc | (ram, 0xcb6428, 8) = phi((unique, 0x100003b4, 8), (unique, 0x100003e8, 8)) | (ram, 0xcb6428, 8) | (unique, 0x100003b4, 8), (unique, 0x100003e8, 8) | inferred |
| 373 | 0x58afdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27d, 4) | inferred |
| 374 | 0x58afdc | (ram, 0xcdc558, 4) = phi((unique, 0x100003bc, 4), (unique, 0x100003f0, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003bc, 4), (unique, 0x100003f0, 4) | inferred |
| 375 | 0x58afdc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x27d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x27d, 4) | inferred |
| 376 | 0x58afdc | (ram, 0xd55b70, 8) = phi((unique, 0x100003c0, 8), (unique, 0x100003f4, 8)) | (ram, 0xd55b70, 8) | (unique, 0x100003c0, 8), (unique, 0x100003f4, 8) | inferred |
| 377 | 0x58afdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 378 | 0x58afe0 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 379 | 0x58afe0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (unique, 0x100003e8, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (unique, 0x100003e8, 8) | inferred |
| 380 | 0x58afe0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100003f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100003f0, 4) | inferred |
| 381 | 0x58afe0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (unique, 0x100003f4, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (unique, 0x100003f4, 8) | inferred |
| 382 | 0x58afe4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 383 | 0x58afe4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 384 | 0x58afe8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 385 | 0x58afec | if ((register, 0x108, 1)) goto (ram, 0x58b018, 1) |  | (ram, 0x58b018, 1), (register, 0x108, 1) | inferred |
| 386 | 0x58aff0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x58aff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 388 | 0x58aff4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x58aff4 | if ((unique, 0x31600, 1)) goto (ram, 0x58b010, 1) |  | (ram, 0x58b010, 1), (unique, 0x31600, 1) | inferred |
| 390 | 0x58b000 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 391 | 0x58b000 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x297, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x297, 4) | inferred |
| 392 | 0x58b000 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x297, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x297, 4) | inferred |
| 393 | 0x58b000 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x297, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x297, 4) | inferred |
| 394 | 0x58b000 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x297, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x297, 4) | inferred |
| 395 | 0x58b004 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x58b004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 397 | 0x58b008 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 398 | 0x58b008 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x29b, 4) | inferred |
| 399 | 0x58b008 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x29b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x29b, 4) | inferred |
| 400 | 0x58b008 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29b, 4) | inferred |
| 401 | 0x58b008 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x29b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x29b, 4) | inferred |
| 402 | 0x58b00c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 403 | 0x58b00c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x29e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x29e, 4) | inferred |
| 404 | 0x58b00c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29e, 4) | inferred |
| 405 | 0x58b00c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x29e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x29e, 4) | inferred |
| 406 | 0x58b00c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 407 | 0x58b010 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 408 | 0x58b010 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 409 | 0x58b010 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 410 | 0x58b010 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 411 | 0x58b014 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 412 | 0x58b014 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2a4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2a4, 4) | inferred |
| 413 | 0x58b014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a4, 4) | inferred |
| 414 | 0x58b014 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a4, 4) | inferred |
| 415 | 0x58b014 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 416 | 0x58b018 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 417 | 0x58b018 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 418 | 0x58b018 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 419 | 0x58b018 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 420 | 0x58b01c | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 421 | 0x58b01c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2a7, 4) | inferred |
| 422 | 0x58b01c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2a7, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2a7, 4) | inferred |
| 423 | 0x58b01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 424 | 0x58b01c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a7, 4) | inferred |
| 425 | 0x58b020 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 426 | 0x58b020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ab, 4) | inferred |
| 427 | 0x58b020 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ab, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ab, 4) | inferred |
| 428 | 0x58b020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 429 | 0x58b024 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 430 | 0x58b024 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 431 | 0x58b040 | (ram, 0xcb6428, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6428, 8) | (const, 0x0, 8) | inferred |
| 432 | 0x58b048 | return  |  | (const, 0x0, 8) | inferred |
| 433 | 0x58b048 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 434 | 0x58b048 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 435 | 0x58b048 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x58ac60\n0x58aca0"]
    BB1["Block 1\n0x58aedc\n0x58aefc"]
    BB2["Block 2\n0x58ae80\n0x58ae90"]
    BB3["Block 3\n0x58ae94\n0x58aea8"]
    BB4["Block 4\n0x58aeac\n0x58aeb4"]
    BB5["Block 5\n0x58aeb8\n0x58aebc"]
    BB6["Block 6\n0x58aec0\n0x58aec4"]
    BB7["Block 7\n0x58aec8\n0x58aecc"]
    BB8["Block 8\n0x58aed0\n0x58aed8"]
    BB9["Block 9\n0x58aca4\n0x58acc0"]
    BB10["Block 10\n0x58accc\n0x58acd4"]
    BB11["Block 11\n0x58ad48\n0x58ad50"]
    BB12["Block 12\n0x58acd8\n0x58acfc"]
    BB13["Block 13\n0x58ad50\n0x58ad50"]
    BB14["Block 14\n0x58ad00\n0x58ad1c"]
    BB15["Block 15\n0x58ad64\n0x58ad68"]
    BB16["Block 16\n0x58ad20\n0x58ad40"]
    BB17["Block 17\n0x58ad40\n0x58ad40"]
    BB18["Block 18\n0x58acc4\n0x58acc8"]
    BB19["Block 19\n0x58ad54\n0x58ad5c"]
    BB20["Block 20\n0x58ad60\n0x58ad78"]
    BB21["Block 21\n0x58ad7c\n0x58adac"]
    BB22["Block 22\n0x58af00\n0x58af1c"]
    BB23["Block 23\n0x58af28\n0x58af30"]
    BB24["Block 24\n0x58afa4\n0x58afac"]
    BB25["Block 25\n0x58af34\n0x58af58"]
    BB26["Block 26\n0x58afac\n0x58afac"]
    BB27["Block 27\n0x58af5c\n0x58af78"]
    BB28["Block 28\n0x58afc0\n0x58afc4"]
    BB29["Block 29\n0x58af7c\n0x58af9c"]
    BB30["Block 30\n0x58af9c\n0x58af9c"]
    BB31["Block 31\n0x58af20\n0x58af24"]
    BB32["Block 32\n0x58afb0\n0x58afb8"]
    BB33["Block 33\n0x58afbc\n0x58afd4"]
    BB34["Block 34\n0x58afd8\n0x58afd8"]
    BB35["Block 35\n0x58adb0\n0x58adcc"]
    BB36["Block 36\n0x58add4\n0x58add8"]
    BB37["Block 37\n0x58addc\n0x58ade4"]
    BB38["Block 38\n0x58ae58\n0x58ae60"]
    BB39["Block 39\n0x58ade8\n0x58ae0c"]
    BB40["Block 40\n0x58ae60\n0x58ae60"]
    BB41["Block 41\n0x58ae10\n0x58ae2c"]
    BB42["Block 42\n0x58ae74\n0x58ae74"]
    BB43["Block 43\n0x58ae30\n0x58ae50"]
    BB44["Block 44\n0x58ae50\n0x58ae50"]
    BB45["Block 45\n0x58ae78\n0x58ae7c"]
    BB46["Block 46\n0x58add0\n0x58add0"]
    BB47["Block 47\n0x58ae64\n0x58ae6c"]
    BB48["Block 48\n0x58ae70\n0x58afcc"]
    BB49["Block 49\n0x58afdc\n0x58afdc"]
    BB50["Block 50\n0x58afe0\n0x58afec"]
    BB51["Block 51\n0x58aff0\n0x58aff4"]
    BB52["Block 52\n0x58aff8\n0x58b00c"]
    BB53["Block 53\n0x58b010\n0x58b014"]
    BB54["Block 54\n0x58b018\n0x58b020"]
    BB55["Block 55\n0x58b024\n0x58b048"]
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB55
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB55
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB10
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"fallthrough"| BB55
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB35
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB23
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB23
    BB33 -->|"branch false"| BB50
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB46
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB36
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB36
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58ac60 | 0x58aca0 | 0 | 5 |
| 1 | 0x58aedc | 0x58aefc | 1 | 1 |
| 2 | 0x58ae80 | 0x58ae90 | 1 | 2 |
| 3 | 0x58ae94 | 0x58aea8 | 1 | 2 |
| 4 | 0x58aeac | 0x58aeb4 | 1 | 2 |
| 5 | 0x58aeb8 | 0x58aebc | 1 | 2 |
| 6 | 0x58aec0 | 0x58aec4 | 1 | 1 |
| 7 | 0x58aec8 | 0x58aecc | 2 | 1 |
| 8 | 0x58aed0 | 0x58aed8 | 4 | 1 |
| 9 | 0x58aca4 | 0x58acc0 | 1 | 1 |
| 10 | 0x58accc | 0x58acd4 | 3 | 2 |
| 11 | 0x58ad48 | 0x58ad50 | 1 | 1 |
| 12 | 0x58acd8 | 0x58acfc | 1 | 1 |
| 13 | 0x58ad50 | 0x58ad50 | 2 | 2 |
| 14 | 0x58ad00 | 0x58ad1c | 1 | 2 |
| 15 | 0x58ad64 | 0x58ad68 | 1 | 1 |
| 16 | 0x58ad20 | 0x58ad40 | 1 | 2 |
| 17 | 0x58ad40 | 0x58ad40 | 1 | 1 |
| 18 | 0x58acc4 | 0x58acc8 | 3 | 1 |
| 19 | 0x58ad54 | 0x58ad5c | 1 | 2 |
| 20 | 0x58ad60 | 0x58ad78 | 1 | 1 |
| 21 | 0x58ad7c | 0x58adac | 1 | 2 |
| 22 | 0x58af00 | 0x58af1c | 1 | 1 |
| 23 | 0x58af28 | 0x58af30 | 3 | 2 |
| 24 | 0x58afa4 | 0x58afac | 1 | 1 |
| 25 | 0x58af34 | 0x58af58 | 1 | 1 |
| 26 | 0x58afac | 0x58afac | 2 | 2 |
| 27 | 0x58af5c | 0x58af78 | 1 | 2 |
| 28 | 0x58afc0 | 0x58afc4 | 1 | 1 |
| 29 | 0x58af7c | 0x58af9c | 1 | 2 |
| 30 | 0x58af9c | 0x58af9c | 1 | 1 |
| 31 | 0x58af20 | 0x58af24 | 3 | 1 |
| 32 | 0x58afb0 | 0x58afb8 | 1 | 2 |
| 33 | 0x58afbc | 0x58afd4 | 1 | 2 |
| 34 | 0x58afd8 | 0x58afd8 | 1 | 1 |
| 35 | 0x58adb0 | 0x58adcc | 1 | 1 |
| 36 | 0x58add4 | 0x58add8 | 3 | 2 |
| 37 | 0x58addc | 0x58ade4 | 1 | 2 |
| 38 | 0x58ae58 | 0x58ae60 | 1 | 1 |
| 39 | 0x58ade8 | 0x58ae0c | 1 | 1 |
| 40 | 0x58ae60 | 0x58ae60 | 2 | 2 |
| 41 | 0x58ae10 | 0x58ae2c | 1 | 2 |
| 42 | 0x58ae74 | 0x58ae74 | 1 | 1 |
| 43 | 0x58ae30 | 0x58ae50 | 1 | 2 |
| 44 | 0x58ae50 | 0x58ae50 | 1 | 1 |
| 45 | 0x58ae78 | 0x58ae7c | 3 | 1 |
| 46 | 0x58add0 | 0x58add0 | 2 | 1 |
| 47 | 0x58ae64 | 0x58ae6c | 1 | 2 |
| 48 | 0x58ae70 | 0x58afcc | 1 | 1 |
| 49 | 0x58afdc | 0x58afdc | 2 | 1 |
| 50 | 0x58afe0 | 0x58afec | 2 | 2 |
| 51 | 0x58aff0 | 0x58aff4 | 1 | 2 |
| 52 | 0x58aff8 | 0x58b00c | 1 | 1 |
| 53 | 0x58b010 | 0x58b014 | 2 | 1 |
| 54 | 0x58b018 | 0x58b020 | 2 | 1 |
| 55 | 0x58b024 | 0x58b048 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x58ac60\n0x58ac8f"]
    BB1["Block 1\n0x58ac90\n0x58ac9f"]
    BB2["Block 2\n0x58aca0\n0x58aca3"]
    BB3["Block 3\n0x58aca4\n0x58acc3"]
    BB4["Block 4\n0x58acc4\n0x58accb"]
    BB5["Block 5\n0x58accc\n0x58acd7"]
    BB6["Block 6\n0x58acd8\n0x58acff"]
    BB7["Block 7\n0x58ad00\n0x58ad1f"]
    BB8["Block 8\n0x58ad20\n0x58ad47"]
    BB9["Block 9\n0x58ad48\n0x58ad53"]
    BB10["Block 10\n0x58ad54\n0x58ad5f"]
    BB11["Block 11\n0x58ad60\n0x58ad63"]
    BB12["Block 12\n0x58ad64\n0x58ad6b"]
    BB13["Block 13\n0x58ad6c\n0x58ad7b"]
    BB14["Block 14\n0x58ad7c\n0x58adaf"]
    BB15["Block 15\n0x58adb0\n0x58adcf"]
    BB16["Block 16\n0x58add0\n0x58add3"]
    BB17["Block 17\n0x58add4\n0x58addb"]
    BB18["Block 18\n0x58addc\n0x58ade7"]
    BB19["Block 19\n0x58ade8\n0x58ae0f"]
    BB20["Block 20\n0x58ae10\n0x58ae2f"]
    BB21["Block 21\n0x58ae30\n0x58ae57"]
    BB22["Block 22\n0x58ae58\n0x58ae63"]
    BB23["Block 23\n0x58ae64\n0x58ae6f"]
    BB24["Block 24\n0x58ae70\n0x58ae73"]
    BB25["Block 25\n0x58ae74\n0x58ae77"]
    BB26["Block 26\n0x58ae78\n0x58ae7f"]
    BB27["Block 27\n0x58ae80\n0x58ae93"]
    BB28["Block 28\n0x58ae94\n0x58aeab"]
    BB29["Block 29\n0x58aeac\n0x58aeb7"]
    BB30["Block 30\n0x58aeb8\n0x58aebf"]
    BB31["Block 31\n0x58aec0\n0x58aec7"]
    BB32["Block 32\n0x58aec8\n0x58aecf"]
    BB33["Block 33\n0x58aed0\n0x58aedb"]
    BB34["Block 34\n0x58aedc\n0x58aeff"]
    BB35["Block 35\n0x58af00\n0x58af1f"]
    BB36["Block 36\n0x58af20\n0x58af27"]
    BB37["Block 37\n0x58af28\n0x58af33"]
    BB38["Block 38\n0x58af34\n0x58af5b"]
    BB39["Block 39\n0x58af5c\n0x58af7b"]
    BB40["Block 40\n0x58af7c\n0x58afa3"]
    BB41["Block 41\n0x58afa4\n0x58afaf"]
    BB42["Block 42\n0x58afb0\n0x58afbb"]
    BB43["Block 43\n0x58afbc\n0x58afbf"]
    BB44["Block 44\n0x58afc0\n0x58afc7"]
    BB45["Block 45\n0x58afc8\n0x58afcf"]
    BB46["Block 46\n0x58afd0\n0x58afd7"]
    BB47["Block 47\n0x58afd8\n0x58afdb"]
    BB48["Block 48\n0x58afdc\n0x58afdf"]
    BB49["Block 49\n0x58afe0\n0x58afef"]
    BB50["Block 50\n0x58aff0\n0x58aff7"]
    BB51["Block 51\n0x58aff8\n0x58b00f"]
    BB52["Block 52\n0x58b010\n0x58b017"]
    BB53["Block 53\n0x58b018\n0x58b023"]
    BB54["Block 54\n0x58b024\n0x58b04b"]
    BB0 -->|"CONDITIONAL JUMP"| BB54
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB54
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB34
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB4
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"UNCONDITIONAL JUMP"| BB4
    BB13 -->|"UNCONDITIONAL JUMP"| BB54
    BB14 -->|"CONDITIONAL JUMP"| BB35
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB17
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB45
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB16
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB54
    BB34 -->|"UNCONDITIONAL JUMP"| BB54
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB36
    BB41 -->|"CONDITIONAL JUMP"| BB39
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB37
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"UNCONDITIONAL JUMP"| BB36
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58ac60 | 0x58ac8f | 12 |
| 1 | 0x58ac90 | 0x58ac9f | 4 |
| 2 | 0x58aca0 | 0x58aca3 | 1 |
| 3 | 0x58aca4 | 0x58acc3 | 8 |
| 4 | 0x58acc4 | 0x58accb | 2 |
| 5 | 0x58accc | 0x58acd7 | 3 |
| 6 | 0x58acd8 | 0x58acff | 10 |
| 7 | 0x58ad00 | 0x58ad1f | 8 |
| 8 | 0x58ad20 | 0x58ad47 | 10 |
| 9 | 0x58ad48 | 0x58ad53 | 3 |
| 10 | 0x58ad54 | 0x58ad5f | 3 |
| 11 | 0x58ad60 | 0x58ad63 | 1 |
| 12 | 0x58ad64 | 0x58ad6b | 2 |
| 13 | 0x58ad6c | 0x58ad7b | 4 |
| 14 | 0x58ad7c | 0x58adaf | 13 |
| 15 | 0x58adb0 | 0x58adcf | 8 |
| 16 | 0x58add0 | 0x58add3 | 1 |
| 17 | 0x58add4 | 0x58addb | 2 |
| 18 | 0x58addc | 0x58ade7 | 3 |
| 19 | 0x58ade8 | 0x58ae0f | 10 |
| 20 | 0x58ae10 | 0x58ae2f | 8 |
| 21 | 0x58ae30 | 0x58ae57 | 10 |
| 22 | 0x58ae58 | 0x58ae63 | 3 |
| 23 | 0x58ae64 | 0x58ae6f | 3 |
| 24 | 0x58ae70 | 0x58ae73 | 1 |
| 25 | 0x58ae74 | 0x58ae77 | 1 |
| 26 | 0x58ae78 | 0x58ae7f | 2 |
| 27 | 0x58ae80 | 0x58ae93 | 5 |
| 28 | 0x58ae94 | 0x58aeab | 6 |
| 29 | 0x58aeac | 0x58aeb7 | 3 |
| 30 | 0x58aeb8 | 0x58aebf | 2 |
| 31 | 0x58aec0 | 0x58aec7 | 2 |
| 32 | 0x58aec8 | 0x58aecf | 2 |
| 33 | 0x58aed0 | 0x58aedb | 3 |
| 34 | 0x58aedc | 0x58aeff | 9 |
| 35 | 0x58af00 | 0x58af1f | 8 |
| 36 | 0x58af20 | 0x58af27 | 2 |
| 37 | 0x58af28 | 0x58af33 | 3 |
| 38 | 0x58af34 | 0x58af5b | 10 |
| 39 | 0x58af5c | 0x58af7b | 8 |
| 40 | 0x58af7c | 0x58afa3 | 10 |
| 41 | 0x58afa4 | 0x58afaf | 3 |
| 42 | 0x58afb0 | 0x58afbb | 3 |
| 43 | 0x58afbc | 0x58afbf | 1 |
| 44 | 0x58afc0 | 0x58afc7 | 2 |
| 45 | 0x58afc8 | 0x58afcf | 2 |
| 46 | 0x58afd0 | 0x58afd7 | 2 |
| 47 | 0x58afd8 | 0x58afdb | 1 |
| 48 | 0x58afdc | 0x58afdf | 1 |
| 49 | 0x58afe0 | 0x58afef | 4 |
| 50 | 0x58aff0 | 0x58aff7 | 2 |
| 51 | 0x58aff8 | 0x58b00f | 6 |
| 52 | 0x58b010 | 0x58b017 | 2 |
| 53 | 0x58b018 | 0x58b023 | 3 |
| 54 | 0x58b024 | 0x58b04b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 13 | 19 |
| 19 | 20 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 27 | 31 |
| 26 | 32 |
| 32 | 33 |
| 33 | 34 |
| 21 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 41 | 45 |
| 36 | 46 |
| 40 | 47 |
| 47 | 48 |
| 21 | 49 |
| 21 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 0 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 21, 55, 9, 2, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x58aca0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |
| global_write | addr: (unique, 0x10000406, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000040e, 8) |
| global_write | addr: (unique, 0x10000416, 8) |
| global_write | addr: (unique, 0x1000041e, 8) |
| global_write | addr: (unique, 0x10000426, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000042e, 8) |
| global_write | addr: (unique, 0x10000436, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    JustGotOutOfVehicleAsDriver["JustGotOutOfVehicleAsDriver"]
    Service_caller["Service"]
    Service_caller --> JustGotOutOfVehicleAsDriver
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotOutOfVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotOutOfVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotOutOfVehicleAsDriver -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotOutOfVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotOutOfVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotOutOfVehicleAsDriver -->|"call"| None_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    JustGotOutOfVehicleAsDriver -->|"call"| IsSoundBankLoaded_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    JustGotOutOfVehicleAsDriver -->|"call"| StopSoundAndForget_callee
    _CAESound_callee["~CAESound"]
    JustGotOutOfVehicleAsDriver -->|"call"| _CAESound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotOutOfVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotOutOfVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotOutOfVehicleAsDriver -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotOutOfVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotOutOfVehicleAsDriver -->|"call"| StopSound_callee
    _CAESound_callee["~CAESound"]
    JustGotOutOfVehicleAsDriver -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58ace8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58acf0` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58ad30` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58adf8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58ae00` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58ae40` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58aea0` | No | Yes | IsSoundBankLoaded |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x58aec4` | No | Yes | StopSoundAndForget |
| `~CAESound` | `CAESound` | `0x326db0` | `0x58aed4` | No | Yes | ~CAESound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58af44` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58af4c` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58af8c` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58b000` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58b008` | No | Yes | StopSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x58b01c` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770e0` | — | — | INDIRECTION | No | Yes |
| `0x8c9fc8` | — | — | DATA | No | Yes |
| `0x589cd0` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
