# Function: `JustWreckedVehicle`

> **Qualified Name:** `CAEVehicleAudioEntity::JustWreckedVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589e2c` |
| **Signature** | `void JustWreckedVehicle(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x589e2c` .. `0x58a19b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4368
DWARF DIE: 913cf2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void JustWreckedVehicle(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x589e2c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void JustWreckedVehicle(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CAESound * | CAESound
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: short | short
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
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:4368
   DWARF DIE: 913cf2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void JustWreckedVehicle(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::JustWreckedVehicle(CAEVehicleAudioEntity *this)

{
  CAESound **ppCVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint32 uVar6;
  CAESound *pCVar7;
  long lVar8;
  Int16 IVar9;
  float fVar10;
  CAESound CStack_d0;
  
                    /* Unresolved local var: Int16 i@[???] */
  if (this->m_bPlayerDriven != '\0') {
                    /* Begin: inline void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this) */
    cVar3 = (this->m_VehicleAudioSetting).RadioType;
    if (((cVar3 == '\0') || (cVar3 == '\x02')) || (cVar3 == '\x03')) {
      CAudioEngine::StopRadio(&AudioEngine,&this->m_VehicleAudioSetting,'\0');
    }
    s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
    s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
  }
  bVar4 = (this->m_VehicleAudioSetting).VehicleAudioType;
  if (bVar4 < 10) {
    uVar5 = 1 << (ulong)((int)(char)bVar4 & 0x1f);
    if ((uVar5 & 0x378) == 0) {
      if ((uVar5 & 7) != 0) {
        lVar8 = 0;
        do {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          while (pCVar7 = this->m_EngineSounds[lVar8].SoundPtr, pCVar7 == (CAESound *)0x0) {
            IVar9 = -1;
            if (lVar8 != 4) goto LAB_0058a038;
LAB_00589fe4:
            sVar2 = this->m_ACPlayPositionThisFrame;
            this->m_ACPlayPositionWhenStopped = sVar2;
            uVar6 = CTimer::m_snTimeInMilliseconds;
            this->m_ACPlayPositionThisFrame = -1;
            this->m_ACPlayPositionLastFrame = -1;
            this->m_TimeACStopped = uVar6;
            if (IVar9 < 1) {
              IVar9 = 0;
            }
            else {
              fVar10 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)IVar9,0x3f800000);
              IVar9 = 0;
              if (0.0 <= fVar10) {
                IVar9 = (Int16)(int)(fVar10 * 100.0);
              }
            }
            this->m_ACPlayPercentWhenStopped = IVar9;
            lVar8 = 5;
          }
          IVar9 = pCVar7->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar8].SoundPtr;
          CAESound::SetIndividualEnvironment(pCVar7,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
          if (lVar8 == 4) goto LAB_00589fe4;
LAB_0058a038:
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0xc);
      }
    }
    else {
      lVar8 = 0;
      do {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        while (pCVar7 = this->m_EngineSounds[lVar8].SoundPtr, pCVar7 == (CAESound *)0x0) {
          IVar9 = -1;
          if (lVar8 != 4) goto LAB_00589f68;
LAB_00589f14:
          sVar2 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar2;
          uVar6 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar6;
          if (IVar9 < 1) {
            IVar9 = 0;
          }
          else {
            fVar10 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)IVar9,0x3f800000);
            IVar9 = 0;
            if (0.0 <= fVar10) {
              IVar9 = (Int16)(int)(fVar10 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar9;
          lVar8 = 5;
        }
        IVar9 = pCVar7->m_nLength;
        ppCVar1 = &this->m_EngineSounds[lVar8].SoundPtr;
        CAESound::SetIndividualEnvironment(pCVar7,4,0);
        CAESound::StopSound(*ppCVar1);
        *ppCVar1 = (CAESound *)0x0;
        if (lVar8 == 4) goto LAB_00589f14;
LAB_00589f68:
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0xc);
    }
  }
                    /* Begin: inline void PlaySkidSound(CAEVehicleAudioEntity * this, Int16
                       SurfaceSoundID, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound LocalSound@[???] */
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  if (this->m_SurfaceSoundID != -1) {
    if ((this->m_SkidSound).m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_SkidSound);
    }
    this->m_SurfaceSoundID = -1;
  }
  CAESound::~CAESound(&CStack_d0);
  if (this->m_SurfaceSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_SurfaceSoundPtr,4,0);
    CAESound::StopSound(this->m_SurfaceSoundPtr);
    this->m_SurfaceSoundPtr = (CAESound *)0x0;
    this->m_SurfaceSoundID = -1;
  }
  if (this->m_RoadNoiseSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_RoadNoiseSoundPtr,4,0);
    CAESound::StopSound(this->m_RoadNoiseSoundPtr);
    this->m_RoadNoiseSoundPtr = (CAESound *)0x0;
    this->m_RoadNoiseSoundID = -1;
  }
  if (this->m_FlatTyreSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_FlatTyreSoundPtr,4,0);
    CAESound::StopSound(this->m_FlatTyreSoundPtr);
    this->m_FlatTyreSoundPtr = (CAESound *)0x0;
    this->m_FlatTyreSoundID = -1;
  }
  if (this->m_ReverseSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_ReverseSoundPtr,4,0);
    CAESound::StopSound(this->m_ReverseSoundPtr);
    this->m_ReverseSoundPtr = (CAESound *)0x0;
    this->m_ReverseSoundID = -1;
  }
  if (this->m_HornSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_HornSoundPtr,4,0);
    CAESound::StopSound(this->m_HornSoundPtr);
    this->m_HornSoundPtr = (CAESound *)0x0;
  }
  if (this->m_SirenSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_SirenSoundPtr,4,0);
    CAESound::StopSound(this->m_SirenSoundPtr);
    this->m_SirenSoundPtr = (CAESound *)0x0;
  }
  if (this->m_FastSirenSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_FastSirenSoundPtr,4,0);
    CAESound::StopSound(this->m_FastSirenSoundPtr);
    this->m_FastSirenSoundPtr = (CAESound *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589e2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x589e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x589e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x589e50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x589e50` | **CBRANCH** | `` | `(ram, 0x589e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x589e54` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x589e54` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x589e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x589e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x589e5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x589e5c` | **CBRANCH** | `` | `(ram, 0x589e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x589e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 12 | `0x589e64` | **CBRANCH** | `` | `(ram, 0x589e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x589e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 14 | `0x589e6c` | **CBRANCH** | `` | `(ram, 0x589e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x589e7c` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x10000126, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 16 | `0x589e7c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x589e7c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x589e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x589e7c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x589e80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x589e90` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x589e94` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x589e98` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 24 | `0x589e98` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x589e98` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x589e98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x589e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x589e98` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x589ea0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 30 | `0x589ea0` | **CBRANCH** | `` | `(ram, 0x58a050, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x589ea8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 32 | `0x589ea8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x589ea8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 34 | `0x589ea8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x100003e4, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x589ea8` | **CAST** | `(unique, 0x100003e4, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 36 | `0x589eb0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x378, 4)` | Bitwise AND |
| 37 | `0x589eb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x589eb4` | **CBRANCH** | `` | `(ram, 0x589f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x589ec8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x589ed4` | **BRANCH** | `` | `(ram, 0x589ee0, 1)` | Unconditional jump to target address |
| 41 | `0x589ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 42 | `0x589ed8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100003d8, 2), (unique, 0x100003da, 2), (unique, 0x100003dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x589ed8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x589ed8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x589ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x589ed8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x589edc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 48 | `0x589ee0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x589ee0` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x589ee0` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x589ee0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x589ee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x589ee4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x589ee4` | **PTRADD** | `(unique, 0x10000364, 8)` | `(unique, 0x10000196, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x589ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x589ee8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x589ee8` | **CBRANCH** | `` | `(ram, 0x589f5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x589eec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x589eec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x589ef8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x589ef8` | **PTRADD** | `(unique, 0x10000374, 8)` | `(unique, 0x100001b6, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x589ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000374, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x589efc` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 64 | `0x589efc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x589efc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x589efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x589f00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x589f04` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x589f04` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x589f04` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x589f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x589f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x589f08` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x589f08` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x589f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x589f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 77 | `0x589f10` | **CBRANCH** | `` | `(ram, 0x589f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x589f14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x589f14` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x589f14` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x589f14` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x589f14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x589f14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x589f18` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x589f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 86 | `0x589f20` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x589f20` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x589f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x589f20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x589f20` | **COPY** | `(unique, 0x100003d0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 91 | `0x589f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 92 | `0x589f28` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x589f28` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x589f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x589f28` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x589f28` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x589f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 98 | `0x589f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d0, 4)` | Store value to memory address |
| 99 | `0x589f2c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x589f2c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x589f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x589f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x589f30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 104 | `0x589f30` | **CBRANCH** | `` | `(ram, 0x589f78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x589f34` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x589f38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 107 | `0x589f3c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 108 | `0x589f40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 109 | `0x589f44` | **CALLOTHER** | `(unique, 0x100003e9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x589f44` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| 111 | `0x589f48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 112 | `0x589f4c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 113 | `0x589f4c` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x589f50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 115 | `0x589f54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x589f54` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 117 | `0x589f54` | **COPY** | `(unique, 0x100003da, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 118 | `0x589f54` | **COPY** | `(unique, 0x100003dc, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 119 | `0x589f5c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 120 | `0x589f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 121 | `0x589f64` | **CBRANCH** | `` | `(ram, 0x589f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x589f68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x589f68` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x589f68` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x589f68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x589f6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 127 | `0x589f70` | **CBRANCH** | `` | `(ram, 0x589ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x589f78` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 129 | `0x589f7c` | **BRANCH** | `` | `(ram, 0x589ed8, 1)` | Unconditional jump to target address |
| 130 | `0x589f7c` | **COPY** | `(unique, 0x100003d8, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 131 | `0x589f80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 132 | `0x589f84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x589f84` | **CBRANCH** | `` | `(ram, 0x58a050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x589f98` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x589fa4` | **BRANCH** | `` | `(ram, 0x589fb0, 1)` | Unconditional jump to target address |
| 136 | `0x589fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 137 | `0x589fa8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100003de, 2), (unique, 0x100003e0, 2), (unique, 0x100003e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x589fa8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x589fa8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x589fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x589fa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x589fac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 143 | `0x589fb0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x589fb0` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x589fb0` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x589fb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x589fb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x589fb4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x589fb4` | **PTRADD** | `(unique, 0x10000384, 8)` | `(unique, 0x10000216, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x589fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x589fb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x589fb8` | **CBRANCH** | `` | `(ram, 0x58a02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x589fbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 154 | `0x589fbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x589fc8` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x589fc8` | **PTRADD** | `(unique, 0x10000394, 8)` | `(unique, 0x10000236, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x589fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x589fcc` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 159 | `0x589fcc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x589fcc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x589fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x589fd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 163 | `0x589fd4` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x589fd4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x589fd4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x589fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x589fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x589fd8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x589fd8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x589fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x589fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 172 | `0x589fe0` | **CBRANCH** | `` | `(ram, 0x58a038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x589fe4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 174 | `0x589fe4` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x589fe4` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x589fe4` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x589fe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x589fe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x589fe8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 180 | `0x589ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 181 | `0x589ff0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x589ff0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x589ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x589ff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x589ff0` | **COPY** | `(unique, 0x100003d4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 186 | `0x589ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 187 | `0x589ff8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x589ff8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x589ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x589ff8` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x589ff8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x589ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 193 | `0x589ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d4, 4)` | Store value to memory address |
| 194 | `0x589ffc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x589ffc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x589ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x589ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x58a000` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 199 | `0x58a000` | **CBRANCH** | `` | `(ram, 0x58a048, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x58a004` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x58a008` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 202 | `0x58a00c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 203 | `0x58a010` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 204 | `0x58a014` | **CALLOTHER** | `(unique, 0x100003e5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x58a014` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| 206 | `0x58a018` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 207 | `0x58a01c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 208 | `0x58a01c` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x58a020` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 210 | `0x58a024` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x58a024` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 212 | `0x58a024` | **COPY** | `(unique, 0x100003e0, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 213 | `0x58a024` | **COPY** | `(unique, 0x100003e2, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 214 | `0x58a02c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 215 | `0x58a030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 216 | `0x58a034` | **CBRANCH** | `` | `(ram, 0x589fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x58a038` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 218 | `0x58a038` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x58a038` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x58a038` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x58a03c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 222 | `0x58a040` | **CBRANCH** | `` | `(ram, 0x589fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x58a048` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 224 | `0x58a04c` | **BRANCH** | `` | `(ram, 0x589fa8, 1)` | Unconditional jump to target address |
| 225 | `0x58a04c` | **COPY** | `(unique, 0x100003de, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 226 | `0x58a050` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 227 | `0x58a050` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x58a050` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x58a050` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x58a054` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 231 | `0x58a054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x58a058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 233 | `0x58a05c` | **CBRANCH** | `` | `(ram, 0x58a078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x58a060` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 235 | `0x58a060` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x58a060` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026e, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x58a064` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 238 | `0x58a064` | **CBRANCH** | `` | `(ram, 0x58a070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x58a068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x58a06c` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 241 | `0x58a06c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x58a06c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x58a06c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x58a06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x58a070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x58a070` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x58a070` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x58a070` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x58a074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 250 | `0x58a074` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x58a074` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x58a074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x58a074` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x58a078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x58a078` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x58a078` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x58a078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x58a07c` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 259 | `0x58a07c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x58a07c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x58a07c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x58a07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x58a080` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x58a080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x58a084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x58a084` | **CBRANCH** | `` | `(ram, 0x58a0a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x58a090` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 268 | `0x58a090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x58a090` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x58a090` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x58a090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x58a094` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x58a094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x58a098` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 275 | `0x58a098` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x58a098` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x58a098` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x58a098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x58a0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 280 | `0x58a0a0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x58a0a0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x58a0a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x58a0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x58a0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 285 | `0x58a0a4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x58a0a4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x58a0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x58a0a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x58a0a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x58a0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x58a0a8` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x58a0a8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x58a0a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x58a0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x58a0ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x58a0ac` | **CBRANCH** | `` | `(ram, 0x58a0d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x58a0b8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 298 | `0x58a0b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x58a0b8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x58a0b8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x58a0b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x58a0bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x58a0bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x58a0c0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x58a0c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x58a0c0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x58a0c0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x58a0c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x58a0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 310 | `0x58a0c8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x58a0c8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x58a0c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x58a0c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x58a0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 315 | `0x58a0cc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x58a0cc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x58a0cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x58a0cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x58a0d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x58a0d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x58a0d0` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x58a0d0` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x58a0d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x58a0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x58a0d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 326 | `0x58a0d4` | **CBRANCH** | `` | `(ram, 0x58a0f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x58a0e0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 328 | `0x58a0e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x58a0e0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x58a0e0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x58a0e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x58a0e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x58a0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x58a0e8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 335 | `0x58a0e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x58a0e8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x58a0e8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x58a0e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x58a0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 340 | `0x58a0f0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x58a0f0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x58a0f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x58a0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x58a0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 345 | `0x58a0f4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x58a0f4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x58a0f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x58a0f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x58a0f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x58a0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x58a0f8` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x58a0f8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x58a0f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x58a0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x58a0fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 356 | `0x58a0fc` | **CBRANCH** | `` | `(ram, 0x58a120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 357 | `0x58a108` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 358 | `0x58a108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x58a108` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x58a108` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x58a108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x58a10c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x58a10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x58a110` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 365 | `0x58a110` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x58a110` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x58a110` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x58a110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x58a118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 370 | `0x58a118` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x58a118` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x58a118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x58a118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x58a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 375 | `0x58a11c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x58a11c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x58a11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x58a11c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x58a120` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x58a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x58a120` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x58a120` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x58a120` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x58a120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x58a124` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x58a124` | **CBRANCH** | `` | `(ram, 0x58a140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 387 | `0x58a130` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 388 | `0x58a130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x58a130` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x58a130` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x58a130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x58a134` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x58a134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x58a138` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 395 | `0x58a138` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x58a138` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x58a138` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x58a138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x58a13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 400 | `0x58a13c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x58a13c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x58a13c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x58a13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x58a140` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x58a140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x58a140` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x58a140` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x58a140` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x58a140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x58a144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x58a144` | **CBRANCH** | `` | `(ram, 0x58a160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 412 | `0x58a150` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 413 | `0x58a150` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x58a150` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x58a150` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x58a150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x58a154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 418 | `0x58a154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x58a158` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 420 | `0x58a158` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x58a158` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x58a158` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x58a158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x58a15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 425 | `0x58a15c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x58a15c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x58a15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x58a15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x58a160` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x58a160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x58a160` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x58a160` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x58a160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x58a160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x58a164` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 436 | `0x58a164` | **CBRANCH** | `` | `(ram, 0x58a180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 437 | `0x58a170` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 438 | `0x58a170` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x58a170` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x58a170` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x58a170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x58a174` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x58a174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x58a178` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 445 | `0x58a178` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x58a178` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x58a178` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x58a178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x58a17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 450 | `0x58a17c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x58a17c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x58a17c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x58a17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x58a180` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x58a180` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x58a180` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x58a198` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 458 | `0x58a198` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 459 | `0x58a198` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 460 | `0x58a198` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | ? | — | 551 | 3161 | 2610 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 149 | 3145 | 2996 |
| uVar6 | (unique, 0x100003d0, 4) | ? | — | 211 | 3225 | 3014 |
| uVar6 | (unique, 0x100003d4, 4) | ? | — | 613 | 3226 | 2613 |
| uVar5 | (unique, 0x4f200, 4) | ? | — | 115 | 520 | 405 |
| bVar4 | (unique, 0x4ab00, 1) | ? | — | 97 | 3233 | 3136 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 43 | 70 | 27 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 589 | 617 | 28 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 187 | 215 | 28 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 570 | 3213 | 2643 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 168 | 3209 | 3041 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 289 | 2515 | 2226 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2484 | 2514 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2514 | 2515 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2485 | 2515 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2485 | 2513 | 28 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2486 | 2487 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2487 | 2513 | 26 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2488 | 2513 | 25 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2488 | 2489 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2489 | 2509 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2490 | 2509 | 19 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2490 | 2491 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2491 | 2504 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2492 | 2504 | 12 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2492 | 2493 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2493 | 2503 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2494 | 2503 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2494 | 2495 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2495 | 2502 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2496 | 2502 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2496 | 2497 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2497 | 2501 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2498 | 2501 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2498 | 2499 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2499 | 2499 | 0 |
| fVar10 | (register, 0x5000, 4) | ? | — | 635 | 3234 | 2599 |
| fVar10 | (register, 0x5000, 4) | ? | — | 233 | 3235 | 3002 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 555 | 2437 | 1882 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 153 | 2403 | 2250 |
| IVar9 | (unique, 0x100003d8, 2) | ? | — | 2913 | 3227 | 314 |
| IVar9 | (unique, 0x100003da, 2) | ? | — | 2913 | 3228 | 315 |
| IVar9 | (unique, 0x100003dc, 2) | ? | — | 2913 | 3229 | 316 |
| IVar9 | (unique, 0x100003de, 2) | ? | — | 2925 | 3230 | 305 |
| IVar9 | (unique, 0x100003e0, 2) | ? | — | 2925 | 3231 | 306 |
| IVar9 | (unique, 0x100003e2, 2) | ? | — | 2925 | 3232 | 307 |
| IVar9 | (register, 0x4040, 2) | ? | — | 664 | 2925 | 2261 |
| IVar9 | (register, 0x4040, 2) | ? | — | 262 | 2913 | 2651 |
| IVar9 | (register, 0x40b8, 2) | ? | — | 592 | 2437 | 1845 |
| IVar9 | (register, 0x40b8, 2) | ? | — | 2437 | 2440 | 3 |
| IVar9 | (register, 0x40b8, 2) | ? | — | 190 | 2403 | 2213 |
| IVar9 | (register, 0x40b8, 2) | ? | — | 2403 | 2406 | 3 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 672 | 1686 | 1014 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 270 | 1688 | 1418 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 581 | 3212 | 2631 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 534 | 1686 | 1152 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 665 | 1686 | 1021 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 179 | 3208 | 3029 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 132 | 1688 | 1556 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 263 | 1688 | 1425 |
| this | (register, 0x4000, 8) | ? | — | 3131 | 3223 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a070 | MULTIEQUAL@0x58a078 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a078 | INDIRECT@0x58a07c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a0a8 | INDIRECT@0x58a0b8, MULTIEQUAL@0x58a0d0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a0d0 | INDIRECT@0x58a0e0, MULTIEQUAL@0x58a0f8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a0f8 | INDIRECT@0x58a108, MULTIEQUAL@0x58a120 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a120 | INDIRECT@0x58a130, MULTIEQUAL@0x58a140 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a140 | INDIRECT@0x58a150, MULTIEQUAL@0x58a160 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x58a160 | INDIRECT@0x58a170 |
| IVar9 | (register, 0x4040, 2) | 0x589fa8 | STORE@0x589fa8 |
| IVar9 | (register, 0x4040, 2) | 0x589ed8 | STORE@0x589ed8 |
| IVar9 | (register, 0x40b8, 2) | 0x589fe4 | INT_SEXT@0x589fe8 |
| IVar9 | (register, 0x40b8, 2) | 0x589f14 | INT_SEXT@0x589f18 |
| lVar8 | (register, 0x40b0, 8) | 0x589fb0 | PTRADD@0x589fb4, INT_NOTEQUAL@0x58a030, PTRADD@0x589fc8, INT_EQUAL@0x589fdc, INT_ADD@0x... |
| lVar8 | (register, 0x40b0, 8) | 0x589ee0 | PTRADD@0x589ee4, INT_NOTEQUAL@0x589f60, PTRADD@0x589ef8, INT_EQUAL@0x589f0c, INT_ADD@0x... |

### SSA Def-Use Graph

Nodes: 61 | Edges: 200

## Decompiler AST

Nodes: 971 | Edges: 970

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x589e2c | — |
| block_1 | BlockNode | B1 | 0x589e54 | — |
| block_2 | BlockNode | B2 | 0x589e60 | — |
| block_3 | BlockNode | B3 | 0x589e68 | — |
| block_4 | BlockNode | B4 | 0x589e70 | — |
| block_5 | BlockNode | B5 | 0x589e80 | — |
| block_6 | BlockNode | B6 | 0x589e98 | — |
| block_7 | BlockNode | B7 | 0x589ea4 | — |
| block_8 | BlockNode | B8 | 0x589f80 | — |
| block_9 | BlockNode | B9 | 0x589f88 | — |
| block_10 | BlockNode | B10 | 0x589fb0 | — |
| block_11 | BlockNode | B11 | 0x58a02c | — |
| block_12 | BlockNode | B12 | 0x589fbc | — |
| block_13 | BlockNode | B13 | 0x58a038 | — |
| block_14 | BlockNode | B14 | 0x589fe4 | — |
| block_15 | BlockNode | B15 | 0x58a048 | — |
| block_16 | BlockNode | B16 | 0x58a004 | — |
| block_17 | BlockNode | B17 | 0x58a024 | — |
| block_18 | BlockNode | B18 | 0x589fa8 | — |
| block_19 | BlockNode | B19 | 0x589eb8 | — |
| block_20 | BlockNode | B20 | 0x589ee0 | — |
| block_21 | BlockNode | B21 | 0x589f5c | — |
| block_22 | BlockNode | B22 | 0x589eec | — |
| block_23 | BlockNode | B23 | 0x589f68 | — |
| block_24 | BlockNode | B24 | 0x589f14 | — |
| block_25 | BlockNode | B25 | 0x589f78 | — |
| block_26 | BlockNode | B26 | 0x589f34 | — |
| block_27 | BlockNode | B27 | 0x589f54 | — |
| block_28 | BlockNode | B28 | 0x589ed8 | — |
| block_29 | BlockNode | B29 | 0x58a050 | — |
| block_30 | BlockNode | B30 | 0x58a060 | — |
| block_31 | BlockNode | B31 | 0x58a068 | — |
| block_32 | BlockNode | B32 | 0x58a070 | — |
| block_33 | BlockNode | B33 | 0x58a078 | — |
| block_34 | BlockNode | B34 | 0x58a088 | — |
| block_35 | BlockNode | B35 | 0x58a0a8 | — |
| block_36 | BlockNode | B36 | 0x58a0b0 | — |
| block_37 | BlockNode | B37 | 0x58a0d0 | — |
| block_38 | BlockNode | B38 | 0x58a0d8 | — |
| block_39 | BlockNode | B39 | 0x58a0f8 | — |
| block_40 | BlockNode | B40 | 0x58a100 | — |
| block_41 | BlockNode | B41 | 0x58a120 | — |
| block_42 | BlockNode | B42 | 0x58a128 | — |
| block_43 | BlockNode | B43 | 0x58a140 | — |
| block_44 | BlockNode | B44 | 0x58a148 | — |
| block_45 | BlockNode | B45 | 0x58a160 | — |
| block_46 | BlockNode | B46 | 0x58a168 | — |
| block_47 | BlockNode | B47 | 0x58a180 | — |
| stmt_0 | StmtNode | assignment | 0x589e2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x589e4c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x589e4c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x589e50 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x589e50 | 4 |
| expr_9 | ExprNode | None (ram, 0x589e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x589e54 | 5 |
| expr_11 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x589e54 | 6 |
| expr_13 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x589e54 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8), (const, 0x1b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x589e58 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x589e5c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x589e5c | 10 |
| expr_21 | ExprNode | None (ram, 0x589e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x589e60 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x589e64 | 12 |
| expr_25 | ExprNode | None (ram, 0x589e70, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x589e68 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x589e6c | 14 |
| expr_29 | ExprNode | None (ram, 0x589e80, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x589e7c | 15 |
| expr_31 | ExprNode | None (ram, 0x31c370, 8), (unique, 0x10000126, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x589e7c | 16 |
| expr_33 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x589e7c | 17 |
| expr_35 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x589e7c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x589e7c | 19 |
| expr_39 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x589e80 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x589e90 | 21 |
| expr_43 | ExprNode | (ram, 0xcb6430, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x589e94 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6418, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x589e98 | 23 |
| expr_47 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x589e98 | 24 |
| expr_49 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x589e98 | 25 |
| expr_51 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x589e98 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x589e98 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x589e98 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x589ea0 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4ab00, 1), (const, 0xa, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x589ea0 | 30 |
| expr_61 | ExprNode | None (ram, 0x58a050, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x589ea8 | 31 |
| expr_63 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x589ea8 | 32 |
| expr_65 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x589ea8 | 33 |
| expr_67 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x589ea8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x100003e4, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x589ea8 | 35 |
| expr_71 | ExprNode | (unique, 0x100003e4, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x589eb0 | 36 |
| expr_73 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x378, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x589eb4 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x589eb4 | 38 |
| expr_77 | ExprNode | None (ram, 0x589f80, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x589ec8 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x589ed4 | 40 |
| expr_81 | ExprNode | None (ram, 0x589ee0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x589ed8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x589ed8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 2) (unique, 0x100003d8, 2), (unique, 0x100003da, 2), (uniq... | — | — |
| stmt_86 | StmtNode | assignment | 0x589ed8 | 43 |
| expr_87 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x106, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x589ed8 | 44 |
| expr_89 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x106, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x589ed8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x589ed8 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x589edc | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x589ee0 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x589ee0 | 49 |
| expr_99 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x589ee0 | 50 |
| expr_101 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x589ee0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | load | 0x589ee4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x589ee4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x589ee4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000196, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x589ee4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000364, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x589ee8 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x589ee8 | 57 |
| expr_115 | ExprNode | None (ram, 0x589f5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x589eec | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x589eec | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x589ef8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x589ef8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100001b6, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x589ef8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000374, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x589efc | 63 |
| expr_127 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x589efc | 64 |
| expr_129 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xa6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x589efc | 65 |
| expr_131 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xa6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x589efc | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_134 | StmtNode | load | 0x589f00 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | call | 0x589f04 | 68 |
| expr_137 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x589f04 | 69 |
| expr_139 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xaa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x589f04 | 70 |
| expr_141 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xaa, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x589f04 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_144 | StmtNode | store | 0x589f08 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x589f08 | 73 |
| expr_147 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xad, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x589f08 | 74 |
| expr_149 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xad, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x589f08 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x589f0c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x589f10 | 77 |
| expr_155 | ExprNode | None (ram, 0x589f68, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x589f14 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x589f14 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (register, 0x40b8, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x589f14 | 80 |
| expr_161 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x589f14 | 81 |
| expr_163 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x589f14 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x589f14 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x589f18 | 84 |
| expr_169 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40b8, 2) | — | — |
| stmt_170 | StmtNode | store | 0x589f20 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x589f20 | 86 |
| expr_173 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xcc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x589f20 | 87 |
| expr_175 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xcc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x589f20 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x589f20 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x589f20 | 90 |
| expr_181 | ExprNode | (unique, 0x100003d0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | store | 0x589f28 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x589f28 | 92 |
| expr_185 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xd1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x589f28 | 93 |
| expr_187 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xd1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x589f28 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x589f28 | 95 |
| expr_191 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x589f28 | 96 |
| expr_193 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_194 | StmtNode | store | 0x589f28 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0xffff, 2) | — | — |
| stmt_196 | StmtNode | store | 0x589f2c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x589f2c | 99 |
| expr_199 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x589f2c | 100 |
| expr_201 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xd3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x589f2c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x589f2c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x589f30 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x589f30 | 104 |
| expr_209 | ExprNode | None (ram, 0x589f78, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x589f34 | 105 |
| expr_211 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x589f38 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x589f3c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x589f40 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | call | 0x589f44 | 109 |
| expr_219 | ExprNode | (unique, 0x100003e9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_220 | StmtNode | assignment | 0x589f44 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (unique, 0x100003e9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x589f48 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x589f4c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x589f4c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x589f50 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x589f54 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x589f54 | 116 |
| expr_233 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x589f54 | 117 |
| expr_235 | ExprNode | (unique, 0x100003da, 2) (unique, 0x3b200, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x589f54 | 118 |
| expr_237 | ExprNode | (unique, 0x100003dc, 2) (register, 0x4040, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x589f5c | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x589f60 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x589f64 | 121 |
| expr_243 | ExprNode | None (ram, 0x589f14, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x589f68 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x589f68 | 123 |
| expr_247 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x589f68 | 124 |
| expr_249 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x589f68 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x589f6c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x589f70 | 127 |
| expr_255 | ExprNode | None (ram, 0x589ee0, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x589f78 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x589f7c | 129 |
| expr_259 | ExprNode | None (ram, 0x589ed8, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x589f7c | 130 |
| expr_261 | ExprNode | (unique, 0x100003d8, 2) (register, 0x4040, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x589f80 | 131 |
| expr_263 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x589f84 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x589f84 | 133 |
| expr_267 | ExprNode | None (ram, 0x58a050, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x589f98 | 134 |
| expr_269 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x589fa4 | 135 |
| expr_271 | ExprNode | None (ram, 0x589fb0, 1) | — | — |
| stmt_272 | StmtNode | store | 0x589fa8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x589fa8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 2) (unique, 0x100003de, 2), (unique, 0x100003e0, 2), (uniq... | — | — |
| stmt_276 | StmtNode | assignment | 0x589fa8 | 138 |
| expr_277 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x298, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x589fa8 | 139 |
| expr_279 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x298, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x589fa8 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x298, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x589fa8 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x589fac | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x589fb0 | 143 |
| expr_287 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_288 | StmtNode | assignment | 0x589fb0 | 144 |
| expr_289 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x589fb0 | 145 |
| expr_291 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x589fb0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | load | 0x589fb4 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x589fb4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x589fb4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000216, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x589fb4 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000384, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x589fb8 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x589fb8 | 152 |
| expr_305 | ExprNode | None (ram, 0x58a02c, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | load | 0x589fbc | 153 |
| expr_307 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x589fbc | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x589fc8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x589fc8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000236, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x589fc8 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000394, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | call | 0x589fcc | 158 |
| expr_317 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x589fcc | 159 |
| expr_319 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x238, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x589fcc | 160 |
| expr_321 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x238, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x589fcc | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x238, 4) | — | — |
| stmt_324 | StmtNode | load | 0x589fd0 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | call | 0x589fd4 | 163 |
| expr_327 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x589fd4 | 164 |
| expr_329 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x23c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x589fd4 | 165 |
| expr_331 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x23c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x589fd4 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23c, 4) | — | — |
| stmt_334 | StmtNode | store | 0x589fd8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x589fd8 | 168 |
| expr_337 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x23f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x589fd8 | 169 |
| expr_339 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x23f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x589fd8 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x589fdc | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x589fe0 | 172 |
| expr_345 | ExprNode | None (ram, 0x58a038, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | load | 0x589fe4 | 173 |
| expr_347 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x589fe4 | 174 |
| expr_349 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (register, 0x40b8, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x589fe4 | 175 |
| expr_351 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x589fe4 | 176 |
| expr_353 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x589fe4 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x589fe4 | 178 |
| expr_357 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x589fe8 | 179 |
| expr_359 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40b8, 2) | — | — |
| stmt_360 | StmtNode | store | 0x589ff0 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x589ff0 | 181 |
| expr_363 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x25e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x589ff0 | 182 |
| expr_365 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x25e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x589ff0 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x589ff0 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x589ff0 | 185 |
| expr_371 | ExprNode | (unique, 0x100003d4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_372 | StmtNode | store | 0x589ff8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0xffff, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x589ff8 | 187 |
| expr_375 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x263, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x589ff8 | 188 |
| expr_377 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x263, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x589ff8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x263, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x589ff8 | 190 |
| expr_381 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x589ff8 | 191 |
| expr_383 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_384 | StmtNode | store | 0x589ff8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xffff, 2) | — | — |
| stmt_386 | StmtNode | store | 0x589ffc | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x589ffc | 194 |
| expr_389 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x265, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x589ffc | 195 |
| expr_391 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x265, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x589ffc | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x265, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x589ffc | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x58a000 | 198 |
| expr_397 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x58a000 | 199 |
| expr_399 | ExprNode | None (ram, 0x58a048, 1), (unique, 0x2400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x58a004 | 200 |
| expr_401 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x58a008 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x58a00c | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x58a010 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | call | 0x58a014 | 204 |
| expr_409 | ExprNode | (unique, 0x100003e5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_410 | StmtNode | assignment | 0x58a014 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (unique, 0x100003e5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x58a018 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x58a01c | 207 |
| expr_415 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x58a01c | 208 |
| expr_417 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x58a020 | 209 |
| expr_419 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x58a024 | 210 |
| expr_421 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x58a024 | 211 |
| expr_423 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x58a024 | 212 |
| expr_425 | ExprNode | (unique, 0x100003e0, 2) (unique, 0x3b200, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x58a024 | 213 |
| expr_427 | ExprNode | (unique, 0x100003e2, 2) (register, 0x4040, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x58a02c | 214 |
| expr_429 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x58a030 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x58a034 | 216 |
| expr_433 | ExprNode | None (ram, 0x589fe4, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x58a038 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x58a038 | 218 |
| expr_437 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x58a038 | 219 |
| expr_439 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x58a038 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x58a03c | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x58a040 | 222 |
| expr_445 | ExprNode | None (ram, 0x589fb0, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x58a048 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_448 | StmtNode | branch | 0x58a04c | 224 |
| expr_449 | ExprNode | None (ram, 0x589fa8, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x58a04c | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589e2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x589e4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x589e4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 3 | 0x589e50 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x589e50 | if ((unique, 0x31500, 1)) goto (ram, 0x589e98, 1) |  | (ram, 0x589e98, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x589e54 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x589e54 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 7 | 0x589e54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8), (const, 0x1b, 8) | inferred |
| 8 | 0x589e58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 9 | 0x589e5c | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 10 | 0x589e5c | if ((unique, 0x31500, 1)) goto (ram, 0x589e70, 1) |  | (ram, 0x589e70, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x589e60 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 12 | 0x589e64 | if ((register, 0x108, 1)) goto (ram, 0x589e70, 1) |  | (ram, 0x589e70, 1), (register, 0x108, 1) | inferred |
| 13 | 0x589e68 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 14 | 0x589e6c | if ((register, 0x108, 1)) goto (ram, 0x589e80, 1) |  | (ram, 0x589e80, 1), (register, 0x108, 1) | inferred |
| 15 | 0x589e7c | (ram, 0x31c370, 8)((unique, 0x10000126, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x10000126, 8), (unique, 0x23700, 8), ... | inferred |
| 16 | 0x589e7c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x53, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x53, 4) | inferred |
| 17 | 0x589e7c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x53, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x53, 4) | inferred |
| 18 | 0x589e7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 19 | 0x589e7c | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 20 | 0x589e80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x589e90 | (ram, 0xcb6430, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6430, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x589e94 | (ram, 0xcb6418, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6418, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x589e98 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 24 | 0x589e98 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 25 | 0x589e98 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 26 | 0x589e98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x589e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 28 | 0x589e98 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x589ea0 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0xa, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0xa, 1) | inferred |
| 30 | 0x589ea0 | if ((unique, 0x1d00, 1)) goto (ram, 0x58a050, 1) |  | (ram, 0x58a050, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x589ea8 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 32 | 0x589ea8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 33 | 0x589ea8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 34 | 0x589ea8 | (register, 0x4040, 4) = int_sext((unique, 0x100003e4, 1)) | (register, 0x4040, 4) | (unique, 0x100003e4, 1) | inferred |
| 35 | 0x589ea8 | (unique, 0x100003e4, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100003e4, 1) | (unique, 0x4ab00, 1) | inferred |
| 36 | 0x589eb0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x378, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x378, 4) | inferred |
| 37 | 0x589eb4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 38 | 0x589eb4 | if ((unique, 0x31500, 1)) goto (ram, 0x589f80, 1) |  | (ram, 0x589f80, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x589ec8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x589ed4 | branch((ram, 0x589ee0, 1)) |  | (ram, 0x589ee0, 1) | inferred |
| 41 | 0x589ed8 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 42 | 0x589ed8 | (register, 0x4040, 2) = phi((unique, 0x100003d8, 2), (unique, 0x100003da, 2), (unique, 0x100003dc, 2)) | (register, 0x4040, 2) | (unique, 0x100003d8, 2), (unique, 0x100003da, 2), (unique, 0x100003... | inferred |
| 43 | 0x589ed8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x106, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x106, 4) | inferred |
| 44 | 0x589ed8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x106, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x106, 4) | inferred |
| 45 | 0x589ed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 46 | 0x589ed8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 47 | 0x589edc | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 48 | 0x589ee0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x589ee0 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 50 | 0x589ee0 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 51 | 0x589ee0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x589ee4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x589ee4 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 54 | 0x589ee4 | (unique, 0x10000364, 8) = ptradd((unique, 0x10000196, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000196, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 55 | 0x589ee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8), (const, 0x8, 8) | inferred |
| 56 | 0x589ee8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x589ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x589f5c, 1) |  | (ram, 0x589f5c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x589eec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x589eec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 60 | 0x589ef8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 61 | 0x589ef8 | (unique, 0x10000374, 8) = ptradd((unique, 0x100001b6, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000374, 8) | (unique, 0x100001b6, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 62 | 0x589ef8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000374, 8), (const, 0x8, 8) | inferred |
| 63 | 0x589efc | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 64 | 0x589efc | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xa6, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xa6, 4) | inferred |
| 65 | 0x589efc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xa6, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xa6, 4) | inferred |
| 66 | 0x589efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 67 | 0x589f00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x589f04 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x589f04 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xaa, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xaa, 4) | inferred |
| 70 | 0x589f04 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xaa, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xaa, 4) | inferred |
| 71 | 0x589f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 72 | 0x589f08 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 73 | 0x589f08 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xad, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xad, 4) | inferred |
| 74 | 0x589f08 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xad, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xad, 4) | inferred |
| 75 | 0x589f08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 76 | 0x589f0c | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 77 | 0x589f10 | if ((register, 0x108, 1)) goto (ram, 0x589f68, 1) |  | (ram, 0x589f68, 1), (register, 0x108, 1) | inferred |
| 78 | 0x589f14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x589f14 | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 80 | 0x589f14 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 81 | 0x589f14 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 82 | 0x589f14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 83 | 0x589f14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 84 | 0x589f18 | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 85 | 0x589f20 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 86 | 0x589f20 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xcc, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xcc, 4) | inferred |
| 87 | 0x589f20 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xcc, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xcc, 4) | inferred |
| 88 | 0x589f20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 89 | 0x589f20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 90 | 0x589f20 | (unique, 0x100003d0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003d0, 4) | (ram, 0xcdc558, 4) | inferred |
| 91 | 0x589f28 | *((unique, 0x100003b0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffff, 2) | exact |
| 92 | 0x589f28 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xd1, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xd1, 4) | inferred |
| 93 | 0x589f28 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xd1, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xd1, 4) | inferred |
| 94 | 0x589f28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 95 | 0x589f28 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 96 | 0x589f28 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 97 | 0x589f28 | *((unique, 0x100003b8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0xffff, 2) | exact |
| 98 | 0x589f2c | *((unique, 0xc000, 8)) = (unique, 0x100003d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d0, 4) | exact |
| 99 | 0x589f2c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xd3, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xd3, 4) | inferred |
| 100 | 0x589f2c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xd3, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xd3, 4) | inferred |
| 101 | 0x589f2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 102 | 0x589f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 103 | 0x589f30 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 104 | 0x589f30 | if ((unique, 0x2400, 1)) goto (ram, 0x589f78, 1) |  | (ram, 0x589f78, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x589f34 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 106 | 0x589f38 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 107 | 0x589f3c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 108 | 0x589f40 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x589f44 | (unique, 0x100003e9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003e9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 110 | 0x589f44 | (register, 0x5000, 4) = cast((unique, 0x100003e9, 4)) | (register, 0x5000, 4) | (unique, 0x100003e9, 4) | inferred |
| 111 | 0x589f48 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 112 | 0x589f4c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 113 | 0x589f4c | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 114 | 0x589f50 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x589f54 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 116 | 0x589f54 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 117 | 0x589f54 | (unique, 0x100003da, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100003da, 2) | (unique, 0x3b200, 2) | inferred |
| 118 | 0x589f54 | (unique, 0x100003dc, 2) = copy((register, 0x4040, 2)) | (unique, 0x100003dc, 2) | (register, 0x4040, 2) | inferred |
| 119 | 0x589f5c | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 120 | 0x589f60 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 121 | 0x589f64 | if ((register, 0x108, 1)) goto (ram, 0x589f14, 1) |  | (ram, 0x589f14, 1), (register, 0x108, 1) | inferred |
| 122 | 0x589f68 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 123 | 0x589f68 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 124 | 0x589f68 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 125 | 0x589f68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x589f6c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 127 | 0x589f70 | if ((register, 0x108, 1)) goto (ram, 0x589ee0, 1) |  | (ram, 0x589ee0, 1), (register, 0x108, 1) | inferred |
| 128 | 0x589f78 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 129 | 0x589f7c | branch((ram, 0x589ed8, 1)) |  | (ram, 0x589ed8, 1) | inferred |
| 130 | 0x589f7c | (unique, 0x100003d8, 2) = copy((register, 0x4040, 2)) | (unique, 0x100003d8, 2) | (register, 0x4040, 2) | inferred |
| 131 | 0x589f80 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 132 | 0x589f84 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 133 | 0x589f84 | if ((unique, 0x31500, 1)) goto (ram, 0x58a050, 1) |  | (ram, 0x58a050, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x589f98 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x589fa4 | branch((ram, 0x589fb0, 1)) |  | (ram, 0x589fb0, 1) | inferred |
| 136 | 0x589fa8 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 137 | 0x589fa8 | (register, 0x4040, 2) = phi((unique, 0x100003de, 2), (unique, 0x100003e0, 2), (unique, 0x100003e2, 2)) | (register, 0x4040, 2) | (unique, 0x100003de, 2), (unique, 0x100003e0, 2), (unique, 0x100003... | inferred |
| 138 | 0x589fa8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x298, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x298, 4) | inferred |
| 139 | 0x589fa8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x298, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x298, 4) | inferred |
| 140 | 0x589fa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x298, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x298, 4) | inferred |
| 141 | 0x589fa8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 142 | 0x589fac | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 143 | 0x589fb0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x589fb0 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 145 | 0x589fb0 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 146 | 0x589fb0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 147 | 0x589fb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x589fb4 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 149 | 0x589fb4 | (unique, 0x10000384, 8) = ptradd((unique, 0x10000216, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000216, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 150 | 0x589fb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 151 | 0x589fb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x589fb8 | if ((unique, 0x31600, 1)) goto (ram, 0x58a02c, 1) |  | (ram, 0x58a02c, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x589fbc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 154 | 0x589fbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 155 | 0x589fc8 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 156 | 0x589fc8 | (unique, 0x10000394, 8) = ptradd((unique, 0x10000236, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000236, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 157 | 0x589fc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000394, 8), (const, 0x8, 8) | inferred |
| 158 | 0x589fcc | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 159 | 0x589fcc | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x238, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x238, 4) | inferred |
| 160 | 0x589fcc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x238, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x238, 4) | inferred |
| 161 | 0x589fcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 162 | 0x589fd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 163 | 0x589fd4 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x589fd4 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x23c, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x23c, 4) | inferred |
| 165 | 0x589fd4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x23c, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x23c, 4) | inferred |
| 166 | 0x589fd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23c, 4) | inferred |
| 167 | 0x589fd8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 168 | 0x589fd8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x23f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x23f, 4) | inferred |
| 169 | 0x589fd8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x23f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x23f, 4) | inferred |
| 170 | 0x589fd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 171 | 0x589fdc | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 172 | 0x589fe0 | if ((register, 0x108, 1)) goto (ram, 0x58a038, 1) |  | (ram, 0x58a038, 1), (register, 0x108, 1) | inferred |
| 173 | 0x589fe4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 174 | 0x589fe4 | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 175 | 0x589fe4 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 176 | 0x589fe4 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 177 | 0x589fe4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x589fe4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 179 | 0x589fe8 | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 180 | 0x589ff0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 181 | 0x589ff0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x25e, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x25e, 4) | inferred |
| 182 | 0x589ff0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x25e, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x25e, 4) | inferred |
| 183 | 0x589ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25e, 4) | inferred |
| 184 | 0x589ff0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 185 | 0x589ff0 | (unique, 0x100003d4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003d4, 4) | (ram, 0xcdc558, 4) | inferred |
| 186 | 0x589ff8 | *((unique, 0x100003c0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0xffff, 2) | exact |
| 187 | 0x589ff8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x263, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x263, 4) | inferred |
| 188 | 0x589ff8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x263, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x263, 4) | inferred |
| 189 | 0x589ff8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x263, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x263, 4) | inferred |
| 190 | 0x589ff8 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 191 | 0x589ff8 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 192 | 0x589ff8 | *((unique, 0x100003c8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xffff, 2) | exact |
| 193 | 0x589ffc | *((unique, 0xc000, 8)) = (unique, 0x100003d4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d4, 4) | exact |
| 194 | 0x589ffc | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x265, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x265, 4) | inferred |
| 195 | 0x589ffc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x265, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x265, 4) | inferred |
| 196 | 0x589ffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x265, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x265, 4) | inferred |
| 197 | 0x589ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 198 | 0x58a000 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 199 | 0x58a000 | if ((unique, 0x2400, 1)) goto (ram, 0x58a048, 1) |  | (ram, 0x58a048, 1), (unique, 0x2400, 1) | inferred |
| 200 | 0x58a004 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 201 | 0x58a008 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 202 | 0x58a00c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 203 | 0x58a010 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x58a014 | (unique, 0x100003e5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003e5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 205 | 0x58a014 | (register, 0x5000, 4) = cast((unique, 0x100003e5, 4)) | (register, 0x5000, 4) | (unique, 0x100003e5, 4) | inferred |
| 206 | 0x58a018 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 207 | 0x58a01c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 208 | 0x58a01c | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 209 | 0x58a020 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x58a024 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 211 | 0x58a024 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 212 | 0x58a024 | (unique, 0x100003e0, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100003e0, 2) | (unique, 0x3b200, 2) | inferred |
| 213 | 0x58a024 | (unique, 0x100003e2, 2) = copy((register, 0x4040, 2)) | (unique, 0x100003e2, 2) | (register, 0x4040, 2) | inferred |
| 214 | 0x58a02c | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 215 | 0x58a030 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 216 | 0x58a034 | if ((register, 0x108, 1)) goto (ram, 0x589fe4, 1) |  | (ram, 0x589fe4, 1), (register, 0x108, 1) | inferred |
| 217 | 0x58a038 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 218 | 0x58a038 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 219 | 0x58a038 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 220 | 0x58a038 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 221 | 0x58a03c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 222 | 0x58a040 | if ((register, 0x108, 1)) goto (ram, 0x589fb0, 1) |  | (ram, 0x589fb0, 1), (register, 0x108, 1) | inferred |
| 223 | 0x58a048 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 224 | 0x58a04c | branch((ram, 0x589fa8, 1)) |  | (ram, 0x589fa8, 1) | inferred |
| 225 | 0x58a04c | (unique, 0x100003de, 2) = copy((register, 0x4040, 2)) | (unique, 0x100003de, 2) | (register, 0x4040, 2) | inferred |
| 226 | 0x58a050 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 227 | 0x58a050 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0... | inferred |
| 228 | 0x58a050 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 229 | 0x58a050 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 230 | 0x58a054 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 231 | 0x58a054 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 232 | 0x58a058 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 233 | 0x58a05c | if ((register, 0x108, 1)) goto (ram, 0x58a078, 1) |  | (ram, 0x58a078, 1), (register, 0x108, 1) | inferred |
| 234 | 0x58a060 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 235 | 0x58a060 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 236 | 0x58a060 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026e, 8), (const, 0xa0, 8) | inferred |
| 237 | 0x58a064 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 238 | 0x58a064 | if ((unique, 0x31500, 1)) goto (ram, 0x58a070, 1) |  | (ram, 0x58a070, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x58a068 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 240 | 0x58a06c | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 241 | 0x58a06c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x13d, 4) | inferred |
| 242 | 0x58a06c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x13d, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x13d, 4) | inferred |
| 243 | 0x58a06c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x13d, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x13d, 4) | inferred |
| 244 | 0x58a06c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 245 | 0x58a070 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 246 | 0x58a070 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 247 | 0x58a070 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 248 | 0x58a070 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 249 | 0x58a074 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 250 | 0x58a074 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x143, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x143, 4) | inferred |
| 251 | 0x58a074 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x143, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x143, 4) | inferred |
| 252 | 0x58a074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 253 | 0x58a074 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 254 | 0x58a078 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 255 | 0x58a078 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 256 | 0x58a078 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 257 | 0x58a078 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 258 | 0x58a07c | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 259 | 0x58a07c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x146, 4) | inferred |
| 260 | 0x58a07c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x146, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x146, 4) | inferred |
| 261 | 0x58a07c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x146, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x146, 4) | inferred |
| 262 | 0x58a07c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 263 | 0x58a080 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x58a080 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 265 | 0x58a084 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x58a084 | if ((unique, 0x31600, 1)) goto (ram, 0x58a0a8, 1) |  | (ram, 0x58a0a8, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x58a090 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 268 | 0x58a090 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x14f, 4) | inferred |
| 269 | 0x58a090 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x14f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x14f, 4) | inferred |
| 270 | 0x58a090 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x14f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x14f, 4) | inferred |
| 271 | 0x58a090 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 272 | 0x58a094 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x58a094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 274 | 0x58a098 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x58a098 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x153, 4) | inferred |
| 276 | 0x58a098 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x153, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x153, 4) | inferred |
| 277 | 0x58a098 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x153, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x153, 4) | inferred |
| 278 | 0x58a098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 279 | 0x58a0a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 280 | 0x58a0a0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x159, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x159, 4) | inferred |
| 281 | 0x58a0a0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x159, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x159, 4) | inferred |
| 282 | 0x58a0a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 283 | 0x58a0a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 284 | 0x58a0a4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 285 | 0x58a0a4 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x15c, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x15c, 4) | inferred |
| 286 | 0x58a0a4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x15c, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x15c, 4) | inferred |
| 287 | 0x58a0a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 288 | 0x58a0a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 289 | 0x58a0a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x58a0a8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 291 | 0x58a0a8 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 292 | 0x58a0a8 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 293 | 0x58a0a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x58a0a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 295 | 0x58a0ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x58a0ac | if ((unique, 0x31600, 1)) goto (ram, 0x58a0d0, 1) |  | (ram, 0x58a0d0, 1), (unique, 0x31600, 1) | inferred |
| 297 | 0x58a0b8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 298 | 0x58a0b8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x165, 4) | inferred |
| 299 | 0x58a0b8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x165, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x165, 4) | inferred |
| 300 | 0x58a0b8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x165, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x165, 4) | inferred |
| 301 | 0x58a0b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 302 | 0x58a0bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x58a0bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 304 | 0x58a0c0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x58a0c0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x169, 4) | inferred |
| 306 | 0x58a0c0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x169, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x169, 4) | inferred |
| 307 | 0x58a0c0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x169, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x169, 4) | inferred |
| 308 | 0x58a0c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 309 | 0x58a0c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 310 | 0x58a0c8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x16f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x16f, 4) | inferred |
| 311 | 0x58a0c8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x16f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x16f, 4) | inferred |
| 312 | 0x58a0c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 313 | 0x58a0c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 314 | 0x58a0cc | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 315 | 0x58a0cc | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x172, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x172, 4) | inferred |
| 316 | 0x58a0cc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x172, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x172, 4) | inferred |
| 317 | 0x58a0cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 318 | 0x58a0cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 319 | 0x58a0d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x58a0d0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 321 | 0x58a0d0 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 322 | 0x58a0d0 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 323 | 0x58a0d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 324 | 0x58a0d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 325 | 0x58a0d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x58a0d4 | if ((unique, 0x31600, 1)) goto (ram, 0x58a0f8, 1) |  | (ram, 0x58a0f8, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x58a0e0 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 328 | 0x58a0e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x17b, 4) | inferred |
| 329 | 0x58a0e0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x17b, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x17b, 4) | inferred |
| 330 | 0x58a0e0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x17b, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x17b, 4) | inferred |
| 331 | 0x58a0e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 332 | 0x58a0e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x58a0e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 334 | 0x58a0e8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x58a0e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x17f, 4) | inferred |
| 336 | 0x58a0e8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x17f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x17f, 4) | inferred |
| 337 | 0x58a0e8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x17f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x17f, 4) | inferred |
| 338 | 0x58a0e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 339 | 0x58a0f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 340 | 0x58a0f0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x185, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x185, 4) | inferred |
| 341 | 0x58a0f0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x185, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x185, 4) | inferred |
| 342 | 0x58a0f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 343 | 0x58a0f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 344 | 0x58a0f4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 345 | 0x58a0f4 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x188, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x188, 4) | inferred |
| 346 | 0x58a0f4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x188, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x188, 4) | inferred |
| 347 | 0x58a0f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 348 | 0x58a0f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 349 | 0x58a0f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x58a0f8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 351 | 0x58a0f8 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 352 | 0x58a0f8 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 353 | 0x58a0f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 354 | 0x58a0f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 355 | 0x58a0fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x58a0fc | if ((unique, 0x31600, 1)) goto (ram, 0x58a120, 1) |  | (ram, 0x58a120, 1), (unique, 0x31600, 1) | inferred |
| 357 | 0x58a108 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 358 | 0x58a108 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x191, 4) | inferred |
| 359 | 0x58a108 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x191, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x191, 4) | inferred |
| 360 | 0x58a108 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x191, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x191, 4) | inferred |
| 361 | 0x58a108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x191, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x191, 4) | inferred |
| 362 | 0x58a10c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x58a10c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 364 | 0x58a110 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x58a110 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x195, 4) | inferred |
| 366 | 0x58a110 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x195, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x195, 4) | inferred |
| 367 | 0x58a110 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x195, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x195, 4) | inferred |
| 368 | 0x58a110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 369 | 0x58a118 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 370 | 0x58a118 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x19b, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x19b, 4) | inferred |
| 371 | 0x58a118 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x19b, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x19b, 4) | inferred |
| 372 | 0x58a118 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 373 | 0x58a118 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 374 | 0x58a11c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 375 | 0x58a11c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x19e, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x19e, 4) | inferred |
| 376 | 0x58a11c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x19e, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x19e, 4) | inferred |
| 377 | 0x58a11c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 378 | 0x58a11c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 379 | 0x58a120 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x58a120 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 381 | 0x58a120 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 382 | 0x58a120 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 383 | 0x58a120 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 384 | 0x58a120 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 385 | 0x58a124 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x58a124 | if ((unique, 0x31600, 1)) goto (ram, 0x58a140, 1) |  | (ram, 0x58a140, 1), (unique, 0x31600, 1) | inferred |
| 387 | 0x58a130 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 388 | 0x58a130 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1a7, 4) | inferred |
| 389 | 0x58a130 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1a7, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1a7, 4) | inferred |
| 390 | 0x58a130 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1a7, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1a7, 4) | inferred |
| 391 | 0x58a130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 392 | 0x58a134 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x58a134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 394 | 0x58a138 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x58a138 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ab, 4) | inferred |
| 396 | 0x58a138 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1ab, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1ab, 4) | inferred |
| 397 | 0x58a138 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1ab, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1ab, 4) | inferred |
| 398 | 0x58a138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 399 | 0x58a13c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 400 | 0x58a13c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1ae, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1ae, 4) | inferred |
| 401 | 0x58a13c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1ae, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1ae, 4) | inferred |
| 402 | 0x58a13c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 403 | 0x58a13c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 404 | 0x58a140 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x58a140 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 406 | 0x58a140 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 407 | 0x58a140 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 408 | 0x58a140 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 409 | 0x58a140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 410 | 0x58a144 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x58a144 | if ((unique, 0x31600, 1)) goto (ram, 0x58a160, 1) |  | (ram, 0x58a160, 1), (unique, 0x31600, 1) | inferred |
| 412 | 0x58a150 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 413 | 0x58a150 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b7, 4) | inferred |
| 414 | 0x58a150 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1b7, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1b7, 4) | inferred |
| 415 | 0x58a150 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1b7, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1b7, 4) | inferred |
| 416 | 0x58a150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 417 | 0x58a154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 418 | 0x58a154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 419 | 0x58a158 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 420 | 0x58a158 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1bb, 4) | inferred |
| 421 | 0x58a158 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1bb, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1bb, 4) | inferred |
| 422 | 0x58a158 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1bb, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1bb, 4) | inferred |
| 423 | 0x58a158 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 424 | 0x58a15c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 425 | 0x58a15c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1be, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1be, 4) | inferred |
| 426 | 0x58a15c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1be, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1be, 4) | inferred |
| 427 | 0x58a15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 428 | 0x58a15c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 429 | 0x58a160 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x58a160 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 431 | 0x58a160 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 432 | 0x58a160 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 433 | 0x58a160 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 434 | 0x58a160 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 435 | 0x58a164 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x58a164 | if ((unique, 0x31600, 1)) goto (ram, 0x58a180, 1) |  | (ram, 0x58a180, 1), (unique, 0x31600, 1) | inferred |
| 437 | 0x58a170 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 438 | 0x58a170 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c7, 4) | inferred |
| 439 | 0x58a170 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1c7, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1c7, 4) | inferred |
| 440 | 0x58a170 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1c7, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1c7, 4) | inferred |
| 441 | 0x58a170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 442 | 0x58a174 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x58a174 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 444 | 0x58a178 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 445 | 0x58a178 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1cb, 4) | inferred |
| 446 | 0x58a178 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1cb, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1cb, 4) | inferred |
| 447 | 0x58a178 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1cb, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1cb, 4) | inferred |
| 448 | 0x58a178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 449 | 0x58a17c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 450 | 0x58a17c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1ce, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1ce, 4) | inferred |
| 451 | 0x58a17c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1ce, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1ce, 4) | inferred |
| 452 | 0x58a17c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 453 | 0x58a17c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 454 | 0x58a180 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 455 | 0x58a180 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 456 | 0x58a180 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 457 | 0x58a198 | return  |  | (const, 0x0, 8) | inferred |
| 458 | 0x58a198 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 459 | 0x58a198 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 460 | 0x58a198 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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

**Basic Blocks:** 48 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x589e2c\n0x589e50"]
    BB1["Block 1\n0x589e54\n0x589e5c"]
    BB2["Block 2\n0x589e60\n0x589e64"]
    BB3["Block 3\n0x589e68\n0x589e6c"]
    BB4["Block 4\n0x589e70\n0x589e7c"]
    BB5["Block 5\n0x589e80\n0x589e94"]
    BB6["Block 6\n0x589e98\n0x589ea0"]
    BB7["Block 7\n0x589ea4\n0x589eb4"]
    BB8["Block 8\n0x589f80\n0x589f84"]
    BB9["Block 9\n0x589f88\n0x589fa4"]
    BB10["Block 10\n0x589fb0\n0x589fb8"]
    BB11["Block 11\n0x58a02c\n0x58a034"]
    BB12["Block 12\n0x589fbc\n0x589fe0"]
    BB13["Block 13\n0x58a038\n0x58a040"]
    BB14["Block 14\n0x589fe4\n0x58a000"]
    BB15["Block 15\n0x58a048\n0x58a04c"]
    BB16["Block 16\n0x58a004\n0x58a024"]
    BB17["Block 17\n0x58a024\n0x58a024"]
    BB18["Block 18\n0x589fa8\n0x589fac"]
    BB19["Block 19\n0x589eb8\n0x589ed4"]
    BB20["Block 20\n0x589ee0\n0x589ee8"]
    BB21["Block 21\n0x589f5c\n0x589f64"]
    BB22["Block 22\n0x589eec\n0x589f10"]
    BB23["Block 23\n0x589f68\n0x589f70"]
    BB24["Block 24\n0x589f14\n0x589f30"]
    BB25["Block 25\n0x589f78\n0x589f7c"]
    BB26["Block 26\n0x589f34\n0x589f54"]
    BB27["Block 27\n0x589f54\n0x589f54"]
    BB28["Block 28\n0x589ed8\n0x589edc"]
    BB29["Block 29\n0x58a050\n0x58a05c"]
    BB30["Block 30\n0x58a060\n0x58a064"]
    BB31["Block 31\n0x58a068\n0x58a06c"]
    BB32["Block 32\n0x58a070\n0x58a074"]
    BB33["Block 33\n0x58a078\n0x58a084"]
    BB34["Block 34\n0x58a088\n0x58a0a4"]
    BB35["Block 35\n0x58a0a8\n0x58a0ac"]
    BB36["Block 36\n0x58a0b0\n0x58a0cc"]
    BB37["Block 37\n0x58a0d0\n0x58a0d4"]
    BB38["Block 38\n0x58a0d8\n0x58a0f4"]
    BB39["Block 39\n0x58a0f8\n0x58a0fc"]
    BB40["Block 40\n0x58a100\n0x58a11c"]
    BB41["Block 41\n0x58a120\n0x58a124"]
    BB42["Block 42\n0x58a128\n0x58a13c"]
    BB43["Block 43\n0x58a140\n0x58a144"]
    BB44["Block 44\n0x58a148\n0x58a15c"]
    BB45["Block 45\n0x58a160\n0x58a164"]
    BB46["Block 46\n0x58a168\n0x58a17c"]
    BB47["Block 47\n0x58a180\n0x58a198"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB10
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB20
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB20
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589e2c | 0x589e50 | 0 | 2 |
| 1 | 0x589e54 | 0x589e5c | 1 | 2 |
| 2 | 0x589e60 | 0x589e64 | 1 | 2 |
| 3 | 0x589e68 | 0x589e6c | 1 | 2 |
| 4 | 0x589e70 | 0x589e7c | 3 | 1 |
| 5 | 0x589e80 | 0x589e94 | 2 | 1 |
| 6 | 0x589e98 | 0x589ea0 | 2 | 2 |
| 7 | 0x589ea4 | 0x589eb4 | 1 | 2 |
| 8 | 0x589f80 | 0x589f84 | 1 | 2 |
| 9 | 0x589f88 | 0x589fa4 | 1 | 1 |
| 10 | 0x589fb0 | 0x589fb8 | 3 | 2 |
| 11 | 0x58a02c | 0x58a034 | 1 | 2 |
| 12 | 0x589fbc | 0x589fe0 | 1 | 2 |
| 13 | 0x58a038 | 0x58a040 | 2 | 2 |
| 14 | 0x589fe4 | 0x58a000 | 2 | 2 |
| 15 | 0x58a048 | 0x58a04c | 1 | 1 |
| 16 | 0x58a004 | 0x58a024 | 1 | 2 |
| 17 | 0x58a024 | 0x58a024 | 1 | 1 |
| 18 | 0x589fa8 | 0x589fac | 3 | 1 |
| 19 | 0x589eb8 | 0x589ed4 | 1 | 1 |
| 20 | 0x589ee0 | 0x589ee8 | 3 | 2 |
| 21 | 0x589f5c | 0x589f64 | 1 | 2 |
| 22 | 0x589eec | 0x589f10 | 1 | 2 |
| 23 | 0x589f68 | 0x589f70 | 2 | 2 |
| 24 | 0x589f14 | 0x589f30 | 2 | 2 |
| 25 | 0x589f78 | 0x589f7c | 1 | 1 |
| 26 | 0x589f34 | 0x589f54 | 1 | 2 |
| 27 | 0x589f54 | 0x589f54 | 1 | 1 |
| 28 | 0x589ed8 | 0x589edc | 3 | 1 |
| 29 | 0x58a050 | 0x58a05c | 4 | 2 |
| 30 | 0x58a060 | 0x58a064 | 1 | 2 |
| 31 | 0x58a068 | 0x58a06c | 1 | 1 |
| 32 | 0x58a070 | 0x58a074 | 2 | 1 |
| 33 | 0x58a078 | 0x58a084 | 2 | 2 |
| 34 | 0x58a088 | 0x58a0a4 | 1 | 1 |
| 35 | 0x58a0a8 | 0x58a0ac | 2 | 2 |
| 36 | 0x58a0b0 | 0x58a0cc | 1 | 1 |
| 37 | 0x58a0d0 | 0x58a0d4 | 2 | 2 |
| 38 | 0x58a0d8 | 0x58a0f4 | 1 | 1 |
| 39 | 0x58a0f8 | 0x58a0fc | 2 | 2 |
| 40 | 0x58a100 | 0x58a11c | 1 | 1 |
| 41 | 0x58a120 | 0x58a124 | 2 | 2 |
| 42 | 0x58a128 | 0x58a13c | 1 | 1 |
| 43 | 0x58a140 | 0x58a144 | 2 | 2 |
| 44 | 0x58a148 | 0x58a15c | 1 | 1 |
| 45 | 0x58a160 | 0x58a164 | 2 | 2 |
| 46 | 0x58a168 | 0x58a17c | 1 | 1 |
| 47 | 0x58a180 | 0x58a198 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x589e2c\n0x589e53"]
    BB1["Block 1\n0x589e54\n0x589e5f"]
    BB2["Block 2\n0x589e60\n0x589e67"]
    BB3["Block 3\n0x589e68\n0x589e6f"]
    BB4["Block 4\n0x589e70\n0x589e7f"]
    BB5["Block 5\n0x589e80\n0x589e97"]
    BB6["Block 6\n0x589e98\n0x589ea3"]
    BB7["Block 7\n0x589ea4\n0x589eb7"]
    BB8["Block 8\n0x589eb8\n0x589ed7"]
    BB9["Block 9\n0x589ed8\n0x589edf"]
    BB10["Block 10\n0x589ee0\n0x589eeb"]
    BB11["Block 11\n0x589eec\n0x589f13"]
    BB12["Block 12\n0x589f14\n0x589f33"]
    BB13["Block 13\n0x589f34\n0x589f5b"]
    BB14["Block 14\n0x589f5c\n0x589f67"]
    BB15["Block 15\n0x589f68\n0x589f73"]
    BB16["Block 16\n0x589f74\n0x589f77"]
    BB17["Block 17\n0x589f78\n0x589f7f"]
    BB18["Block 18\n0x589f80\n0x589f87"]
    BB19["Block 19\n0x589f88\n0x589fa7"]
    BB20["Block 20\n0x589fa8\n0x589faf"]
    BB21["Block 21\n0x589fb0\n0x589fbb"]
    BB22["Block 22\n0x589fbc\n0x589fe3"]
    BB23["Block 23\n0x589fe4\n0x58a003"]
    BB24["Block 24\n0x58a004\n0x58a02b"]
    BB25["Block 25\n0x58a02c\n0x58a037"]
    BB26["Block 26\n0x58a038\n0x58a043"]
    BB27["Block 27\n0x58a044\n0x58a047"]
    BB28["Block 28\n0x58a048\n0x58a04f"]
    BB29["Block 29\n0x58a050\n0x58a05f"]
    BB30["Block 30\n0x58a060\n0x58a067"]
    BB31["Block 31\n0x58a068\n0x58a06f"]
    BB32["Block 32\n0x58a070\n0x58a077"]
    BB33["Block 33\n0x58a078\n0x58a087"]
    BB34["Block 34\n0x58a088\n0x58a0a7"]
    BB35["Block 35\n0x58a0a8\n0x58a0af"]
    BB36["Block 36\n0x58a0b0\n0x58a0cf"]
    BB37["Block 37\n0x58a0d0\n0x58a0d7"]
    BB38["Block 38\n0x58a0d8\n0x58a0f7"]
    BB39["Block 39\n0x58a0f8\n0x58a0ff"]
    BB40["Block 40\n0x58a100\n0x58a11f"]
    BB41["Block 41\n0x58a120\n0x58a127"]
    BB42["Block 42\n0x58a128\n0x58a13f"]
    BB43["Block 43\n0x58a140\n0x58a147"]
    BB44["Block 44\n0x58a148\n0x58a15f"]
    BB45["Block 45\n0x58a160\n0x58a167"]
    BB46["Block 46\n0x58a168\n0x58a17f"]
    BB47["Block 47\n0x58a180\n0x58a19b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB9
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB29
    BB17 -->|"UNCONDITIONAL JUMP"| BB9
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB20
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB21
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"UNCONDITIONAL JUMP"| BB20
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x589e2c | 0x589e53 | 10 |
| 1 | 0x589e54 | 0x589e5f | 3 |
| 2 | 0x589e60 | 0x589e67 | 2 |
| 3 | 0x589e68 | 0x589e6f | 2 |
| 4 | 0x589e70 | 0x589e7f | 4 |
| 5 | 0x589e80 | 0x589e97 | 6 |
| 6 | 0x589e98 | 0x589ea3 | 3 |
| 7 | 0x589ea4 | 0x589eb7 | 5 |
| 8 | 0x589eb8 | 0x589ed7 | 8 |
| 9 | 0x589ed8 | 0x589edf | 2 |
| 10 | 0x589ee0 | 0x589eeb | 3 |
| 11 | 0x589eec | 0x589f13 | 10 |
| 12 | 0x589f14 | 0x589f33 | 8 |
| 13 | 0x589f34 | 0x589f5b | 10 |
| 14 | 0x589f5c | 0x589f67 | 3 |
| 15 | 0x589f68 | 0x589f73 | 3 |
| 16 | 0x589f74 | 0x589f77 | 1 |
| 17 | 0x589f78 | 0x589f7f | 2 |
| 18 | 0x589f80 | 0x589f87 | 2 |
| 19 | 0x589f88 | 0x589fa7 | 8 |
| 20 | 0x589fa8 | 0x589faf | 2 |
| 21 | 0x589fb0 | 0x589fbb | 3 |
| 22 | 0x589fbc | 0x589fe3 | 10 |
| 23 | 0x589fe4 | 0x58a003 | 8 |
| 24 | 0x58a004 | 0x58a02b | 10 |
| 25 | 0x58a02c | 0x58a037 | 3 |
| 26 | 0x58a038 | 0x58a043 | 3 |
| 27 | 0x58a044 | 0x58a047 | 1 |
| 28 | 0x58a048 | 0x58a04f | 2 |
| 29 | 0x58a050 | 0x58a05f | 4 |
| 30 | 0x58a060 | 0x58a067 | 2 |
| 31 | 0x58a068 | 0x58a06f | 2 |
| 32 | 0x58a070 | 0x58a077 | 2 |
| 33 | 0x58a078 | 0x58a087 | 4 |
| 34 | 0x58a088 | 0x58a0a7 | 8 |
| 35 | 0x58a0a8 | 0x58a0af | 2 |
| 36 | 0x58a0b0 | 0x58a0cf | 8 |
| 37 | 0x58a0d0 | 0x58a0d7 | 2 |
| 38 | 0x58a0d8 | 0x58a0f7 | 8 |
| 39 | 0x58a0f8 | 0x58a0ff | 2 |
| 40 | 0x58a100 | 0x58a11f | 8 |
| 41 | 0x58a120 | 0x58a127 | 2 |
| 42 | 0x58a128 | 0x58a13f | 6 |
| 43 | 0x58a140 | 0x58a147 | 2 |
| 44 | 0x58a148 | 0x58a15f | 6 |
| 45 | 0x58a160 | 0x58a167 | 2 |
| 46 | 0x58a168 | 0x58a17f | 6 |
| 47 | 0x58a180 | 0x58a19b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 7 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 20 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 6 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c370, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| global_write | addr: (unique, 0x100003c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    JustWreckedVehicle["JustWreckedVehicle"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> JustWreckedVehicle
    Service_caller["Service"]
    Service_caller --> JustWreckedVehicle
    StopRadio_callee["StopRadio"]
    JustWreckedVehicle -->|"call"| StopRadio_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    None_callee[""]
    JustWreckedVehicle -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    None_callee[""]
    JustWreckedVehicle -->|"call"| None_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    JustWreckedVehicle -->|"call"| StopSoundAndForget_callee
    _CAESound_callee["~CAESound"]
    JustWreckedVehicle -->|"call"| _CAESound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustWreckedVehicle -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustWreckedVehicle -->|"call"| StopSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x589e7c` | No | Yes | StopRadio |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x589efc` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x589f04` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x589f44` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x589fcc` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x589fd4` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58a014` | No | No |  |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x58a06c` | No | Yes | StopSoundAndForget |
| `~CAESound` | `CAESound` | `0x326db0` | `0x58a07c` | No | Yes | ~CAESound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a090` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a098` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a0b8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a0c0` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a0e0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a0e8` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a108` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a110` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a130` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a138` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a150` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a158` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a170` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a178` | No | Yes | StopSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770d0` | — | — | INDIRECTION | No | Yes |
| `0x8c9f68` | — | — | DATA | No | Yes |
| `0x589c68` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f38c` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
