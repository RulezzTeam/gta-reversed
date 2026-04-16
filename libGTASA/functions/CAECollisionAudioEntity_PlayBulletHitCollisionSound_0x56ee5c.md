# Function: `PlayBulletHitCollisionSound`

> **Qualified Name:** `CAECollisionAudioEntity::PlayBulletHitCollisionSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ee5c` |
| **Signature** | `void PlayBulletHitCollisionSound(CAECollisionAudioEntity * this, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x56ee5c` .. `0x56f0fb` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:921
DWARF DIE: 87f4d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayBulletHitCollisionSound(CAECollisionAudioEntity * this, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ee5c
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void PlayBulletHitCollisionSound(CAECollisionAudioEntity * this, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: IsAudioWater @ 0x323f60 | SurfaceInfos_c
 * CALLEE: IsAudioWood @ 0x32adb0 | SurfaceInfos_c
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: IsAudioMetal @ 0x326180 | SurfaceInfos_c
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: IsAudioConcrete @ 0x31e9a0 | SurfaceInfos_c
 * CALLEE: IsAudioGravel @ 0x3225f0 | SurfaceInfos_c
 * CALLEE: IsAudioTile @ 0x322b50 | SurfaceInfos_c
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: CVector * | CVector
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AECollisionAudioEntity.cpp:921
   DWARF DIE: 87f4d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayBulletHitCollisionSound(CAECollisionAudioEntity * this, UInt8
   HitSurface, CVector * vPosition, float fAngleOfIncidence) */

void __thiscall
CAECollisionAudioEntity::PlayBulletHitCollisionSound
          (CAECollisionAudioEntity *this,UInt8 HitSurface,CVector *vPosition,float fAngleOfIncidence
          )

{
  bool8 bVar1;
  Bool8 BVar2;
  Int32 IVar3;
  short SoundID;
  uint surfaceId;
  float Volume;
  float RollOffFactor;
  CAESound CStack_c0;
  
                    /* Unresolved local var: float fRolloff@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: short SoundID@[???] */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  if (0xc2 < HitSurface) goto LAB_0056efbc;
  surfaceId = (uint)HitSurface;
  Volume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x75];
  if (surfaceId == 0x3e) {
    do {
      IVar3 = CAEAudioUtility::GetRandomNumberInRange(7,9);
      SoundID = (short)IVar3;
    } while (SoundID == this->m_nLastBulletHitSoundID);
LAB_0056ef60:
    RollOffFactor = 1.5;
  }
  else {
    bVar1 = SurfaceInfos_c::IsAudioWater(&g_surfaceInfos,surfaceId);
    if (bVar1 == '\0') {
      bVar1 = SurfaceInfos_c::IsAudioWood(&g_surfaceInfos,surfaceId);
      if (bVar1 == '\0') {
        bVar1 = SurfaceInfos_c::IsAudioMetal(&g_surfaceInfos,surfaceId);
        if (bVar1 == '\0') {
          bVar1 = SurfaceInfos_c::IsAudioConcrete(&g_surfaceInfos,(uint)HitSurface);
          if (((bVar1 == '\0') &&
              (bVar1 = SurfaceInfos_c::IsAudioGravel(&g_surfaceInfos,(uint)HitSurface),
              bVar1 == '\0')) &&
             (bVar1 = SurfaceInfos_c::IsAudioTile(&g_surfaceInfos,(uint)HitSurface), bVar1 == '\0'))
          {
            do {
              IVar3 = CAEAudioUtility::GetRandomNumberInRange(1,3);
              SoundID = (short)IVar3;
            } while (SoundID == this->m_nLastBulletHitSoundID);
          }
          else {
            do {
              IVar3 = CAEAudioUtility::GetRandomNumberInRange(0xd,0xf);
              SoundID = (short)IVar3;
            } while (SoundID == this->m_nLastBulletHitSoundID);
          }
        }
        else {
          BVar2 = CAEAudioUtility::ResolveProbability((90.0 - fAngleOfIncidence) / 180.0);
          if (BVar2 == '\0') {
            do {
              IVar3 = CAEAudioUtility::GetRandomNumberInRange(4,6);
              SoundID = (short)IVar3;
            } while (SoundID == this->m_nLastBulletHitSoundID);
          }
          else {
            do {
              IVar3 = CAEAudioUtility::GetRandomNumberInRange(10,0xc);
              SoundID = (short)IVar3;
            } while (SoundID == this->m_nLastBulletHitSoundID);
          }
        }
      }
      else {
        do {
          IVar3 = CAEAudioUtility::GetRandomNumberInRange(0x13,0x15);
          SoundID = (short)IVar3;
        } while (SoundID == this->m_nLastBulletHitSoundID);
      }
      goto LAB_0056ef60;
    }
    do {
      IVar3 = CAEAudioUtility::GetRandomNumberInRange(0x10,0x12);
      SoundID = (short)IVar3;
    } while (SoundID == this->m_nLastBulletHitSoundID);
    Volume = Volume + 6.0;
    RollOffFactor = 2.0;
  }
  if (-1 < SoundID) {
    CAESound::Initialise
              (&CStack_c0,3,SoundID,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,
               Volume,RollOffFactor,1.0,1.0,'\0',0,0.02,0);
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_c0);
    this->m_nLastBulletHitSoundID = SoundID;
  }
LAB_0056efbc:
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ee5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56ee5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56ee5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ee88` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x56ee8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc2, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 5 | `0x56ee8c` | **CBRANCH** | `` | `(ram, 0x56efbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56ee98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| 7 | `0x56ee98` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x56eea0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x75, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x56eea0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x56eea4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 11 | `0x56eea4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x56eea8` | **CBRANCH** | `` | `(ram, 0x56eed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56eeb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x56eeb0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x56eeb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x7, 4), (const, 0x9, 4)` | Direct function call |
| 16 | `0x56eeb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56eeb8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56eebc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x56eebc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56eec4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x56eec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 22 | `0x56eecc` | **CBRANCH** | `` | `(ram, 0x56eeb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56eee0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x1000010b, 8), (register, 0x40a8, 4)` | Direct function call |
| 24 | `0x56eee0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x56eee0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x56eee0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56eee8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x56eee8` | **CBRANCH** | `` | `(ram, 0x56ef24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x56eeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x56eeec` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x56eef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x10, 4), (const, 0x12, 4)` | Direct function call |
| 32 | `0x56eef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56eef4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56eef8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x56eef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56ef00` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x56ef04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 38 | `0x56ef08` | **CBRANCH** | `` | `(ram, 0x56eeec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x56ef10` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 40 | `0x56ef14` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 41 | `0x56ef1c` | **INT_SLESS** | `(unique, 0x100001a1, 1)` | `(const, 0xffff, 2), (unique, 0x1000019b, 2)` | Signed integer less-than (<) |
| 42 | `0x56ef1c` | **CBRANCH** | `` | `(ram, 0x56ef68, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 43 | `0x56ef1c` | **MULTIEQUAL** | `(unique, 0x1000019b, 2)` | `(unique, 0x7c800, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x56ef1c` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x56ef1c` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x56ef1c` | **MULTIEQUAL** | `(unique, 0x100001a6, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x56ef1c` | **MULTIEQUAL** | `(unique, 0x100001ae, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x56ef30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32adb0, 8), (unique, 0x10000113, 8), (register, 0x40a8, 4)` | Direct function call |
| 49 | `0x56ef30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x56ef30` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x56ef30` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x56ef38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x56ef38` | **CBRANCH** | `` | `(ram, 0x56efdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x56ef40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x56ef40` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x56ef48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x13, 4), (const, 0x15, 4)` | Direct function call |
| 57 | `0x56ef48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x56ef48` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x56ef4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x56ef4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x56ef54` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x56ef58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 63 | `0x56ef5c` | **CBRANCH** | `` | `(ram, 0x56ef40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x56ef60` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 65 | `0x56ef60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x56ef60` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x7c800, 2), (unique, 0x7c800, 2), (unique, 0x7c800, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x56ef60` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x56ef70` | **LOAD** | `(unique, 0x100000f5, 12)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 69 | `0x56ef70` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56efa4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x3, 2), (unique, 0x1...` | Direct function call |
| 71 | `0x56efa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100001a6, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x56efa4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100001ae, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x56efa4` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x56efa4` | **CAST** | `(unique, 0x100001bf, 12)` | `(unique, 0x100000f5, 12)` | Type cast without changing bit representation |
| 75 | `0x56efb4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000103, 8), (register, 0x8, 8)` | Direct function call |
| 76 | `0x56efb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56efb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x56efb4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x56efb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000019b, 2)` | Store value to memory address |
| 80 | `0x56efb8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x56efb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x56efbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x100001a6, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x56efbc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (unique, 0x100001ae, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x56efc0` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 85 | `0x56efc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x56efc0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56efd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x56efd8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 89 | `0x56efe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326180, 8), (unique, 0x1000011b, 8), (register, 0x40a8, 4)` | Direct function call |
| 90 | `0x56efe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x56efe8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x56efe8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x56eff0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x56eff0` | **CBRANCH** | `` | `(ram, 0x56f064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x56f004` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x42b40000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 96 | `0x56f008` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 97 | `0x56f00c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (register, 0x5000, 4)` | Direct function call |
| 98 | `0x56f00c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x56f00c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x56f018` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x56f018` | **CBRANCH** | `` | `(ram, 0x56f040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x56f01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x56f01c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x56f024` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xa, 4), (const, 0xc, 4)` | Direct function call |
| 105 | `0x56f024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x56f024` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x56f028` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x56f028` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x56f030` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x56f034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 111 | `0x56f038` | **CBRANCH** | `` | `(ram, 0x56f01c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x56f040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x56f040` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x56f048` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x4, 4), (const, 0x6, 4)` | Direct function call |
| 115 | `0x56f048` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x56f048` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x56f04c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x56f04c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x56f054` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x56f058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 121 | `0x56f05c` | **CBRANCH** | `` | `(ram, 0x56f040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x56f06c` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x56f070` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e9a0, 8), (unique, 0x10000123, 8), (register, 0x4008, 4)` | Direct function call |
| 124 | `0x56f070` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x56f070` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x56f070` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x56f070` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56f078` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 129 | `0x56f078` | **CBRANCH** | `` | `(ram, 0x56f0ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x56f088` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3225f0, 8), (unique, 0x1000012b, 8), (register, 0x40a8, 4)` | Direct function call |
| 131 | `0x56f088` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x56f088` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x56f088` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x56f090` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x56f090` | **CBRANCH** | `` | `(ram, 0x56f0ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x56f0a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b50, 8), (unique, 0x10000133, 8), (register, 0x40a8, 4)` | Direct function call |
| 137 | `0x56f0a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x56f0a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x56f0a0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x56f0a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x56f0a8` | **CBRANCH** | `` | `(ram, 0x56f0d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x56f0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x56f0ac` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x56f0b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xd, 4), (const, 0xf, 4)` | Direct function call |
| 145 | `0x56f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x56f0b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x56f0b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x56f0b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x56f0c0` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x56f0c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 151 | `0x56f0cc` | **CBRANCH** | `` | `(ram, 0x56f0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x56f0d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x56f0d8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x56f0e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3, 4)` | Direct function call |
| 155 | `0x56f0e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x56f0e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x56f0e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 158 | `0x56f0e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x216, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x56f0ec` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x56f0f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 161 | `0x56f0f4` | **CBRANCH** | `` | `(ram, 0x56f0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar3 | (register, 0x4000, 4) | ? | — | 428 | 632 | 204 |
| IVar3 | (register, 0x4000, 4) | ? | — | 462 | 633 | 171 |
| IVar3 | (register, 0x4000, 4) | ? | — | 374 | 631 | 257 |
| IVar3 | (register, 0x4000, 4) | ? | — | 350 | 630 | 280 |
| IVar3 | (register, 0x4000, 4) | ? | — | 282 | 629 | 347 |
| IVar3 | (register, 0x4000, 4) | ? | — | 222 | 627 | 405 |
| IVar3 | (register, 0x4000, 4) | ? | — | 84 | 625 | 541 |
| SoundID | (unique, 0x7c800, 2) | ? | — | 234 | 2903 | 2669 |
| SoundID | (unique, 0x7c800, 2) | ? | — | 294 | 2854 | 2560 |
| SoundID | (unique, 0x7c800, 2) | ? | — | 445 | 2854 | 2409 |
| SoundID | (unique, 0x7c800, 2) | ? | — | 474 | 2854 | 2380 |
| SoundID | (unique, 0x7c800, 2) | ? | — | 386 | 2854 | 2468 |
| SoundID | (unique, 0x7c800, 2) | ? | — | 362 | 2854 | 2492 |
| SoundID | (unique, 0x7c800, 2) | ? | — | 96 | 2854 | 2758 |
| SoundID | (unique, 0x1000019b, 2) | ? | — | 163 | 2903 | 2740 |
| SoundID | (register, 0x40a8, 2) | ? | — | 2854 | 2903 | 49 |
| surfaceId | (register, 0x40a8, 4) | ? | — | 57 | 1282 | 1225 |
| Volume | (unique, 0x1000019d, 4) | ? | — | 163 | 2904 | 2741 |
| Volume | (register, 0x5100, 4) | ? | — | 245 | 2904 | 2659 |
| Volume | (register, 0x5100, 4) | ? | — | 67 | 2904 | 2837 |
| RollOffFactor | (unique, 0x100001a2, 4) | ? | — | 163 | 2906 | 2743 |
| RollOffFactor | (register, 0x5120, 4) | ? | — | 2431 | 2906 | 475 |
| RollOffFactor | (register, 0x5120, 4) | ? | — | 2535 | 2906 | 371 |
| HitSurface | (register, 0x4008, 1) | ? | — | 47 | 1295 | 1248 |
| this | (register, 0x4000, 8) | ? | — | 2894 | 2910 | 16 |
| fAngleOfIncidence | (register, 0x5000, 4) | ? | — | 324 | 324 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 2897 | 2897 | 0 |
| CStack_c0 | (unique, 0x100001a6, 8) | ? | — | 2646 | 2907 | 261 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 45 | 2658 | 2613 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2645 | 2655 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2645 | 2655 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2632 | 2656 | 24 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2644 | 2656 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2644 | 2907 | 263 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2633 | 2654 | 21 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2643 | 2654 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2643 | 2654 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2650 | 2907 | 257 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2646 | 2647 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2647 | 2658 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2648 | 2658 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2648 | 2648 | 0 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2634 | 2640 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2640 | 2653 | 13 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2642 | 2652 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2642 | 2652 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2641 | 2653 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2641 | 2653 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2635 | 2651 | 16 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2636 | 2651 | 15 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2637 | 2651 | 14 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2639 | 2651 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2639 | 2651 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2638 | 2649 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2638 | 2650 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 214 | 217 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 269 | 272 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 305 | 308 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 398 | 401 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 408 | 411 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 418 | 421 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 335 | 343 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| HitSurface | typedef UInt8 uchar | 1 |
| this | CAECollisionAudioEntity * | 1 |
| fAngleOfIncidence | float | 1 |
| vPosition | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SoundID | (unique, 0x1000019b, 2) | 0x56ef1c | INT_SLESS@0x56ef1c, CALL@0x56efa4, STORE@0x56efb8 |
| SoundID | (register, 0x40a8, 2) | 0x56ef60 | MULTIEQUAL@0x56ef1c |
| Volume | (unique, 0x1000019d, 4) | 0x56ef1c | CALL@0x56efa4 |
| RollOffFactor | (unique, 0x100001a2, 4) | 0x56ef1c | CALL@0x56efa4 |
| CStack_c0 | (unique, 0x100001a6, 8) | 0x56ef1c | INDIRECT@0x56efa4, MULTIEQUAL@0x56efbc |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56eeb0 | INDIRECT@0x56eeb8 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56eeec | INDIRECT@0x56eef4 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56ef40 | INDIRECT@0x56ef48 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56ef60 | MULTIEQUAL@0x56ef1c |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56efbc | INDIRECT@0x56efc0 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56f01c | INDIRECT@0x56f024 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56f040 | INDIRECT@0x56f048 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56f0ac | INDIRECT@0x56f0b4 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x56f0d8 | INDIRECT@0x56f0e0 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 160

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ee5c | — |
| block_1 | BlockNode | B1 | 0x56ee90 | — |
| block_2 | BlockNode | B2 | 0x56eed4 | — |
| block_3 | BlockNode | B3 | 0x56ef24 | — |
| block_4 | BlockNode | B4 | 0x56efdc | — |
| block_5 | BlockNode | B5 | 0x56f064 | — |
| block_6 | BlockNode | B6 | 0x56f07c | — |
| block_7 | BlockNode | B7 | 0x56f094 | — |
| block_8 | BlockNode | B8 | 0x56f0ac | — |
| block_9 | BlockNode | B9 | 0x56f0d8 | — |
| block_10 | BlockNode | B10 | 0x56eff4 | — |
| block_11 | BlockNode | B11 | 0x56f040 | — |
| block_12 | BlockNode | B12 | 0x56f01c | — |
| block_13 | BlockNode | B13 | 0x56ef40 | — |
| block_14 | BlockNode | B14 | 0x56eeec | — |
| block_15 | BlockNode | B15 | 0x56ef0c | — |
| block_16 | BlockNode | B16 | 0x56eeb0 | — |
| block_17 | BlockNode | B17 | 0x56ef60 | — |
| block_18 | BlockNode | B18 | 0x56ef1c | — |
| block_19 | BlockNode | B19 | 0x56ef68 | — |
| block_20 | BlockNode | B20 | 0x56efbc | — |
| stmt_0 | StmtNode | assignment | 0x56ee5c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56ee5c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ee5c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ee88 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ee8c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (const, 0xc2, 1), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x56ee8c | 5 |
| expr_11 | ExprNode | None (ram, 0x56efbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56ee98 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ee98 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 4) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56eea0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x75, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56eea0 | 9 |
| expr_19 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56eea4 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56eea4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x56eea8 | 12 |
| expr_25 | ExprNode | None (ram, 0x56eed4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56eeb0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x56eeb0 | 14 |
| expr_29 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_30 | StmtNode | call | 0x56eeb8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x7, 4), (const, 0x9, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56eeb8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56eeb8 | 17 |
| expr_35 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x54, 4) | — | — |
| stmt_36 | StmtNode | load | 0x56eebc | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56eebc | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56eec4 | 20 |
| expr_41 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56eec8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x56eecc | 22 |
| expr_45 | ExprNode | None (ram, 0x56eeb0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x56eee0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x323f60, 8), (unique, 0x1000010b, 8), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x56eee0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd6, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56eee0 | 25 |
| expr_51 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56eee0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56eee8 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x56eee8 | 28 |
| expr_57 | ExprNode | None (ram, 0x56ef24, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x56eeec | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x56eeec | 30 |
| expr_61 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_62 | StmtNode | call | 0x56eef4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x10, 4), (const, 0x12, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56eef4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xde, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56eef4 | 33 |
| expr_67 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xde, 4) | — | — |
| stmt_68 | StmtNode | load | 0x56eef8 | 34 |
| expr_69 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56eef8 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56ef00 | 36 |
| expr_73 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56ef04 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x56ef08 | 38 |
| expr_77 | ExprNode | None (ram, 0x56eeec, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x56ef10 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x40c00000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x56ef14 | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (const, 0x40000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56ef1c | 41 |
| expr_83 | ExprNode | (unique, 0x100001a1, 1) (const, 0xffff, 2), (unique, 0x1000019b, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x56ef1c | 42 |
| expr_85 | ExprNode | None (ram, 0x56ef68, 1), (unique, 0x100001a1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x56ef1c | 43 |
| expr_87 | ExprNode | (unique, 0x1000019b, 2) (unique, 0x7c800, 2), (register, 0x40a8, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x56ef1c | 44 |
| expr_89 | ExprNode | (unique, 0x1000019d, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56ef1c | 45 |
| expr_91 | ExprNode | (unique, 0x100001a2, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56ef1c | 46 |
| expr_93 | ExprNode | (unique, 0x100001a6, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xfffffffffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x56ef1c | 47 |
| expr_95 | ExprNode | (unique, 0x100001ae, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_96 | StmtNode | call | 0x56ef30 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x32adb0, 8), (unique, 0x10000113, 8), (register,... | — | — |
| stmt_98 | StmtNode | assignment | 0x56ef30 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x10d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56ef30 | 50 |
| expr_101 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56ef30 | 51 |
| expr_103 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56ef38 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x56ef38 | 53 |
| expr_107 | ExprNode | None (ram, 0x56efdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x56ef40 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x56ef40 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_112 | StmtNode | call | 0x56ef48 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x13, 4), (const, 0x15, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x56ef48 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56ef48 | 58 |
| expr_117 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x11a, 4) | — | — |
| stmt_118 | StmtNode | load | 0x56ef4c | 59 |
| expr_119 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56ef4c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56ef54 | 61 |
| expr_123 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56ef58 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x56ef5c | 63 |
| expr_127 | ExprNode | None (ram, 0x56ef40, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x56ef60 | 64 |
| expr_129 | ExprNode | (register, 0x5120, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56ef60 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x56ef60 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 2) (unique, 0x7c800, 2), (unique, 0x7c800, 2), (unique, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x56ef60 | 67 |
| expr_135 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_136 | StmtNode | load | 0x56ef70 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f5, 12) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56ef70 | 69 |
| expr_139 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x56efa4 | 70 |
| expr_141 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x3, 2), (unique, 0x1000... | — | — |
| stmt_142 | StmtNode | assignment | 0x56efa4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x100001a6, 8), (const, 0xa3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56efa4 | 72 |
| expr_145 | ExprNode | (ram, 0xd55b70, 8) (unique, 0x100001ae, 8), (const, 0xa3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56efa4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56efa4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001bf, 12) (unique, 0x100000f5, 12) | — | — |
| stmt_150 | StmtNode | call | 0x56efb4 | 75 |
| expr_151 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000103, 8), (register, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56efb4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56efb4 | 77 |
| expr_155 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x56efb4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_158 | StmtNode | store | 0x56efb8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000019b, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x56efb8 | 80 |
| expr_161 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xac, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x56efb8 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56efbc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (unique, 0x100... | — | — |
| stmt_166 | StmtNode | assignment | 0x56efbc | 83 |
| expr_167 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (unique, 0x100001ae, 8), (ram, 0xd55b7... | — | — |
| stmt_168 | StmtNode | call | 0x56efc0 | 84 |
| expr_169 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x56efc0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xaf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56efc0 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xaf, 4) | — | — |
| stmt_174 | StmtNode | return | 0x56efd8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56efd8 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_178 | StmtNode | call | 0x56efe8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (ram, 0x326180, 8), (unique, 0x1000011b, 8), (register,... | — | — |
| stmt_180 | StmtNode | assignment | 0x56efe8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x131, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56efe8 | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x131, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56efe8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x56eff0 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x56eff0 | 94 |
| expr_189 | ExprNode | None (ram, 0x56f064, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x56f004 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x42b40000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56f008 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_194 | StmtNode | call | 0x56f00c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56f00c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x56f00c | 99 |
| expr_199 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x14f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x56f018 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x56f018 | 101 |
| expr_203 | ExprNode | None (ram, 0x56f040, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x56f01c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x56f01c | 103 |
| expr_207 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_208 | StmtNode | call | 0x56f024 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xa, 4), (const, 0xc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56f024 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56f024 | 106 |
| expr_213 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x15e, 4) | — | — |
| stmt_214 | StmtNode | load | 0x56f028 | 107 |
| expr_215 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56f028 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56f030 | 109 |
| expr_219 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x56f034 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x56f038 | 111 |
| expr_223 | ExprNode | None (ram, 0x56f01c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x56f040 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x56f040 | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_228 | StmtNode | call | 0x56f048 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x4, 4), (const, 0x6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x56f048 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x176, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x56f048 | 116 |
| expr_233 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x176, 4) | — | — |
| stmt_234 | StmtNode | load | 0x56f04c | 117 |
| expr_235 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56f04c | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56f054 | 119 |
| expr_239 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x56f058 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x56f05c | 121 |
| expr_243 | ExprNode | None (ram, 0x56f040, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x56f06c | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 4) (register, 0x4008, 1) | — | — |
| stmt_246 | StmtNode | call | 0x56f070 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (ram, 0x31e9a0, 8), (unique, 0x10000123, 8), (register,... | — | — |
| stmt_248 | StmtNode | assignment | 0x56f070 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x56f070 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x18e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56f070 | 126 |
| expr_253 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x18e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56f070 | 127 |
| expr_255 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56f078 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x56f078 | 129 |
| expr_259 | ExprNode | None (ram, 0x56f0ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | call | 0x56f088 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x3225f0, 8), (unique, 0x1000012b, 8), (register,... | — | — |
| stmt_262 | StmtNode | assignment | 0x56f088 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x198, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x56f088 | 132 |
| expr_265 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x198, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x56f088 | 133 |
| expr_267 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56f090 | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x56f090 | 135 |
| expr_271 | ExprNode | None (ram, 0x56f0ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | call | 0x56f0a0 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (ram, 0x322b50, 8), (unique, 0x10000133, 8), (register,... | — | — |
| stmt_274 | StmtNode | assignment | 0x56f0a0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1a2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x56f0a0 | 138 |
| expr_277 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x56f0a0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x56f0a8 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x56f0a8 | 141 |
| expr_283 | ExprNode | None (ram, 0x56f0d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x56f0ac | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x56f0ac | 143 |
| expr_287 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_288 | StmtNode | call | 0x56f0b4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xd, 4), (const, 0xf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x56f0b4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1ac, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x56f0b4 | 146 |
| expr_293 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ac, 4) | — | — |
| stmt_294 | StmtNode | load | 0x56f0b8 | 147 |
| expr_295 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x56f0b8 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x56f0c0 | 149 |
| expr_299 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x56f0c8 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_302 | StmtNode | branch | 0x56f0cc | 151 |
| expr_303 | ExprNode | None (ram, 0x56f0ac, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x56f0d8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x56f0d8 | 153 |
| expr_307 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_308 | StmtNode | call | 0x56f0e0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x56f0e0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x56f0e0 | 156 |
| expr_313 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ce, 4) | — | — |
| stmt_314 | StmtNode | load | 0x56f0e4 | 157 |
| expr_315 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x56f0e4 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x216, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x56f0ec | 159 |
| expr_319 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x56f0f0 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x56f0f4 | 161 |
| expr_323 | ExprNode | None (ram, 0x56f0d8, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ee5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x56ee5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x56ee5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x56ee88 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x56ee8c | (unique, 0x1d00, 1) = int_less((const, 0xc2, 1), (register, 0x4008, 1)) | (unique, 0x1d00, 1) | (const, 0xc2, 1), (register, 0x4008, 1) | inferred |
| 5 | 0x56ee8c | if ((unique, 0x1d00, 1)) goto (ram, 0x56efbc, 1) |  | (ram, 0x56efbc, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x56ee98 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x3e, 4) | inferred |
| 7 | 0x56ee98 | (register, 0x40a8, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a8, 4) | (register, 0x4008, 1) | inferred |
| 8 | 0x56eea0 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x75, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x75, 8), (const, 0x1, 8) | inferred |
| 9 | 0x56eea0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x56eea4 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 11 | 0x56eea4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 12 | 0x56eea8 | if ((register, 0x108, 1)) goto (ram, 0x56eed4, 1) |  | (ram, 0x56eed4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x56eeb0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 14 | 0x56eeb0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 15 | 0x56eeb8 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x7, 4), (const, 0x9, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x7, 4), (const, 0x9, 4) | inferred |
| 16 | 0x56eeb8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x54, 4) | inferred |
| 17 | 0x56eeb8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x54, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x54, 4) | inferred |
| 18 | 0x56eebc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x56eebc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 20 | 0x56eec4 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x56eec8 | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 22 | 0x56eecc | if ((register, 0x108, 1)) goto (ram, 0x56eeb0, 1) |  | (ram, 0x56eeb0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x56eee0 | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x1000010b, 8), (register, 0x40a8, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x1000010b, 8), (register, 0x40a8, 4) | inferred |
| 24 | 0x56eee0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd6, 4) | inferred |
| 25 | 0x56eee0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd6, 4) | inferred |
| 26 | 0x56eee0 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 27 | 0x56eee8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 28 | 0x56eee8 | if ((unique, 0x31500, 1)) goto (ram, 0x56ef24, 1) |  | (ram, 0x56ef24, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x56eeec | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 30 | 0x56eeec | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 31 | 0x56eef4 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x10, 4), (const, 0x12, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x10, 4), (const, 0x12, 4) | inferred |
| 32 | 0x56eef4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xde, 4) | inferred |
| 33 | 0x56eef4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xde, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xde, 4) | inferred |
| 34 | 0x56eef8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x56eef8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 36 | 0x56ef00 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x56ef04 | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 38 | 0x56ef08 | if ((register, 0x108, 1)) goto (ram, 0x56eeec, 1) |  | (ram, 0x56eeec, 1), (register, 0x108, 1) | inferred |
| 39 | 0x56ef10 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x40c00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40c00000, 4) | inferred |
| 40 | 0x56ef14 | (register, 0x5120, 4) = copy((const, 0x40000000, 4)) | (register, 0x5120, 4) | (const, 0x40000000, 4) | inferred |
| 41 | 0x56ef1c | (unique, 0x100001a1, 1) = int_sless((const, 0xffff, 2), (unique, 0x1000019b, 2)) | (unique, 0x100001a1, 1) | (const, 0xffff, 2), (unique, 0x1000019b, 2) | inferred |
| 42 | 0x56ef1c | if ((unique, 0x100001a1, 1)) goto (ram, 0x56ef68, 1) |  | (ram, 0x56ef68, 1), (unique, 0x100001a1, 1) | inferred |
| 43 | 0x56ef1c | (unique, 0x1000019b, 2) = phi((unique, 0x7c800, 2), (register, 0x40a8, 2)) | (unique, 0x1000019b, 2) | (unique, 0x7c800, 2), (register, 0x40a8, 2) | inferred |
| 44 | 0x56ef1c | (unique, 0x1000019d, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x1000019d, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 45 | 0x56ef1c | (unique, 0x100001a2, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x100001a2, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 46 | 0x56ef1c | (unique, 0x100001a6, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x100001a6, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 47 | 0x56ef1c | (unique, 0x100001ae, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (unique, 0x100001ae, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 48 | 0x56ef30 | (register, 0x4000, 1) = (ram, 0x32adb0, 8)((unique, 0x10000113, 8), (register, 0x40a8, 4)) | (register, 0x4000, 1) | (ram, 0x32adb0, 8), (unique, 0x10000113, 8), (register, 0x40a8, 4) | inferred |
| 49 | 0x56ef30 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x10d, 4) | inferred |
| 50 | 0x56ef30 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10d, 4) | inferred |
| 51 | 0x56ef30 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 52 | 0x56ef38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 53 | 0x56ef38 | if ((unique, 0x31500, 1)) goto (ram, 0x56efdc, 1) |  | (ram, 0x56efdc, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x56ef40 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 55 | 0x56ef40 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 56 | 0x56ef48 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x13, 4), (const, 0x15, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x13, 4), (const, 0x15, 4) | inferred |
| 57 | 0x56ef48 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11a, 4) | inferred |
| 58 | 0x56ef48 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x11a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x11a, 4) | inferred |
| 59 | 0x56ef4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x56ef4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 61 | 0x56ef54 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x56ef58 | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 63 | 0x56ef5c | if ((register, 0x108, 1)) goto (ram, 0x56ef40, 1) |  | (ram, 0x56ef40, 1), (register, 0x108, 1) | inferred |
| 64 | 0x56ef60 | (register, 0x5120, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5120, 4) | (const, 0x3fc00000, 4) | inferred |
| 65 | 0x56ef60 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 66 | 0x56ef60 | (register, 0x40a8, 2) = phi((unique, 0x7c800, 2), (unique, 0x7c800, 2), (unique, 0x7c800, 2), (unique, 0x7c800, 2), (unique, 0x7c800, 2), (unique, 0x7c800, 2)) | (register, 0x40a8, 2) | (unique, 0x7c800, 2), (unique, 0x7c800, 2), (unique, 0x7c800, 2), (... | inferred |
| 67 | 0x56ef60 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 68 | 0x56ef70 | (unique, 0x100000f5, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f5, 12) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 69 | 0x56ef70 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 70 | 0x56efa4 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x3, 2), (unique, 0x1000019b, 2), (unique, 0x100001b7, 8), (unique, 0x100001bf, 12), (unique, 0x1000019d, 4), (unique, 0x100001a2, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x3ca3d70a, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x3, 2), (unique, 0... | inferred |
| 71 | 0x56efa4 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x100001a6, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x100001a6, 8), (const, 0xa3, 4) | inferred |
| 72 | 0x56efa4 | (ram, 0xd55b70, 8) = indirect((unique, 0x100001ae, 8), (const, 0xa3, 4)) | (ram, 0xd55b70, 8) | (unique, 0x100001ae, 8), (const, 0xa3, 4) | inferred |
| 73 | 0x56efa4 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x56efa4 | (unique, 0x100001bf, 12) = cast((unique, 0x100000f5, 12)) | (unique, 0x100001bf, 12) | (unique, 0x100000f5, 12) | inferred |
| 75 | 0x56efb4 | (ram, 0x32f950, 8)((unique, 0x10000103, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000103, 8), (register, 0x8, 8) | inferred |
| 76 | 0x56efb4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa9, 4) | inferred |
| 77 | 0x56efb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa9, 4) | inferred |
| 78 | 0x56efb4 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 79 | 0x56efb8 | *((unique, 0xbe00, 8)) = (unique, 0x1000019b, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000019b, 2) | exact |
| 80 | 0x56efb8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xac, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xac, 4) | inferred |
| 81 | 0x56efb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 82 | 0x56efbc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (unique, 0x100001a6, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (unique, 0x100001a6, 8), (stack, 0x... | inferred |
| 83 | 0x56efbc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (unique, 0x100001ae, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (unique, 0x100001ae, 8), (ram, 0xd55b70, 8) | inferred |
| 84 | 0x56efc0 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 85 | 0x56efc0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaf, 4) | inferred |
| 86 | 0x56efc0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaf, 4) | inferred |
| 87 | 0x56efd8 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x56efd8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 89 | 0x56efe8 | (register, 0x4000, 1) = (ram, 0x326180, 8)((unique, 0x1000011b, 8), (register, 0x40a8, 4)) | (register, 0x4000, 1) | (ram, 0x326180, 8), (unique, 0x1000011b, 8), (register, 0x40a8, 4) | inferred |
| 90 | 0x56efe8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x131, 4) | inferred |
| 91 | 0x56efe8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x131, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x131, 4) | inferred |
| 92 | 0x56efe8 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 93 | 0x56eff0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 94 | 0x56eff0 | if ((unique, 0x31500, 1)) goto (ram, 0x56f064, 1) |  | (ram, 0x56f064, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x56f004 | (register, 0x5000, 4) = float_sub((const, 0x42b40000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x42b40000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x56f008 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 97 | 0x56f00c | (register, 0x4000, 1) = (ram, 0x330320, 8)((register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (register, 0x5000, 4) | inferred |
| 98 | 0x56f00c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14f, 4) | inferred |
| 99 | 0x56f00c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x14f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x14f, 4) | inferred |
| 100 | 0x56f018 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 101 | 0x56f018 | if ((unique, 0x31500, 1)) goto (ram, 0x56f040, 1) |  | (ram, 0x56f040, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x56f01c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 103 | 0x56f01c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 104 | 0x56f024 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xa, 4), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xa, 4), (const, 0xc, 4) | inferred |
| 105 | 0x56f024 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15e, 4) | inferred |
| 106 | 0x56f024 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15e, 4) | inferred |
| 107 | 0x56f028 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x56f028 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 109 | 0x56f030 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 110 | 0x56f034 | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 111 | 0x56f038 | if ((register, 0x108, 1)) goto (ram, 0x56f01c, 1) |  | (ram, 0x56f01c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x56f040 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 113 | 0x56f040 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 114 | 0x56f048 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x4, 4), (const, 0x6, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x4, 4), (const, 0x6, 4) | inferred |
| 115 | 0x56f048 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x176, 4) | inferred |
| 116 | 0x56f048 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x176, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x176, 4) | inferred |
| 117 | 0x56f04c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x56f04c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 119 | 0x56f054 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 120 | 0x56f058 | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 121 | 0x56f05c | if ((register, 0x108, 1)) goto (ram, 0x56f040, 1) |  | (ram, 0x56f040, 1), (register, 0x108, 1) | inferred |
| 122 | 0x56f06c | (register, 0x40a8, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a8, 4) | (register, 0x4008, 1) | inferred |
| 123 | 0x56f070 | (register, 0x4000, 1) = (ram, 0x31e9a0, 8)((unique, 0x10000123, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31e9a0, 8), (unique, 0x10000123, 8), (register, 0x4008, 4) | inferred |
| 124 | 0x56f070 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 125 | 0x56f070 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x18e, 4) | inferred |
| 126 | 0x56f070 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x18e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x18e, 4) | inferred |
| 127 | 0x56f070 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 128 | 0x56f078 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 129 | 0x56f078 | if ((unique, 0x31300, 1)) goto (ram, 0x56f0ac, 1) |  | (ram, 0x56f0ac, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x56f088 | (register, 0x4000, 1) = (ram, 0x3225f0, 8)((unique, 0x1000012b, 8), (register, 0x40a8, 4)) | (register, 0x4000, 1) | (ram, 0x3225f0, 8), (unique, 0x1000012b, 8), (register, 0x40a8, 4) | inferred |
| 131 | 0x56f088 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x198, 4) | inferred |
| 132 | 0x56f088 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x198, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x198, 4) | inferred |
| 133 | 0x56f088 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 134 | 0x56f090 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 135 | 0x56f090 | if ((unique, 0x31300, 1)) goto (ram, 0x56f0ac, 1) |  | (ram, 0x56f0ac, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x56f0a0 | (register, 0x4000, 1) = (ram, 0x322b50, 8)((unique, 0x10000133, 8), (register, 0x40a8, 4)) | (register, 0x4000, 1) | (ram, 0x322b50, 8), (unique, 0x10000133, 8), (register, 0x40a8, 4) | inferred |
| 137 | 0x56f0a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a2, 4) | inferred |
| 138 | 0x56f0a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a2, 4) | inferred |
| 139 | 0x56f0a0 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 140 | 0x56f0a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 141 | 0x56f0a8 | if ((unique, 0x31500, 1)) goto (ram, 0x56f0d4, 1) |  | (ram, 0x56f0d4, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x56f0ac | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 143 | 0x56f0ac | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 144 | 0x56f0b4 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xd, 4), (const, 0xf, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xd, 4), (const, 0xf, 4) | inferred |
| 145 | 0x56f0b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ac, 4) | inferred |
| 146 | 0x56f0b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ac, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ac, 4) | inferred |
| 147 | 0x56f0b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x56f0b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 149 | 0x56f0c0 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x56f0c8 | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 151 | 0x56f0cc | if ((register, 0x108, 1)) goto (ram, 0x56f0ac, 1) |  | (ram, 0x56f0ac, 1), (register, 0x108, 1) | inferred |
| 152 | 0x56f0d8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 153 | 0x56f0d8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 154 | 0x56f0e0 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x1, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3, 4) | inferred |
| 155 | 0x56f0e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4) | inferred |
| 156 | 0x56f0e0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ce, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ce, 4) | inferred |
| 157 | 0x56f0e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 158 | 0x56f0e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x216, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x216, 8) | inferred |
| 159 | 0x56f0ec | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 160 | 0x56f0f0 | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 161 | 0x56f0f4 | if ((register, 0x108, 1)) goto (ram, 0x56f0d8, 1) |  | (ram, 0x56f0d8, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x56ee5c\n0x56ee8c"]
    BB1["Block 1\n0x56ee90\n0x56eea8"]
    BB2["Block 2\n0x56eed4\n0x56eee8"]
    BB3["Block 3\n0x56ef24\n0x56ef38"]
    BB4["Block 4\n0x56efdc\n0x56eff0"]
    BB5["Block 5\n0x56f064\n0x56f078"]
    BB6["Block 6\n0x56f07c\n0x56f090"]
    BB7["Block 7\n0x56f094\n0x56f0a8"]
    BB8["Block 8\n0x56f0ac\n0x56f0cc"]
    BB9["Block 9\n0x56f0d8\n0x56f0f4"]
    BB10["Block 10\n0x56eff4\n0x56f018"]
    BB11["Block 11\n0x56f040\n0x56f05c"]
    BB12["Block 12\n0x56f01c\n0x56f038"]
    BB13["Block 13\n0x56ef40\n0x56ef5c"]
    BB14["Block 14\n0x56eeec\n0x56ef08"]
    BB15["Block 15\n0x56ef0c\n0x56ef1c"]
    BB16["Block 16\n0x56eeb0\n0x56eecc"]
    BB17["Block 17\n0x56ef60\n0x56ef64"]
    BB18["Block 18\n0x56ef1c\n0x56ef1c"]
    BB19["Block 19\n0x56ef68\n0x56efb8"]
    BB20["Block 20\n0x56efbc\n0x56efd8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ee5c | 0x56ee8c | 0 | 2 |
| 1 | 0x56ee90 | 0x56eea8 | 1 | 2 |
| 2 | 0x56eed4 | 0x56eee8 | 1 | 2 |
| 3 | 0x56ef24 | 0x56ef38 | 1 | 2 |
| 4 | 0x56efdc | 0x56eff0 | 1 | 2 |
| 5 | 0x56f064 | 0x56f078 | 1 | 2 |
| 6 | 0x56f07c | 0x56f090 | 1 | 2 |
| 7 | 0x56f094 | 0x56f0a8 | 1 | 2 |
| 8 | 0x56f0ac | 0x56f0cc | 4 | 2 |
| 9 | 0x56f0d8 | 0x56f0f4 | 2 | 2 |
| 10 | 0x56eff4 | 0x56f018 | 1 | 2 |
| 11 | 0x56f040 | 0x56f05c | 2 | 2 |
| 12 | 0x56f01c | 0x56f038 | 2 | 2 |
| 13 | 0x56ef40 | 0x56ef5c | 2 | 2 |
| 14 | 0x56eeec | 0x56ef08 | 2 | 2 |
| 15 | 0x56ef0c | 0x56ef1c | 1 | 1 |
| 16 | 0x56eeb0 | 0x56eecc | 2 | 2 |
| 17 | 0x56ef60 | 0x56ef64 | 6 | 1 |
| 18 | 0x56ef1c | 0x56ef1c | 2 | 2 |
| 19 | 0x56ef68 | 0x56efb8 | 1 | 1 |
| 20 | 0x56efbc | 0x56efd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x56ee5c\n0x56ee8f"]
    BB1["Block 1\n0x56ee90\n0x56eeab"]
    BB2["Block 2\n0x56eeac\n0x56eeaf"]
    BB3["Block 3\n0x56eeb0\n0x56eecf"]
    BB4["Block 4\n0x56eed0\n0x56eed3"]
    BB5["Block 5\n0x56eed4\n0x56eeeb"]
    BB6["Block 6\n0x56eeec\n0x56ef0b"]
    BB7["Block 7\n0x56ef0c\n0x56ef1f"]
    BB8["Block 8\n0x56ef20\n0x56ef23"]
    BB9["Block 9\n0x56ef24\n0x56ef3b"]
    BB10["Block 10\n0x56ef3c\n0x56ef3f"]
    BB11["Block 11\n0x56ef40\n0x56ef5f"]
    BB12["Block 12\n0x56ef60\n0x56ef67"]
    BB13["Block 13\n0x56ef68\n0x56efbb"]
    BB14["Block 14\n0x56efbc\n0x56efdb"]
    BB15["Block 15\n0x56efdc\n0x56eff3"]
    BB16["Block 16\n0x56eff4\n0x56f01b"]
    BB17["Block 17\n0x56f01c\n0x56f03b"]
    BB18["Block 18\n0x56f03c\n0x56f03f"]
    BB19["Block 19\n0x56f040\n0x56f05f"]
    BB20["Block 20\n0x56f060\n0x56f063"]
    BB21["Block 21\n0x56f064\n0x56f07b"]
    BB22["Block 22\n0x56f07c\n0x56f093"]
    BB23["Block 23\n0x56f094\n0x56f0ab"]
    BB24["Block 24\n0x56f0ac\n0x56f0cf"]
    BB25["Block 25\n0x56f0d0\n0x56f0d3"]
    BB26["Block 26\n0x56f0d4\n0x56f0d7"]
    BB27["Block 27\n0x56f0d8\n0x56f0f7"]
    BB28["Block 28\n0x56f0f8\n0x56f0fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB12
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB12
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB12
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ee5c | 0x56ee8f | 13 |
| 1 | 0x56ee90 | 0x56eeab | 7 |
| 2 | 0x56eeac | 0x56eeaf | 1 |
| 3 | 0x56eeb0 | 0x56eecf | 8 |
| 4 | 0x56eed0 | 0x56eed3 | 1 |
| 5 | 0x56eed4 | 0x56eeeb | 6 |
| 6 | 0x56eeec | 0x56ef0b | 8 |
| 7 | 0x56ef0c | 0x56ef1f | 5 |
| 8 | 0x56ef20 | 0x56ef23 | 1 |
| 9 | 0x56ef24 | 0x56ef3b | 6 |
| 10 | 0x56ef3c | 0x56ef3f | 1 |
| 11 | 0x56ef40 | 0x56ef5f | 8 |
| 12 | 0x56ef60 | 0x56ef67 | 2 |
| 13 | 0x56ef68 | 0x56efbb | 21 |
| 14 | 0x56efbc | 0x56efdb | 8 |
| 15 | 0x56efdc | 0x56eff3 | 6 |
| 16 | 0x56eff4 | 0x56f01b | 10 |
| 17 | 0x56f01c | 0x56f03b | 8 |
| 18 | 0x56f03c | 0x56f03f | 1 |
| 19 | 0x56f040 | 0x56f05f | 8 |
| 20 | 0x56f060 | 0x56f063 | 1 |
| 21 | 0x56f064 | 0x56f07b | 6 |
| 22 | 0x56f07c | 0x56f093 | 6 |
| 23 | 0x56f094 | 0x56f0ab | 6 |
| 24 | 0x56f0ac | 0x56f0cf | 9 |
| 25 | 0x56f0d0 | 0x56f0d3 | 1 |
| 26 | 0x56f0d4 | 0x56f0d7 | 1 |
| 27 | 0x56f0d8 | 0x56f0f7 | 8 |
| 28 | 0x56f0f8 | 0x56f0fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 7 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 3 | 13 |
| 2 | 14 |
| 14 | 15 |
| 1 | 16 |
| 1 | 17 |
| 1 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | HitSurface | typedef UInt8 uchar |
| parameter | this | CAECollisionAudioEntity * |
| parameter | fAngleOfIncidence | float |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x323f60, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32adb0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326180, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31e9a0, 8) |
| call_arg | callee: (ram, 0x3225f0, 8) |
| call_arg | callee: (ram, 0x322b50, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayBulletHitCollisionSound["PlayBulletHitCollisionSound"]
    ReportBulletHit_caller["ReportBulletHit"]
    ReportBulletHit_caller --> PlayBulletHitCollisionSound
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBulletHitCollisionSound -->|"call"| GetRandomNumberInRange_callee
    IsAudioWater_callee["IsAudioWater"]
    PlayBulletHitCollisionSound -->|"call"| IsAudioWater_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBulletHitCollisionSound -->|"call"| GetRandomNumberInRange_callee
    IsAudioWood_callee["IsAudioWood"]
    PlayBulletHitCollisionSound -->|"call"| IsAudioWood_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBulletHitCollisionSound -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    PlayBulletHitCollisionSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayBulletHitCollisionSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayBulletHitCollisionSound -->|"call"| _CAESound_callee
    IsAudioMetal_callee["IsAudioMetal"]
    PlayBulletHitCollisionSound -->|"call"| IsAudioMetal_callee
    ResolveProbability_callee["ResolveProbability"]
    PlayBulletHitCollisionSound -->|"call"| ResolveProbability_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBulletHitCollisionSound -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBulletHitCollisionSound -->|"call"| GetRandomNumberInRange_callee
    IsAudioConcrete_callee["IsAudioConcrete"]
    PlayBulletHitCollisionSound -->|"call"| IsAudioConcrete_callee
    IsAudioGravel_callee["IsAudioGravel"]
    PlayBulletHitCollisionSound -->|"call"| IsAudioGravel_callee
    IsAudioTile_callee["IsAudioTile"]
    PlayBulletHitCollisionSound -->|"call"| IsAudioTile_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBulletHitCollisionSound -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBulletHitCollisionSound -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportBulletHit` | `CAECollisionAudioEntity` | `0x56edb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56eeb8` | No | Yes | GetRandomNumberInRange |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x56eee0` | No | Yes | IsAudioWater |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56eef4` | No | Yes | GetRandomNumberInRange |
| `IsAudioWood` | `SurfaceInfos_c` | `0x32adb0` | `0x56ef30` | No | Yes | IsAudioWood |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56ef48` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56efa4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56efb4` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x56efc0` | No | Yes | ~CAESound |
| `IsAudioMetal` | `SurfaceInfos_c` | `0x326180` | `0x56efe8` | No | Yes | IsAudioMetal |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x56f00c` | No | Yes | ResolveProbability |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f024` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f048` | No | Yes | GetRandomNumberInRange |
| `IsAudioConcrete` | `SurfaceInfos_c` | `0x31e9a0` | `0x56f070` | No | Yes | IsAudioConcrete |
| `IsAudioGravel` | `SurfaceInfos_c` | `0x3225f0` | `0x56f088` | No | Yes | IsAudioGravel |
| `IsAudioTile` | `SurfaceInfos_c` | `0x322b50` | `0x56f0a0` | No | Yes | IsAudioTile |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f0b4` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f0e0` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876528` | — | — | INDIRECTION | No | Yes |
| `0x8c7100` | — | — | DATA | No | Yes |
| `0x56ee44` | CAECollisionAudioEntity::ReportBulletHit | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
