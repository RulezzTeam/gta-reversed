# Function: `UpdateParameters`

> **Qualified Name:** `CAEVehicleAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58887c` |
| **Signature** | `void UpdateParameters(CAEVehicleAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x58887c` .. `0x588c27` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:959
DWARF DIE: 913146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEVehicleAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58887c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void UpdateParameters(CAEVehicleAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: char | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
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
 * TYPE: CAESound * | CAESound
 */

/* AEVehicleAudioEntity.cpp:959
   DWARF DIE: 913146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEVehicleAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEVehicleAudioEntity::UpdateParameters(CAEVehicleAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  Int16 IVar3;
  char cVar4;
  uint uVar5;
  CEntity *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector position;
  ulonglong local_40;
  float local_38;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: float fBonnetVolume@[???] */
  if (pSound == (CAESound *)0x0) {
    return;
  }
  if (pSound->m_AudioEvent == 99) {
    if (PlayTime == -1) {
      return;
    }
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar7->tx;
    }
    CAESound::SetPosition(pSound,(CVector)*pRVar1);
    if (0.5 <= CWeather::UnderWaterness) {
      CAESound::StopSound(pSound);
    }
  }
  else {
    if (pSound->m_AudioEvent == 0x5d) {
      pCVar6 = pSound->m_pPhysicalEntity;
      if (pCVar6 == (CEntity *)0x0) {
        return;
      }
                    /* Begin: inline float GetFlyingMetalVolume(CAEVehicleAudioEntity * this,
                       CPhysical * pPhysical)
                       Unresolved local var: float fTurnSpeedSqr@[???]
                       Unresolved local var: float Volume@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar8 = pCVar6[1].super_CPlaceable.m_transform.m_heading;
      fVar9 = *(float *)&pCVar6[1].super_CPlaceable.m_pMat;
      fVar10 = *(float *)((long)&pCVar6[1].super_CPlaceable.m_pMat + 4);
      cVar4 = CAEAudioEntity::m_pAudioEventVolumes[0x5d];
      fVar8 = (float)NEON_fminnm(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10,0x3f100000);
      if (9.9999994e-11 <= fVar8 / 0.5625) {
        fVar8 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(fVar8 / 0.5625)));
        fVar8 = fVar8 * 10.0;
      }
      else {
        fVar8 = -100.0;
      }
      pSound->m_EmittedVolume = fVar8 + (float)(int)cVar4;
      return;
    }
    if (PlayTime == -1) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: Int16 i@[???] */
      if (this->m_SurfaceSoundPtr == pSound) {
        this->m_SurfaceSoundPtr = (CAESound *)0x0;
      }
      else if (this->m_RoadNoiseSoundPtr == pSound) {
        this->m_RoadNoiseSoundPtr = (CAESound *)0x0;
      }
      else if (this->m_FlatTyreSoundPtr == pSound) {
        this->m_FlatTyreSoundPtr = (CAESound *)0x0;
      }
      else if (this->m_ReverseSoundPtr == pSound) {
        this->m_ReverseSoundPtr = (CAESound *)0x0;
      }
      else if (this->m_HornSoundPtr == pSound) {
        this->m_HornSoundPtr = (CAESound *)0x0;
      }
      else if (this->m_SirenSoundPtr == pSound) {
        this->m_SirenSoundPtr = (CAESound *)0x0;
      }
      else if (this->m_FastSirenSoundPtr == pSound) {
        this->m_FastSirenSoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[0].SoundPtr == pSound) {
        this->m_EngineSounds[0].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[1].SoundPtr == pSound) {
        this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[2].SoundPtr == pSound) {
        this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[3].SoundPtr == pSound) {
        this->m_EngineSounds[3].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[4].SoundPtr == pSound) {
        this->m_EngineSounds[4].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[5].SoundPtr == pSound) {
        this->m_EngineSounds[5].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[6].SoundPtr == pSound) {
        this->m_EngineSounds[6].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[7].SoundPtr == pSound) {
        this->m_EngineSounds[7].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[8].SoundPtr == pSound) {
        this->m_EngineSounds[8].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[9].SoundPtr == pSound) {
        this->m_EngineSounds[9].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[10].SoundPtr == pSound) {
        this->m_EngineSounds[10].SoundPtr = (CAESound *)0x0;
      }
      else if (this->m_EngineSounds[0xb].SoundPtr == pSound) {
        this->m_EngineSounds[0xb].SoundPtr = (CAESound *)0x0;
      }
      goto LAB_005889b8;
    }
  }
  uVar5 = (uint)(byte)(this->m_VehicleAudioSetting).VehicleAudioType;
  if ((uVar5 - 4 < 3) && (this->m_EngineSounds[3].SoundPtr == pSound)) {
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector GetAircraftNearPosition(CAEVehicleAudioEntity * this)
                       Unresolved local var: CVector vTailRotorPos@[???] */
    if (uVar5 == 4) {
      (*(pCVar6->super_CPlaceable)._vptr_CPlaceable[0x1a])(pCVar6,0xe,&local_40);
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
      pCVar2 = &(pCVar6->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      local_38 = (pCVar2->m_translate).super_RwV3d.z;
      local_40._0_4_ = (pCVar2->m_translate).super_RwV3d.x;
      local_40._4_4_ = (pCVar2->m_translate).super_RwV3d.y;
    }
    fVar8 = local_40._4_4_;
    fVar9 = local_38;
    fVar10 = (float)local_40;
  }
  else {
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pCVar2 = &(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar8 = (pCVar2->m_translate).super_RwV3d.y;
    fVar9 = (pCVar2->m_translate).super_RwV3d.z;
    fVar10 = (pCVar2->m_translate).super_RwV3d.x;
  }
  position.super_RwV3d.y = fVar8;
  position.super_RwV3d.x = fVar10;
  position.super_RwV3d.z = fVar9;
  CAESound::SetPosition(pSound,position);
LAB_005889b8:
  if (((byte)(this->m_VehicleAudioSetting).VehicleAudioType < 2) &&
     (this->m_EngineSounds[4].SoundPtr == pSound)) {
    IVar3 = this->m_ACPlayPositionThisFrame;
    this->m_ACPlayPositionThisFrame = PlayTime;
    this->m_ACPlayPositionLastFrame = IVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58887c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5888a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x5888a0` | **CBRANCH** | `` | `(ram, 0x588ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5888a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5888a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5888a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x63, 4)` | Integer equality comparison (==) |
| 6 | `0x5888ac` | **CBRANCH** | `` | `(ram, 0x588910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5888b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5d, 4)` | Integer equality comparison (==) |
| 8 | `0x5888b4` | **CBRANCH** | `` | `(ram, 0x588968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5888b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5888b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5888bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x5888bc` | **CBRANCH** | `` | `(ram, 0x588ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5888c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x5888c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000834, 8)` | Load value from memory address |
| 15 | `0x5888c8` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5888c8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5888c8` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5888c8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5888c8` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5888c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5888c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000526, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5888c8` | **CAST** | `(unique, 0x10000834, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 23 | `0x5888cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5888cc` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5888cc` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5888cc` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100001d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5888cc` | **INT_ADD** | `(unique, 0x10000844, 8)` | `(unique, 0x1000083c, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x5888cc` | **CAST** | `(unique, 0x1000083c, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 29 | `0x5888cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000844, 8)` | Type cast without changing bit representation |
| 30 | `0x5888d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x5888dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x5888dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x5888e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5888e4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x5888e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x5888e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5888f0` | **CALLOTHER** | `(unique, 0x1000084c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f100000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x5888f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| 39 | `0x5888f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f100000, 4)` | Floating-point division |
| 40 | `0x5888f4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000850, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x5888f4` | **CAST** | `(unique, 0x10000850, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 42 | `0x5888f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x2edbe6fe, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 43 | `0x5888fc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 44 | `0x5888fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x588900` | **CBRANCH** | `` | `(ram, 0x588ad0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x588908` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 47 | `0x58890c` | **BRANCH** | `` | `(ram, 0x588adc, 1)` | Unconditional jump to target address |
| 48 | `0x588918` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 49 | `0x588918` | **CBRANCH** | `` | `(ram, 0x588ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x58891c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x58891c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58891c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x588924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x588924` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x588924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x588928` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x588928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58892c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x588930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x588934` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x588934` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f0, 8), (unique, 0x100007f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x588934` | **COPY** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000818, 8)` | Direct copy/assignment of a value |
| 63 | `0x588934` | **COPY** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000820, 8)` | Direct copy/assignment of a value |
| 64 | `0x588934` | **CAST** | `(unique, 0x10000818, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x588934` | **CAST** | `(unique, 0x10000820, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x58893c` | **LOAD** | `(unique, 0x1000016b, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 67 | `0x588940` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000828, 12)` | Direct function call |
| 68 | `0x588940` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x588940` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x588940` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x588940` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x588940` | **CAST** | `(unique, 0x10000828, 12)` | `(unique, 0x1000016b, 12)` | Type cast without changing bit representation |
| 73 | `0x588954` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 74 | `0x588958` | **CBRANCH** | `` | `(ram, 0x588974, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x588960` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4008, 8)` | Direct function call |
| 76 | `0x588960` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x588960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x588960` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x588960` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x588964` | **BRANCH** | `` | `(ram, 0x588974, 1)` | Unconditional jump to target address |
| 81 | `0x588970` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 82 | `0x588970` | **CBRANCH** | `` | `(ram, 0x5889e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x588974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 84 | `0x588974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x588974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x588974` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x588974` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x588974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x588974` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x588978` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer subtraction |
| 91 | `0x588978` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000864, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x588978` | **CAST** | `(unique, 0x10000864, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 93 | `0x588980` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 94 | `0x588980` | **CBRANCH** | `` | `(ram, 0x588990, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x588984` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x588984` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x588984` | **PTRADD** | `(unique, 0x10000566, 8)` | `(unique, 0x1000022e, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x588984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000566, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x588988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 100 | `0x58898c` | **CBRANCH** | `` | `(ram, 0x588afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x588990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x588990` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x588990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x588994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x588994` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x588994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x588998` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x588998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x58899c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5889a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x5889a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5889a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e0, 8), (unique, 0x100007e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5889a4` | **COPY** | `(unique, 0x100007e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 114 | `0x5889a4` | **COPY** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000865, 8)` | Direct copy/assignment of a value |
| 115 | `0x5889a4` | **CAST** | `(unique, 0x10000865, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x5889a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000776, 8)` | Load value from memory address |
| 117 | `0x5889a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x5889a8` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5889a8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5889a8` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5889a8` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5889a8` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5889a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000596, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5889ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x5889ac` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5889ac` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5889ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5889ac` | **COPY** | `(unique, 0x10000800, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 129 | `0x5889ac` | **COPY** | `(unique, 0x10000808, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 130 | `0x5889ac` | **COPY** | `(unique, 0x10000810, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 131 | `0x5889b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000800, 4), (unique, 0x10000804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5889b0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000808, 4), (unique, 0x1000080c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5889b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000810, 4), (unique, 0x10000814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5889b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5889b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5889b0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5889b0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5889b4` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 139 | `0x5889b4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 140 | `0x5889b4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 141 | `0x5889b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5889b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5889b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5889b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5889b4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 146 | `0x5889b4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 147 | `0x5889b4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 148 | `0x5889b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 149 | `0x5889b8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5889b8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5889b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5889b8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5889c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000875, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 154 | `0x5889c0` | **CBRANCH** | `` | `(ram, 0x588ae4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5889c0` | **CAST** | `(unique, 0x10000875, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 156 | `0x5889c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5889c4` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5889c4` | **PTRADD** | `(unique, 0x100005b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5889c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5889c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 161 | `0x5889cc` | **CBRANCH** | `` | `(ram, 0x588ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5889d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 163 | `0x5889d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5889d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 165 | `0x5889d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5889d4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5889d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5889d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 169 | `0x5889d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5889d8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5889d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5889dc` | **BRANCH** | `` | `(ram, 0x588ae4, 1)` | Unconditional jump to target address |
| 173 | `0x5889e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x5889e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5889e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 176 | `0x5889e8` | **CBRANCH** | `` | `(ram, 0x588b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5889ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x5889ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5889f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 180 | `0x5889f4` | **CBRANCH** | `` | `(ram, 0x588b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5889f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x5889f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5889fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 184 | `0x588a00` | **CBRANCH** | `` | `(ram, 0x588b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x588a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x588a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x588a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 188 | `0x588a0c` | **CBRANCH** | `` | `(ram, 0x588b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x588a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x588a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x588a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 192 | `0x588a18` | **CBRANCH** | `` | `(ram, 0x588b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x588a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x588a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x588a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 196 | `0x588a24` | **CBRANCH** | `` | `(ram, 0x588b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x588a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x588a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x588a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 200 | `0x588a30` | **CBRANCH** | `` | `(ram, 0x588b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x588a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x588a34` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x588a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x588a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 205 | `0x588a3c` | **CBRANCH** | `` | `(ram, 0x588ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x588a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x588a40` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x588a40` | **PTRADD** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000031e, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x588a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x588a44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 211 | `0x588a48` | **CBRANCH** | `` | `(ram, 0x588bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x588a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x588a4c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x588a4c` | **PTRADD** | `(unique, 0x100005de, 8)` | `(unique, 0x1000032e, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x588a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x588a50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 217 | `0x588a54` | **CBRANCH** | `` | `(ram, 0x588bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x588a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x588a58` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x588a58` | **PTRADD** | `(unique, 0x100005ee, 8)` | `(unique, 0x1000033e, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x588a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x588a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 223 | `0x588a60` | **CBRANCH** | `` | `(ram, 0x588bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x588a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x588a64` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x588a64` | **PTRADD** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x588a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x588a68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 229 | `0x588a6c` | **CBRANCH** | `` | `(ram, 0x588bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x588a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x588a70` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x588a70` | **PTRADD** | `(unique, 0x1000060e, 8)` | `(unique, 0x1000035e, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x588a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x588a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 235 | `0x588a78` | **CBRANCH** | `` | `(ram, 0x588be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x588a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x588a7c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x588a7c` | **PTRADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000036e, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x588a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x588a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 241 | `0x588a84` | **CBRANCH** | `` | `(ram, 0x588bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x588a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x588a88` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x588a88` | **PTRADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000037e, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x588a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x588a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 247 | `0x588a90` | **CBRANCH** | `` | `(ram, 0x588bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x588a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x588a94` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x588a94` | **PTRADD** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000038e, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x588a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x588a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 253 | `0x588a9c` | **CBRANCH** | `` | `(ram, 0x588c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x588aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x588aa0` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x588aa0` | **PTRADD** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000039e, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x588aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x588aa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 259 | `0x588aa8` | **CBRANCH** | `` | `(ram, 0x588c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x588aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x588aac` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x588aac` | **PTRADD** | `(unique, 0x1000065e, 8)` | `(unique, 0x100003ae, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x588aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x588ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 265 | `0x588ab4` | **CBRANCH** | `` | `(ram, 0x588c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x588ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x588ab8` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x588ab8` | **PTRADD** | `(unique, 0x1000066e, 8)` | `(unique, 0x100003be, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x588ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x588abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 271 | `0x588ac0` | **CBRANCH** | `` | `(ram, 0x5889b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x588ac4` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x588ac4` | **PTRADD** | `(unique, 0x1000067e, 8)` | `(unique, 0x100003ce, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x588ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000067e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x588ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x588ac8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x588ac8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x588acc` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 279 | `0x588ad0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 280 | `0x588ad0` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000854, 16)` | P-code operation |
| 281 | `0x588ad0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x588ad0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x588ad0` | **CAST** | `(unique, 0x10000854, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 284 | `0x588ad8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 285 | `0x588adc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 286 | `0x588adc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x588adc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x588adc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x588ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 290 | `0x588ae0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x588ae0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x588ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x588ae4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x588ae4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x588af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 296 | `0x588af8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 297 | `0x588af8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 298 | `0x588af8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 299 | `0x588af8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 300 | `0x588af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x588af8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 302 | `0x588af8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 303 | `0x588af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 304 | `0x588af8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 305 | `0x588af8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 306 | `0x588af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 307 | `0x588af8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 308 | `0x588af8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 309 | `0x588af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 310 | `0x588afc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x588afc` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x588afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x588b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 314 | `0x588b04` | **CBRANCH** | `` | `(ram, 0x588b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x588b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000696, 8)` | Load value from memory address |
| 316 | `0x588b08` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x588b08` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x588b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x588b14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x588b18` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0xe, 8), (regis...` | Indirect (virtual/computed) function call |
| 321 | `0x588b18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x588b18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x588b18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x588b18` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x588b1c` | **BRANCH** | `` | `(ram, 0x588b50, 1)` | Unconditional jump to target address |
| 326 | `0x588b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x588b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 328 | `0x588b24` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x588b24` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x588b28` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 331 | `0x588b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x588b2c` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x588b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000406, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x588b30` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x588b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x588b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x588b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x588b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x588b3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d0, 8), (unique, 0x100007d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x588b3c` | **COPY** | `(unique, 0x100007d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 341 | `0x588b3c` | **COPY** | `(unique, 0x100007d8, 8)` | `(unique, 0x1000086d, 8)` | Direct copy/assignment of a value |
| 342 | `0x588b3c` | **CAST** | `(unique, 0x1000086d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 343 | `0x588b40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x588b40` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x588b40` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x588b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x588b48` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x588b48` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x588b48` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x588b48` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x588b48` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x588b48` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x588b48` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 354 | `0x588b48` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 355 | `0x588b48` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 356 | `0x588b50` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x588b50` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x588b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x588b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x588b50` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x588b50` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x588b58` | **BRANCH** | `` | `(ram, 0x5889b0, 1)` | Unconditional jump to target address |
| 363 | `0x588b58` | **COPY** | `(unique, 0x10000804, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 364 | `0x588b58` | **COPY** | `(unique, 0x1000080c, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 365 | `0x588b58` | **COPY** | `(unique, 0x10000814, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 366 | `0x588b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x588b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 368 | `0x588b60` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x588b60` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x588b64` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 371 | `0x588b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x588b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 373 | `0x588b6c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x588b6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x588b70` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 376 | `0x588b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x588b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 378 | `0x588b78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x588b78` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x588b7c` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 381 | `0x588b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x588b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 383 | `0x588b84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x588b84` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x588b88` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 386 | `0x588b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x588b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 388 | `0x588b90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x588b90` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x588b94` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 391 | `0x588b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x588b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 393 | `0x588b9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x588b9c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x588ba0` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 396 | `0x588ba4` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x588ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000476, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x588ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 399 | `0x588ba8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x588ba8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x588bac` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 402 | `0x588bb0` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x588bb0` | **PTRADD** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000486, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x588bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x588bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 406 | `0x588bb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x588bb4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x588bb8` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 409 | `0x588bbc` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x588bbc` | **PTRADD** | `(unique, 0x100006de, 8)` | `(unique, 0x10000496, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x588bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x588bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 413 | `0x588bc0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x588bc0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x588bc4` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 416 | `0x588bc8` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x588bc8` | **PTRADD** | `(unique, 0x100006ee, 8)` | `(unique, 0x100004a6, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x588bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x588bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 420 | `0x588bcc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x588bcc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x588bd0` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 423 | `0x588bd4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x588bd4` | **PTRADD** | `(unique, 0x100006fe, 8)` | `(unique, 0x100004b6, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x588bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x588bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 427 | `0x588bd8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x588bd8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x588bdc` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 430 | `0x588be0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x588be0` | **PTRADD** | `(unique, 0x1000070e, 8)` | `(unique, 0x100004c6, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x588be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000070e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x588be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 434 | `0x588be4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x588be4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x588be8` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 437 | `0x588bec` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x588bec` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(unique, 0x100004d6, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x588bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000071e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x588bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 441 | `0x588bf0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x588bf0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x588bf4` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 444 | `0x588bf8` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x588bf8` | **PTRADD** | `(unique, 0x1000072e, 8)` | `(unique, 0x100004e6, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x588bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000072e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x588bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 448 | `0x588bfc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x588bfc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x588c00` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 451 | `0x588c04` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x588c04` | **PTRADD** | `(unique, 0x1000073e, 8)` | `(unique, 0x100004f6, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x588c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000073e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x588c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 455 | `0x588c08` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x588c08` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x588c0c` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 458 | `0x588c10` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x588c10` | **PTRADD** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000506, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x588c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000074e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x588c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 462 | `0x588c14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x588c14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x588c18` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |
| 465 | `0x588c1c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x588c1c` | **PTRADD** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000516, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x588c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x588c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 469 | `0x588c20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x588c20` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x588c24` | **BRANCH** | `` | `(ram, 0x5889b8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1863 | 1965 | 102 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1049 | 1884 | 835 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1046 | 2074 | 1028 |
| pCVar2 | (unique, 0x100007d0, 8) | ? | — | 1046 | 2080 | 1034 |
| pCVar2 | (unique, 0x100007d8, 8) | ? | — | 1046 | 2081 | 1035 |
| pCVar2 | (unique, 0x100007e0, 8) | ? | — | 1049 | 2082 | 1033 |
| pCVar2 | (unique, 0x100007e8, 8) | ? | — | 1049 | 2083 | 1034 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1050 | 1677 | 627 |
| pRVar1 | (unique, 0x100007f0, 8) | ? | — | 1050 | 2084 | 1034 |
| pRVar1 | (unique, 0x100007f8, 8) | ? | — | 1050 | 2085 | 1035 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 97 | 1238 | 1141 |
| IVar3 | (unique, 0x4a500, 2) | ? | — | 305 | 312 | 7 |
| local_40 | (register, 0x4040, 8) | ? | — | 1688 | 2077 | 389 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1680 | 1687 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1680 | 1687 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1681 | 1687 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1682 | 1689 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1683 | 1689 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1683 | 1683 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1682 | 1688 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1678 | 1689 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 315 | 1933 | 1618 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 843 | 1867 | 1024 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 56 | 1860 | 1804 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 223 | 1878 | 1655 |
| uVar5 | (register, 0x4040, 4) | ? | — | 195 | 1241 | 1046 |
| fVar8 | (unique, 0x10000800, 4) | ? | — | 1442 | 2086 | 644 |
| fVar8 | (unique, 0x10000804, 4) | ? | — | 1442 | 2087 | 645 |
| fVar8 | (register, 0x5000, 4) | ? | — | 63 | 88 | 25 |
| fVar8 | (register, 0x5000, 4) | ? | — | 107 | 2098 | 1991 |
| fVar8 | (register, 0x5000, 4) | ? | — | 139 | 1676 | 1537 |
| fVar8 | (register, 0x5000, 4) | ? | — | 133 | 1676 | 1543 |
| fVar8 | (register, 0x5000, 4) | ? | — | 181 | 1676 | 1495 |
| fVar8 | (register, 0x5000, 4) | ? | — | 175 | 181 | 6 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1442 | 2069 | 627 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 360 | 1935 | 1575 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 846 | 1869 | 1023 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 225 | 1880 | 1655 |
| fVar9 | (unique, 0x10000808, 4) | ? | — | 1497 | 2088 | 591 |
| fVar9 | (unique, 0x1000080c, 4) | ? | — | 1497 | 2089 | 592 |
| fVar9 | (register, 0x5020, 4) | ? | — | 69 | 83 | 14 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1497 | 2068 | 571 |
| local_38 | (unique, 0x48f00, 4) | ? | — | 390 | 1699 | 1309 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1691 | 1698 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1691 | 1698 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1692 | 1698 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1693 | 1700 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1694 | 1700 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1694 | 1694 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1693 | 1699 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1699 | 2089 | 390 |
| position | (VARIABLE, 0x0, 12) | ? | — | 274 | 945 | 671 |
| fVar10 | (unique, 0x10000810, 4) | ? | — | 1635 | 2090 | 455 |
| fVar10 | (unique, 0x10000814, 4) | ? | — | 1635 | 2091 | 456 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1635 | 2070 | 435 |
| fVar10 | (register, 0x5040, 4) | ? | — | 75 | 99 | 24 |
| pSound | (register, 0x4008, 8) | ? | — | 27 | 1926 | 1899 |
| PlayTime | (register, 0x4010, 2) | ? | — | 190 | 840 | 650 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| pSound | CAESound * | 1 |
| PlayTime | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5889a4 | PTRSUB@0x5889a8, PTRSUB@0x5889a8, PTRSUB@0x5889ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x588b3c | PTRSUB@0x588b40, PTRSUB@0x588b48, PTRSUB@0x588b48 |
| pRVar1 | (unique, 0x3b500, 8) | 0x588934 | LOAD@0x58893c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x588974 | INDIRECT@0x588b18, MULTIEQUAL@0x5889b0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x5889b0 | INDIRECT@0x5889b4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x588b50 | SUBPIECE@0x588b50, SUBPIECE@0x588b50, MULTIEQUAL@0x5889b0 |
| fVar8 | (register, 0x5000, 4) | 0x588adc | FLOAT_ADD@0x588adc |
| fVar8 | (register, 0x5020, 4) | 0x5889b0 | COPY@0x5889b4 |
| fVar9 | (register, 0x5040, 4) | 0x5889b0 | COPY@0x5889b4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x588974 | INDIRECT@0x588b18, MULTIEQUAL@0x5889b0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x5889b0 | INDIRECT@0x5889b4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x588b50 | COPY@0x588b58, MULTIEQUAL@0x5889b0 |
| fVar10 | (register, 0x5000, 4) | 0x5889b0 | COPY@0x5889b4 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 213

## Decompiler AST

Nodes: 1016 | Edges: 1015

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58887c | — |
| block_1 | BlockNode | B1 | 0x588ae4 | — |
| block_2 | BlockNode | B2 | 0x5888a4 | — |
| block_3 | BlockNode | B3 | 0x588910 | — |
| block_4 | BlockNode | B4 | 0x588ae4 | — |
| block_5 | BlockNode | B5 | 0x58891c | — |
| block_6 | BlockNode | B6 | 0x588934 | — |
| block_7 | BlockNode | B7 | 0x588934 | — |
| block_8 | BlockNode | B8 | 0x58895c | — |
| block_9 | BlockNode | B9 | 0x5888b0 | — |
| block_10 | BlockNode | B10 | 0x5888b8 | — |
| block_11 | BlockNode | B11 | 0x5888c0 | — |
| block_12 | BlockNode | B12 | 0x588ad0 | — |
| block_13 | BlockNode | B13 | 0x588904 | — |
| block_14 | BlockNode | B14 | 0x588adc | — |
| block_15 | BlockNode | B15 | 0x588ae4 | — |
| block_16 | BlockNode | B16 | 0x588968 | — |
| block_17 | BlockNode | B17 | 0x588974 | — |
| block_18 | BlockNode | B18 | 0x588984 | — |
| block_19 | BlockNode | B19 | 0x588990 | — |
| block_20 | BlockNode | B20 | 0x5889a4 | — |
| block_21 | BlockNode | B21 | 0x5889a4 | — |
| block_22 | BlockNode | B22 | 0x588afc | — |
| block_23 | BlockNode | B23 | 0x588b2c | — |
| block_24 | BlockNode | B24 | 0x588b3c | — |
| block_25 | BlockNode | B25 | 0x588b3c | — |
| block_26 | BlockNode | B26 | 0x588b08 | — |
| block_27 | BlockNode | B27 | 0x588b50 | — |
| block_28 | BlockNode | B28 | 0x5889b0 | — |
| block_29 | BlockNode | B29 | 0x5889e0 | — |
| block_30 | BlockNode | B30 | 0x588b20 | — |
| block_31 | BlockNode | B31 | 0x5889ec | — |
| block_32 | BlockNode | B32 | 0x588b5c | — |
| block_33 | BlockNode | B33 | 0x5889f8 | — |
| block_34 | BlockNode | B34 | 0x588b68 | — |
| block_35 | BlockNode | B35 | 0x588a04 | — |
| block_36 | BlockNode | B36 | 0x588b74 | — |
| block_37 | BlockNode | B37 | 0x588a10 | — |
| block_38 | BlockNode | B38 | 0x588b80 | — |
| block_39 | BlockNode | B39 | 0x588a1c | — |
| block_40 | BlockNode | B40 | 0x588b8c | — |
| block_41 | BlockNode | B41 | 0x588a28 | — |
| block_42 | BlockNode | B42 | 0x588b98 | — |
| block_43 | BlockNode | B43 | 0x588a34 | — |
| block_44 | BlockNode | B44 | 0x588ba4 | — |
| block_45 | BlockNode | B45 | 0x588a40 | — |
| block_46 | BlockNode | B46 | 0x588bb0 | — |
| block_47 | BlockNode | B47 | 0x588a4c | — |
| block_48 | BlockNode | B48 | 0x588bbc | — |
| block_49 | BlockNode | B49 | 0x588a58 | — |
| block_50 | BlockNode | B50 | 0x588bc8 | — |
| block_51 | BlockNode | B51 | 0x588a64 | — |
| block_52 | BlockNode | B52 | 0x588bd4 | — |
| block_53 | BlockNode | B53 | 0x588a70 | — |
| block_54 | BlockNode | B54 | 0x588be0 | — |
| block_55 | BlockNode | B55 | 0x588a7c | — |
| block_56 | BlockNode | B56 | 0x588bec | — |
| block_57 | BlockNode | B57 | 0x588a88 | — |
| block_58 | BlockNode | B58 | 0x588bf8 | — |
| block_59 | BlockNode | B59 | 0x588a94 | — |
| block_60 | BlockNode | B60 | 0x588c04 | — |
| block_61 | BlockNode | B61 | 0x588aa0 | — |
| block_62 | BlockNode | B62 | 0x588c10 | — |
| block_63 | BlockNode | B63 | 0x588aac | — |
| block_64 | BlockNode | B64 | 0x588c1c | — |
| block_65 | BlockNode | B65 | 0x588ab8 | — |
| block_66 | BlockNode | B66 | 0x588ac4 | — |
| block_67 | BlockNode | B67 | 0x5889b8 | — |
| block_68 | BlockNode | B68 | 0x5889c4 | — |
| block_69 | BlockNode | B69 | 0x5889d0 | — |
| block_70 | BlockNode | B70 | 0x588ae4 | — |
| stmt_0 | StmtNode | assignment | 0x58887c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5888a0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5888a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x588ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5888a4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5888a4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5888a8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x63, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5888ac | 6 |
| expr_13 | ExprNode | None (ram, 0x588910, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5888b0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5d, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5888b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x588968, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5888b8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5888b8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5888bc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5888bc | 12 |
| expr_25 | ExprNode | None (ram, 0x588ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5888c8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5888c8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000834, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5888c8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5888c8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5888c8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5888c8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5888c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000526, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5888c8 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001be, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5888c8 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000526, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5888c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000834, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5888cc | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5888cc | 24 |
| expr_49 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5888cc | 25 |
| expr_51 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5888cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100001d6, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5888cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000844, 8) (unique, 0x1000083c, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5888cc | 28 |
| expr_57 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5888cc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000844, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5888d8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5888dc | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5888dc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5888e4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5888e4 | 34 |
| expr_69 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5888e8 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5888e8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5888f0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000084c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_76 | StmtNode | assignment | 0x5888f0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x1000084c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5888f4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f100000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5888f4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 16) (unique, 0x10000850, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5888f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000850, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5888f8 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (const, 0x2edbe6fe, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5888fc | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5888fc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x588900 | 45 |
| expr_91 | ExprNode | None (ram, 0x588ad0, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x588908 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x58890c | 47 |
| expr_95 | ExprNode | None (ram, 0x588adc, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x588918 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x588918 | 49 |
| expr_99 | ExprNode | None (ram, 0x588ae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x58891c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58891c | 51 |
| expr_103 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58891c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x588924 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x588924 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x588924 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f6, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x588928 | 56 |
| expr_113 | ExprNode | (unique, 0x10000206, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x588928 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58892c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x588930 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x588934 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x588934 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007f0, 8), (unique, 0x100007f8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x588934 | 62 |
| expr_125 | ExprNode | (unique, 0x100007f0, 8) (unique, 0x10000818, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x588934 | 63 |
| expr_127 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x10000820, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x588934 | 64 |
| expr_129 | ExprNode | (unique, 0x10000818, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x588934 | 65 |
| expr_131 | ExprNode | (unique, 0x10000820, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x58893c | 66 |
| expr_133 | ExprNode | (unique, 0x1000016b, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_134 | StmtNode | call | 0x588940 | 67 |
| expr_135 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000828, 12) | — | — |
| stmt_136 | StmtNode | assignment | 0x588940 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x37e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x588940 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x37e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x588940 | 70 |
| expr_141 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x37e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x588940 | 71 |
| expr_143 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x37e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x588940 | 72 |
| expr_145 | ExprNode | (unique, 0x10000828, 12) (unique, 0x1000016b, 12) | — | — |
| stmt_146 | StmtNode | assignment | 0x588954 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (ram, 0xe21714, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x588958 | 74 |
| expr_149 | ExprNode | None (ram, 0x588974, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | call | 0x588960 | 75 |
| expr_151 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x588960 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x39d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x588960 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x39d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x588960 | 78 |
| expr_157 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x39d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x588960 | 79 |
| expr_159 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x39d, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x588964 | 80 |
| expr_161 | ExprNode | None (ram, 0x588974, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x588970 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x588970 | 82 |
| expr_165 | ExprNode | None (ram, 0x5889e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | load | 0x588974 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x588974 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x588974 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x588974 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x588974 | 87 |
| expr_175 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x588974 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x588974 | 89 |
| expr_179 | ExprNode | (unique, 0x10000226, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x588978 | 90 |
| expr_181 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x588978 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x10000864, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x588978 | 92 |
| expr_185 | ExprNode | (unique, 0x10000864, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x588980 | 93 |
| expr_187 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x588980 | 94 |
| expr_189 | ExprNode | None (ram, 0x588990, 1), (unique, 0x1d00, 1) | — | — |
| stmt_190 | StmtNode | load | 0x588984 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x588984 | 96 |
| expr_193 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x588984 | 97 |
| expr_195 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000022e, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x588984 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000566, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x588988 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x58898c | 100 |
| expr_201 | ExprNode | None (ram, 0x588afc, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x588990 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x588990 | 102 |
| expr_205 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x588990 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x588994 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x588994 | 105 |
| expr_211 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x588994 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x588998 | 107 |
| expr_215 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x588998 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58899c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5889a0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5889a4 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5889a4 | 112 |
| expr_225 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007e0, 8), (unique, 0x100007e8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5889a4 | 113 |
| expr_227 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5889a4 | 114 |
| expr_229 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x10000865, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5889a4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000865, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5889a8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000776, 8) | — | — |
| stmt_234 | StmtNode | load | 0x5889a8 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5889a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000276, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5889a8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5889a8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5889a8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5889a8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000776, 8) (unique, 0x1000058e, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5889a8 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000596, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5889ac | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5889ac | 125 |
| expr_251 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5889ac | 126 |
| expr_253 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5889ac | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a6, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5889ac | 128 |
| expr_257 | ExprNode | (unique, 0x10000800, 4) (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5889ac | 129 |
| expr_259 | ExprNode | (unique, 0x10000808, 4) (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5889ac | 130 |
| expr_261 | ExprNode | (unique, 0x10000810, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5889b0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (unique, 0x10000800, 4), (unique, 0x10000804, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5889b0 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (unique, 0x10000808, 4), (unique, 0x1000080c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5889b0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (unique, 0x10000810, 4), (unique, 0x10000814, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5889b0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x5889b0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x5889b0 | 136 |
| expr_273 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5889b0 | 137 |
| expr_275 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_276 | StmtNode | call | 0x5889b4 | 138 |
| expr_277 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_278 | StmtNode | assignment | 0x5889b4 | 139 |
| expr_279 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5889b4 | 140 |
| expr_281 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5889b4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x112, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5889b4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5889b4 | 143 |
| expr_287 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x112, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5889b4 | 144 |
| expr_289 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x112, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5889b4 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5889b4 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5889b4 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | load | 0x5889b8 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5889b8 | 149 |
| expr_299 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x5889b8 | 150 |
| expr_301 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x5889b8 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5889b8 | 152 |
| expr_305 | ExprNode | (unique, 0x100002a6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5889c0 | 153 |
| expr_307 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000875, 1), (const, 0x2, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x5889c0 | 154 |
| expr_309 | ExprNode | None (ram, 0x588ae4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5889c0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000875, 1) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | load | 0x5889c4 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5889c4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5889c4 | 158 |
| expr_317 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x100002ae, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_318 | StmtNode | assignment | 0x5889c4 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b6, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5889c8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x5889cc | 161 |
| expr_323 | ExprNode | None (ram, 0x588ae4, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | load | 0x5889d0 | 162 |
| expr_325 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5889d0 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_328 | StmtNode | store | 0x5889d4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5889d4 | 165 |
| expr_331 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x135, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5889d4 | 166 |
| expr_333 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x135, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5889d4 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_336 | StmtNode | store | 0x5889d8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x5889d8 | 169 |
| expr_339 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x138, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5889d8 | 170 |
| expr_341 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x138, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5889d8 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x5889dc | 172 |
| expr_345 | ExprNode | None (ram, 0x588ae4, 1) | — | — |
| stmt_346 | StmtNode | load | 0x5889e0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5889e0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5889e4 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x5889e8 | 176 |
| expr_353 | ExprNode | None (ram, 0x588b20, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | load | 0x5889ec | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5889ec | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5889f0 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x5889f4 | 180 |
| expr_361 | ExprNode | None (ram, 0x588b5c, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x5889f8 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5889f8 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5889fc | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x588a00 | 184 |
| expr_369 | ExprNode | None (ram, 0x588b68, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x588a04 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x588a04 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x588a08 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x588a0c | 188 |
| expr_377 | ExprNode | None (ram, 0x588b74, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x588a10 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x588a10 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x588a14 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x588a18 | 192 |
| expr_385 | ExprNode | None (ram, 0x588b80, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | load | 0x588a1c | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x588a1c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x588a20 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x588a24 | 196 |
| expr_393 | ExprNode | None (ram, 0x588b8c, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | load | 0x588a28 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x588a28 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x588a2c | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x588a30 | 200 |
| expr_401 | ExprNode | None (ram, 0x588b98, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | load | 0x588a34 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x588a34 | 202 |
| expr_405 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x588a34 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030e, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x588a38 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x588a3c | 205 |
| expr_411 | ExprNode | None (ram, 0x588ba4, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | load | 0x588a40 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x588a40 | 207 |
| expr_415 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x588a40 | 208 |
| expr_417 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000031e, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_418 | StmtNode | assignment | 0x588a40 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ce, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x588a44 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x588a48 | 211 |
| expr_423 | ExprNode | None (ram, 0x588bb0, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | load | 0x588a4c | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x588a4c | 213 |
| expr_427 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58887c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5888a0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5888a0 | if ((unique, 0x31600, 1)) goto (ram, 0x588ae4, 1) |  | (ram, 0x588ae4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5888a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5888a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 5 | 0x5888a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x63, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x63, 4) | inferred |
| 6 | 0x5888ac | if ((register, 0x108, 1)) goto (ram, 0x588910, 1) |  | (ram, 0x588910, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5888b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5d, 4) | inferred |
| 8 | 0x5888b4 | if ((register, 0x108, 1)) goto (ram, 0x588968, 1) |  | (ram, 0x588968, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5888b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5888b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 11 | 0x5888bc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5888bc | if ((unique, 0x31600, 1)) goto (ram, 0x588ae4, 1) |  | (ram, 0x588ae4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5888c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x5888c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000834, 8) | exact |
| 15 | 0x5888c8 | (unique, 0x1000019e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000019e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 16 | 0x5888c8 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5888c8 | (unique, 0x100001b6, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001b6, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 18 | 0x5888c8 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5888c8 | (unique, 0x10000526, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0x10000526, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5888c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001be, 8), (const, 0x18, 8) | inferred |
| 21 | 0x5888c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000526, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000526, 8), (const, 0xc, 8) | inferred |
| 22 | 0x5888c8 | (unique, 0x10000834, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000834, 8) | (unique, 0x1a2300, 8) | inferred |
| 23 | 0x5888cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5888cc | (unique, 0x100001ce, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 25 | 0x5888cc | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5888cc | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x18, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100001d6, 8), (const, 0x18, 8) | inferred |
| 27 | 0x5888cc | (unique, 0x10000844, 8) = (unique, 0x1000083c, 8) + (const, 0x4, 8) | (unique, 0x10000844, 8) | (unique, 0x1000083c, 8), (const, 0x4, 8) | exact |
| 28 | 0x5888cc | (unique, 0x1000083c, 8) = cast((unique, 0x1000053e, 8)) | (unique, 0x1000083c, 8) | (unique, 0x1000053e, 8) | inferred |
| 29 | 0x5888cc | (unique, 0xc000, 8) = cast((unique, 0x10000844, 8)) | (unique, 0xc000, 8) | (unique, 0x10000844, 8) | inferred |
| 30 | 0x5888d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x5888dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5888dc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x5888e4 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x5d, 8), (const, 0x1, 8) | inferred |
| 34 | 0x5888e4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x5888e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x5888e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5888f0 | (unique, 0x1000084c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f100000, 4)) | (unique, 0x1000084c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f100000, 4) | inferred |
| 38 | 0x5888f0 | (register, 0x5000, 4) = cast((unique, 0x1000084c, 4)) | (register, 0x5000, 4) | (unique, 0x1000084c, 4) | inferred |
| 39 | 0x5888f4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f100000, 4) | inferred |
| 40 | 0x5888f4 | (register, 0x5000, 16) = int_zext((unique, 0x10000850, 4)) | (register, 0x5000, 16) | (unique, 0x10000850, 4) | inferred |
| 41 | 0x5888f4 | (unique, 0x10000850, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000850, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x5888f8 | (register, 0x100, 1) = float_lessequal((const, 0x2edbe6fe, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x2edbe6fe, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5888fc | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x5888fc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 45 | 0x588900 | if ((register, 0x100, 1)) goto (ram, 0x588ad0, 1) |  | (ram, 0x588ad0, 1), (register, 0x100, 1) | inferred |
| 46 | 0x588908 | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 47 | 0x58890c | branch((ram, 0x588adc, 1)) |  | (ram, 0x588adc, 1) | inferred |
| 48 | 0x588918 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 49 | 0x588918 | if ((unique, 0x31500, 1)) goto (ram, 0x588ae4, 1) |  | (ram, 0x588ae4, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x58891c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x58891c | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x58891c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 53 | 0x588924 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x588924 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x588924 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f6, 8), (const, 0x18, 8) | inferred |
| 56 | 0x588928 | (unique, 0x10000206, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x588928 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 58 | 0x58892c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 59 | 0x588930 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x588934 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x588934 | (unique, 0x3b500, 8) = phi((unique, 0x100007f0, 8), (unique, 0x100007f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f0, 8), (unique, 0x100007f8, 8) | inferred |
| 62 | 0x588934 | (unique, 0x100007f0, 8) = copy((unique, 0x10000818, 8)) | (unique, 0x100007f0, 8) | (unique, 0x10000818, 8) | inferred |
| 63 | 0x588934 | (unique, 0x100007f8, 8) = copy((unique, 0x10000820, 8)) | (unique, 0x100007f8, 8) | (unique, 0x10000820, 8) | inferred |
| 64 | 0x588934 | (unique, 0x10000818, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000818, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x588934 | (unique, 0x10000820, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000820, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x58893c | (unique, 0x1000016b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000016b, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 67 | 0x588940 | (ram, 0x3267f0, 8)((register, 0x4008, 8), (unique, 0x10000828, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000828, 12) | inferred |
| 68 | 0x588940 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x37e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x37e, 4) | inferred |
| 69 | 0x588940 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x37e, 4) | inferred |
| 70 | 0x588940 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x37e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x37e, 4) | inferred |
| 71 | 0x588940 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x37e, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x37e, 4) | inferred |
| 72 | 0x588940 | (unique, 0x10000828, 12) = cast((unique, 0x1000016b, 12)) | (unique, 0x10000828, 12) | (unique, 0x1000016b, 12) | inferred |
| 73 | 0x588954 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21714, 4) | inferred |
| 74 | 0x588958 | if ((register, 0x100, 1)) goto (ram, 0x588974, 1) |  | (ram, 0x588974, 1), (register, 0x100, 1) | inferred |
| 75 | 0x588960 | (ram, 0x31df80, 8)((register, 0x4008, 8)) |  | (ram, 0x31df80, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x588960 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x39d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x39d, 4) | inferred |
| 77 | 0x588960 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x39d, 4) | inferred |
| 78 | 0x588960 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x39d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x39d, 4) | inferred |
| 79 | 0x588960 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x39d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x39d, 4) | inferred |
| 80 | 0x588964 | branch((ram, 0x588974, 1)) |  | (ram, 0x588974, 1) | inferred |
| 81 | 0x588970 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 82 | 0x588970 | if ((unique, 0x31500, 1)) goto (ram, 0x5889e0, 1) |  | (ram, 0x5889e0, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x588974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 84 | 0x588974 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 85 | 0x588974 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 86 | 0x588974 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 87 | 0x588974 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 88 | 0x588974 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 89 | 0x588974 | (unique, 0x10000226, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x588978 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 91 | 0x588978 | (register, 0x4040, 4) = int_zext((unique, 0x10000864, 1)) | (register, 0x4040, 4) | (unique, 0x10000864, 1) | inferred |
| 92 | 0x588978 | (unique, 0x10000864, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000864, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x588980 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 94 | 0x588980 | if ((unique, 0x1d00, 1)) goto (ram, 0x588990, 1) |  | (ram, 0x588990, 1), (unique, 0x1d00, 1) | inferred |
| 95 | 0x588984 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x588984 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 97 | 0x588984 | (unique, 0x10000566, 8) = ptradd((unique, 0x1000022e, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000022e, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 98 | 0x588984 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000566, 8), (const, 0x8, 8) | inferred |
| 99 | 0x588988 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 100 | 0x58898c | if ((register, 0x108, 1)) goto (ram, 0x588afc, 1) |  | (ram, 0x588afc, 1), (register, 0x108, 1) | inferred |
| 101 | 0x588990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x588990 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x588990 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 104 | 0x588994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x588994 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x588994 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x18, 8) | inferred |
| 107 | 0x588998 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x588998 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 109 | 0x58899c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 110 | 0x5889a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5889a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x5889a4 | (unique, 0x3b500, 8) = phi((unique, 0x100007e0, 8), (unique, 0x100007e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e0, 8), (unique, 0x100007e8, 8) | inferred |
| 113 | 0x5889a4 | (unique, 0x100007e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e0, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x5889a4 | (unique, 0x100007e8, 8) = copy((unique, 0x10000865, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000865, 8) | inferred |
| 115 | 0x5889a4 | (unique, 0x10000865, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000865, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x5889a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000776, 8) | exact |
| 117 | 0x5889a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x5889a8 | (unique, 0x10000276, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5889a8 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5889a8 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5889a8 | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5889a8 | (unique, 0x10000776, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5889a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000596, 8), (const, 0x4, 8) | inferred |
| 124 | 0x5889ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x5889ac | (unique, 0x1000028e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5889ac | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5889ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a6, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5889ac | (unique, 0x10000800, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000800, 4) | (register, 0x5020, 4) | inferred |
| 129 | 0x5889ac | (unique, 0x10000808, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000808, 4) | (register, 0x5040, 4) | inferred |
| 130 | 0x5889ac | (unique, 0x10000810, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000810, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x5889b0 | (register, 0x5020, 4) = phi((unique, 0x10000800, 4), (unique, 0x10000804, 4)) | (register, 0x5020, 4) | (unique, 0x10000800, 4), (unique, 0x10000804, 4) | inferred |
| 132 | 0x5889b0 | (register, 0x5040, 4) = phi((unique, 0x10000808, 4), (unique, 0x1000080c, 4)) | (register, 0x5040, 4) | (unique, 0x10000808, 4), (unique, 0x1000080c, 4) | inferred |
| 133 | 0x5889b0 | (register, 0x5000, 4) = phi((unique, 0x10000810, 4), (unique, 0x10000814, 4)) | (register, 0x5000, 4) | (unique, 0x10000810, 4), (unique, 0x10000814, 4) | inferred |
| 134 | 0x5889b0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 135 | 0x5889b0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 136 | 0x5889b0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 137 | 0x5889b0 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 138 | 0x5889b4 | (ram, 0x3267f0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | inferred |
| 139 | 0x5889b4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 140 | 0x5889b4 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x5889b4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x112, 4) | inferred |
| 142 | 0x5889b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | inferred |
| 143 | 0x5889b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x112, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x112, 4) | inferred |
| 144 | 0x5889b4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x112, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x112, 4) | inferred |
| 145 | 0x5889b4 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 146 | 0x5889b4 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x5889b4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 148 | 0x5889b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 149 | 0x5889b8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 150 | 0x5889b8 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 151 | 0x5889b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 152 | 0x5889b8 | (unique, 0x100002a6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5889c0 | (unique, 0x1d00, 1) = int_less((unique, 0x10000875, 1), (const, 0x2, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000875, 1), (const, 0x2, 1) | inferred |
| 154 | 0x5889c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x588ae4, 1) |  | (ram, 0x588ae4, 1), (unique, 0x1d00, 1) | inferred |
| 155 | 0x5889c0 | (unique, 0x10000875, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000875, 1) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x5889c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5889c4 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 158 | 0x5889c4 | (unique, 0x100005b6, 8) = ptradd((unique, 0x100002ae, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100002ae, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 159 | 0x5889c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b6, 8), (const, 0x8, 8) | inferred |
| 160 | 0x5889c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 161 | 0x5889cc | if ((register, 0x108, 1)) goto (ram, 0x588ae4, 1) |  | (ram, 0x588ae4, 1), (register, 0x108, 1) | inferred |
| 162 | 0x5889d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 163 | 0x5889d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 164 | 0x5889d4 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 165 | 0x5889d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x135, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x135, 4) | inferred |
| 166 | 0x5889d4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x135, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x135, 4) | inferred |
| 167 | 0x5889d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 168 | 0x5889d8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 169 | 0x5889d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x138, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x138, 4) | inferred |
| 170 | 0x5889d8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x138, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x138, 4) | inferred |
| 171 | 0x5889d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 172 | 0x5889dc | branch((ram, 0x588ae4, 1)) |  | (ram, 0x588ae4, 1) | inferred |
| 173 | 0x5889e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x5889e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 175 | 0x5889e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 176 | 0x5889e8 | if ((register, 0x108, 1)) goto (ram, 0x588b20, 1) |  | (ram, 0x588b20, 1), (register, 0x108, 1) | inferred |
| 177 | 0x5889ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x5889ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 179 | 0x5889f0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 180 | 0x5889f4 | if ((register, 0x108, 1)) goto (ram, 0x588b5c, 1) |  | (ram, 0x588b5c, 1), (register, 0x108, 1) | inferred |
| 181 | 0x5889f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x5889f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 183 | 0x5889fc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 184 | 0x588a00 | if ((register, 0x108, 1)) goto (ram, 0x588b68, 1) |  | (ram, 0x588b68, 1), (register, 0x108, 1) | inferred |
| 185 | 0x588a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x588a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 187 | 0x588a08 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 188 | 0x588a0c | if ((register, 0x108, 1)) goto (ram, 0x588b74, 1) |  | (ram, 0x588b74, 1), (register, 0x108, 1) | inferred |
| 189 | 0x588a10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x588a10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 191 | 0x588a14 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 192 | 0x588a18 | if ((register, 0x108, 1)) goto (ram, 0x588b80, 1) |  | (ram, 0x588b80, 1), (register, 0x108, 1) | inferred |
| 193 | 0x588a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x588a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 195 | 0x588a20 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 196 | 0x588a24 | if ((register, 0x108, 1)) goto (ram, 0x588b8c, 1) |  | (ram, 0x588b8c, 1), (register, 0x108, 1) | inferred |
| 197 | 0x588a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x588a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 199 | 0x588a2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 200 | 0x588a30 | if ((register, 0x108, 1)) goto (ram, 0x588b98, 1) |  | (ram, 0x588b98, 1), (register, 0x108, 1) | inferred |
| 201 | 0x588a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x588a34 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 203 | 0x588a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 204 | 0x588a38 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 205 | 0x588a3c | if ((register, 0x108, 1)) goto (ram, 0x588ba4, 1) |  | (ram, 0x588ba4, 1), (register, 0x108, 1) | inferred |
| 206 | 0x588a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x588a40 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 208 | 0x588a40 | (unique, 0x100005ce, 8) = ptradd((unique, 0x1000031e, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000031e, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 209 | 0x588a40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 210 | 0x588a44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 211 | 0x588a48 | if ((register, 0x108, 1)) goto (ram, 0x588bb0, 1) |  | (ram, 0x588bb0, 1), (register, 0x108, 1) | inferred |
| 212 | 0x588a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x588a4c | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 214 | 0x588a4c | (unique, 0x100005de, 8) = ptradd((unique, 0x1000032e, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005de, 8) | (unique, 0x1000032e, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 215 | 0x588a4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005de, 8), (const, 0x8, 8) | inferred |
| 216 | 0x588a50 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 217 | 0x588a54 | if ((register, 0x108, 1)) goto (ram, 0x588bbc, 1) |  | (ram, 0x588bbc, 1), (register, 0x108, 1) | inferred |
| 218 | 0x588a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x588a58 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 220 | 0x588a58 | (unique, 0x100005ee, 8) = ptradd((unique, 0x1000033e, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005ee, 8) | (unique, 0x1000033e, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 221 | 0x588a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ee, 8), (const, 0x8, 8) | inferred |
| 222 | 0x588a5c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 223 | 0x588a60 | if ((register, 0x108, 1)) goto (ram, 0x588bc8, 1) |  | (ram, 0x588bc8, 1), (register, 0x108, 1) | inferred |
| 224 | 0x588a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x588a64 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 226 | 0x588a64 | (unique, 0x100005fe, 8) = ptradd((unique, 0x1000034e, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 227 | 0x588a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fe, 8), (const, 0x8, 8) | inferred |
| 228 | 0x588a68 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x588a6c | if ((register, 0x108, 1)) goto (ram, 0x588bd4, 1) |  | (ram, 0x588bd4, 1), (register, 0x108, 1) | inferred |
| 230 | 0x588a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x588a70 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 232 | 0x588a70 | (unique, 0x1000060e, 8) = ptradd((unique, 0x1000035e, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000060e, 8) | (unique, 0x1000035e, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 233 | 0x588a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060e, 8), (const, 0x8, 8) | inferred |
| 234 | 0x588a74 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 235 | 0x588a78 | if ((register, 0x108, 1)) goto (ram, 0x588be0, 1) |  | (ram, 0x588be0, 1), (register, 0x108, 1) | inferred |
| 236 | 0x588a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x588a7c | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 238 | 0x588a7c | (unique, 0x1000061e, 8) = ptradd((unique, 0x1000036e, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000036e, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 239 | 0x588a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061e, 8), (const, 0x8, 8) | inferred |
| 240 | 0x588a80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 241 | 0x588a84 | if ((register, 0x108, 1)) goto (ram, 0x588bec, 1) |  | (ram, 0x588bec, 1), (register, 0x108, 1) | inferred |
| 242 | 0x588a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x588a88 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 244 | 0x588a88 | (unique, 0x1000062e, 8) = ptradd((unique, 0x1000037e, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000062e, 8) | (unique, 0x1000037e, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 245 | 0x588a88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062e, 8), (const, 0x8, 8) | inferred |
| 246 | 0x588a8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 247 | 0x588a90 | if ((register, 0x108, 1)) goto (ram, 0x588bf8, 1) |  | (ram, 0x588bf8, 1), (register, 0x108, 1) | inferred |
| 248 | 0x588a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x588a94 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 250 | 0x588a94 | (unique, 0x1000063e, 8) = ptradd((unique, 0x1000038e, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x1000063e, 8) | (unique, 0x1000038e, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 251 | 0x588a94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063e, 8), (const, 0x8, 8) | inferred |
| 252 | 0x588a98 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 253 | 0x588a9c | if ((register, 0x108, 1)) goto (ram, 0x588c04, 1) |  | (ram, 0x588c04, 1), (register, 0x108, 1) | inferred |
| 254 | 0x588aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x588aa0 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 256 | 0x588aa0 | (unique, 0x1000064e, 8) = ptradd((unique, 0x1000039e, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x1000064e, 8) | (unique, 0x1000039e, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 257 | 0x588aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064e, 8), (const, 0x8, 8) | inferred |
| 258 | 0x588aa4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 259 | 0x588aa8 | if ((register, 0x108, 1)) goto (ram, 0x588c10, 1) |  | (ram, 0x588c10, 1), (register, 0x108, 1) | inferred |
| 260 | 0x588aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x588aac | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 262 | 0x588aac | (unique, 0x1000065e, 8) = ptradd((unique, 0x100003ae, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x1000065e, 8) | (unique, 0x100003ae, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 263 | 0x588aac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065e, 8), (const, 0x8, 8) | inferred |
| 264 | 0x588ab0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 265 | 0x588ab4 | if ((register, 0x108, 1)) goto (ram, 0x588c1c, 1) |  | (ram, 0x588c1c, 1), (register, 0x108, 1) | inferred |
| 266 | 0x588ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x588ab8 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 268 | 0x588ab8 | (unique, 0x1000066e, 8) = ptradd((unique, 0x100003be, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x1000066e, 8) | (unique, 0x100003be, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 269 | 0x588ab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066e, 8), (const, 0x8, 8) | inferred |
| 270 | 0x588abc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 271 | 0x588ac0 | if ((register, 0x108, 1)) goto (ram, 0x5889b8, 1) |  | (ram, 0x5889b8, 1), (register, 0x108, 1) | inferred |
| 272 | 0x588ac4 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 273 | 0x588ac4 | (unique, 0x1000067e, 8) = ptradd((unique, 0x100003ce, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100003ce, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 274 | 0x588ac4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000067e, 8), (const, 0x8, 8) | inferred |
| 275 | 0x588ac8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 276 | 0x588ac8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x27c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x27c, 4) | inferred |
| 277 | 0x588ac8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x27c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x27c, 4) | inferred |
| 278 | 0x588acc | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 279 | 0x588ad0 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x10, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | inferred |
| 280 | 0x588ad0 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000854, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000854, 16) | inferred |
| 281 | 0x588ad0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaf, 4) | inferred |
| 282 | 0x588ad0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xaf, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xaf, 4) | inferred |
| 283 | 0x588ad0 | (unique, 0x10000854, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000854, 16) | (register, 0x5000, 16) | inferred |
| 284 | 0x588ad8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 285 | 0x588adc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 286 | 0x588adc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x588adc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 288 | 0x588adc | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 289 | 0x588ae0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 290 | 0x588ae0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x91, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x91, 4) | inferred |
| 291 | 0x588ae0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x91, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x91, 4) | inferred |
| 292 | 0x588ae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 293 | 0x588ae4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 294 | 0x588ae4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 295 | 0x588af8 | return  |  | (const, 0x0, 8) | inferred |
| 296 | 0x588af8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 297 | 0x588af8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 298 | 0x588af8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 299 | 0x588af8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 300 | 0x588af8 | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x588af8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 302 | 0x588af8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 303 | 0x588af8 | return  |  | (const, 0x0, 8) | inferred |
| 304 | 0x588af8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 305 | 0x588af8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 306 | 0x588af8 | return  |  | (const, 0x0, 8) | inferred |
| 307 | 0x588af8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 308 | 0x588af8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 309 | 0x588af8 | return  |  | (const, 0x0, 8) | inferred |
| 310 | 0x588afc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x588afc | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x588afc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e6, 8), (const, 0x8, 8) | inferred |
| 313 | 0x588b00 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 314 | 0x588b04 | if ((register, 0x108, 1)) goto (ram, 0x588b2c, 1) |  | (ram, 0x588b2c, 1), (register, 0x108, 1) | inferred |
| 315 | 0x588b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000696, 8) | exact |
| 316 | 0x588b08 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x588b08 | (unique, 0x10000696, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 318 | 0x588b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x588b14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 320 | 0x588b18 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0xe, 8), (register, 0x8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xe, 8), (reg... | inferred |
| 321 | 0x588b18 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x152, 4) | inferred |
| 322 | 0x588b18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x152, 4) | inferred |
| 323 | 0x588b18 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x152, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x152, 4) | inferred |
| 324 | 0x588b18 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x152, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x152, 4) | inferred |
| 325 | 0x588b1c | branch((ram, 0x588b50, 1)) |  | (ram, 0x588b50, 1) | inferred |
| 326 | 0x588b20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 327 | 0x588b24 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 328 | 0x588b24 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x342, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x342, 4) | inferred |
| 329 | 0x588b24 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x342, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x342, 4) | inferred |
| 330 | 0x588b28 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 331 | 0x588b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x588b2c | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x588b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000406, 8), (const, 0x18, 8) | inferred |
| 334 | 0x588b30 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x588b30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000416, 8), (const, 0x8, 8) | inferred |
| 336 | 0x588b34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 337 | 0x588b38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 338 | 0x588b3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 339 | 0x588b3c | (unique, 0x3b500, 8) = phi((unique, 0x100007d0, 8), (unique, 0x100007d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d0, 8), (unique, 0x100007d8, 8) | inferred |
| 340 | 0x588b3c | (unique, 0x100007d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d0, 8) | (unique, 0x23700, 8) | inferred |
| 341 | 0x588b3c | (unique, 0x100007d8, 8) = copy((unique, 0x1000086d, 8)) | (unique, 0x100007d8, 8) | (unique, 0x1000086d, 8) | inferred |
| 342 | 0x588b3c | (unique, 0x1000086d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000086d, 8) | (unique, 0x23700, 8) | inferred |
| 343 | 0x588b40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x588b40 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 345 | 0x588b40 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 346 | 0x588b40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ae, 8), (const, 0x8, 8) | inferred |
| 347 | 0x588b48 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x588b48 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100007a0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x588b48 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8) | inferred |
| 350 | 0x588b48 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 351 | 0x588b48 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x100007b8, 8), (const, 0x0, 8) | inferred |
| 352 | 0x588b48 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x4, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x4, 8) | inferred |
| 353 | 0x588b48 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 354 | 0x588b48 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100007b0, 8) | exact |
| 355 | 0x588b48 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100007c8, 8) | exact |
| 356 | 0x588b50 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 357 | 0x588b50 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 358 | 0x588b50 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (register, 0x4040, 8) | inferred |
| 359 | 0x588b50 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4) | inferred |
| 360 | 0x588b50 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 361 | 0x588b50 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 362 | 0x588b58 | branch((ram, 0x5889b0, 1)) |  | (ram, 0x5889b0, 1) | inferred |
| 363 | 0x588b58 | (unique, 0x10000804, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000804, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 364 | 0x588b58 | (unique, 0x1000080c, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000080c, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 365 | 0x588b58 | (unique, 0x10000814, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000814, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 366 | 0x588b5c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 367 | 0x588b60 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 368 | 0x588b60 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x337, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x337, 4) | inferred |
| 369 | 0x588b60 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x337, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x337, 4) | inferred |
| 370 | 0x588b64 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 371 | 0x588b68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 372 | 0x588b6c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 373 | 0x588b6c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x32c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x32c, 4) | inferred |
| 374 | 0x588b6c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x32c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x32c, 4) | inferred |
| 375 | 0x588b70 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 376 | 0x588b74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 377 | 0x588b78 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 378 | 0x588b78 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x321, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x321, 4) | inferred |
| 379 | 0x588b78 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x321, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x321, 4) | inferred |
| 380 | 0x588b7c | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 381 | 0x588b80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 382 | 0x588b84 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 383 | 0x588b84 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x316, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x316, 4) | inferred |
| 384 | 0x588b84 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x316, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x316, 4) | inferred |
| 385 | 0x588b88 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 386 | 0x588b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 387 | 0x588b90 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 388 | 0x588b90 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x30b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x30b, 4) | inferred |
| 389 | 0x588b90 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x30b, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x30b, 4) | inferred |
| 390 | 0x588b94 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 391 | 0x588b98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 392 | 0x588b9c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 393 | 0x588b9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x300, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x300, 4) | inferred |
| 394 | 0x588b9c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x300, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x300, 4) | inferred |
| 395 | 0x588ba0 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 396 | 0x588ba4 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 397 | 0x588ba4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000476, 8), (const, 0x8, 8) | inferred |
| 398 | 0x588ba8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 399 | 0x588ba8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2f5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2f5, 4) | inferred |
| 400 | 0x588ba8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2f5, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2f5, 4) | inferred |
| 401 | 0x588bac | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 402 | 0x588bb0 | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 403 | 0x588bb0 | (unique, 0x100006ce, 8) = ptradd((unique, 0x10000486, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006ce, 8) | (unique, 0x10000486, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 404 | 0x588bb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ce, 8), (const, 0x8, 8) | inferred |
| 405 | 0x588bb4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 406 | 0x588bb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ea, 4) | inferred |
| 407 | 0x588bb4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2ea, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2ea, 4) | inferred |
| 408 | 0x588bb8 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 409 | 0x588bbc | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 410 | 0x588bbc | (unique, 0x100006de, 8) = ptradd((unique, 0x10000496, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006de, 8) | (unique, 0x10000496, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 411 | 0x588bbc | (unique, 0x23700, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006de, 8), (const, 0x8, 8) | inferred |
| 412 | 0x588bc0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 413 | 0x588bc0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2df, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2df, 4) | inferred |
| 414 | 0x588bc0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2df, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2df, 4) | inferred |
| 415 | 0x588bc4 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 416 | 0x588bc8 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 417 | 0x588bc8 | (unique, 0x100006ee, 8) = ptradd((unique, 0x100004a6, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100004a6, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 418 | 0x588bc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ee, 8), (const, 0x8, 8) | inferred |
| 419 | 0x588bcc | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 420 | 0x588bcc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2d4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2d4, 4) | inferred |
| 421 | 0x588bcc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2d4, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2d4, 4) | inferred |
| 422 | 0x588bd0 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 423 | 0x588bd4 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 424 | 0x588bd4 | (unique, 0x100006fe, 8) = ptradd((unique, 0x100004b6, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100004b6, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 425 | 0x588bd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fe, 8), (const, 0x8, 8) | inferred |
| 426 | 0x588bd8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 427 | 0x588bd8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c9, 4) | inferred |
| 428 | 0x588bd8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2c9, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2c9, 4) | inferred |
| 429 | 0x588bdc | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 430 | 0x588be0 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 431 | 0x588be0 | (unique, 0x1000070e, 8) = ptradd((unique, 0x100004c6, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100004c6, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 432 | 0x588be0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000070e, 8), (const, 0x8, 8) | inferred |
| 433 | 0x588be4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 434 | 0x588be4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2be, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2be, 4) | inferred |
| 435 | 0x588be4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2be, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2be, 4) | inferred |
| 436 | 0x588be8 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 437 | 0x588bec | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 438 | 0x588bec | (unique, 0x1000071e, 8) = ptradd((unique, 0x100004d6, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000071e, 8) | (unique, 0x100004d6, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 439 | 0x588bec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000071e, 8), (const, 0x8, 8) | inferred |
| 440 | 0x588bf0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 441 | 0x588bf0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b3, 4) | inferred |
| 442 | 0x588bf0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2b3, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2b3, 4) | inferred |
| 443 | 0x588bf4 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 444 | 0x588bf8 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 445 | 0x588bf8 | (unique, 0x1000072e, 8) = ptradd((unique, 0x100004e6, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000072e, 8) | (unique, 0x100004e6, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 446 | 0x588bf8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000072e, 8), (const, 0x8, 8) | inferred |
| 447 | 0x588bfc | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 448 | 0x588bfc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a8, 4) | inferred |
| 449 | 0x588bfc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2a8, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2a8, 4) | inferred |
| 450 | 0x588c00 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 451 | 0x588c04 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 452 | 0x588c04 | (unique, 0x1000073e, 8) = ptradd((unique, 0x100004f6, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x1000073e, 8) | (unique, 0x100004f6, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 453 | 0x588c04 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000073e, 8), (const, 0x8, 8) | inferred |
| 454 | 0x588c08 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 455 | 0x588c08 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x29d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x29d, 4) | inferred |
| 456 | 0x588c08 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x29d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x29d, 4) | inferred |
| 457 | 0x588c0c | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 458 | 0x588c10 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 459 | 0x588c10 | (unique, 0x1000074e, 8) = ptradd((unique, 0x10000506, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000506, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 460 | 0x588c10 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000074e, 8), (const, 0x8, 8) | inferred |
| 461 | 0x588c14 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 462 | 0x588c14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x292, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x292, 4) | inferred |
| 463 | 0x588c14 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x292, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x292, 4) | inferred |
| 464 | 0x588c18 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |
| 465 | 0x588c1c | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 466 | 0x588c1c | (unique, 0x1000075e, 8) = ptradd((unique, 0x10000516, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x1000075e, 8) | (unique, 0x10000516, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 467 | 0x588c1c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075e, 8), (const, 0x8, 8) | inferred |
| 468 | 0x588c20 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 469 | 0x588c20 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x287, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x287, 4) | inferred |
| 470 | 0x588c20 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x287, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x287, 4) | inferred |
| 471 | 0x588c24 | branch((ram, 0x5889b8, 1)) |  | (ram, 0x5889b8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x58887c\n0x5888a0"]
    BB1["Block 1\n0x588ae4\n0x588af8"]
    BB2["Block 2\n0x5888a4\n0x5888ac"]
    BB3["Block 3\n0x588910\n0x588918"]
    BB4["Block 4\n0x588ae4\n0x588af8"]
    BB5["Block 5\n0x58891c\n0x588934"]
    BB6["Block 6\n0x588934\n0x588934"]
    BB7["Block 7\n0x588934\n0x588958"]
    BB8["Block 8\n0x58895c\n0x588964"]
    BB9["Block 9\n0x5888b0\n0x5888b4"]
    BB10["Block 10\n0x5888b8\n0x5888bc"]
    BB11["Block 11\n0x5888c0\n0x588900"]
    BB12["Block 12\n0x588ad0\n0x588ad8"]
    BB13["Block 13\n0x588904\n0x58890c"]
    BB14["Block 14\n0x588adc\n0x588af8"]
    BB15["Block 15\n0x588ae4\n0x588af8"]
    BB16["Block 16\n0x588968\n0x588970"]
    BB17["Block 17\n0x588974\n0x588980"]
    BB18["Block 18\n0x588984\n0x58898c"]
    BB19["Block 19\n0x588990\n0x5889a4"]
    BB20["Block 20\n0x5889a4\n0x5889a4"]
    BB21["Block 21\n0x5889a4\n0x5889ac"]
    BB22["Block 22\n0x588afc\n0x588b04"]
    BB23["Block 23\n0x588b2c\n0x588b3c"]
    BB24["Block 24\n0x588b3c\n0x588b3c"]
    BB25["Block 25\n0x588b3c\n0x588b4c"]
    BB26["Block 26\n0x588b08\n0x588b1c"]
    BB27["Block 27\n0x588b50\n0x588b58"]
    BB28["Block 28\n0x5889b0\n0x5889b4"]
    BB29["Block 29\n0x5889e0\n0x5889e8"]
    BB30["Block 30\n0x588b20\n0x588b28"]
    BB31["Block 31\n0x5889ec\n0x5889f4"]
    BB32["Block 32\n0x588b5c\n0x588b64"]
    BB33["Block 33\n0x5889f8\n0x588a00"]
    BB34["Block 34\n0x588b68\n0x588b70"]
    BB35["Block 35\n0x588a04\n0x588a0c"]
    BB36["Block 36\n0x588b74\n0x588b7c"]
    BB37["Block 37\n0x588a10\n0x588a18"]
    BB38["Block 38\n0x588b80\n0x588b88"]
    BB39["Block 39\n0x588a1c\n0x588a24"]
    BB40["Block 40\n0x588b8c\n0x588b94"]
    BB41["Block 41\n0x588a28\n0x588a30"]
    BB42["Block 42\n0x588b98\n0x588ba0"]
    BB43["Block 43\n0x588a34\n0x588a3c"]
    BB44["Block 44\n0x588ba4\n0x588bac"]
    BB45["Block 45\n0x588a40\n0x588a48"]
    BB46["Block 46\n0x588bb0\n0x588bb8"]
    BB47["Block 47\n0x588a4c\n0x588a54"]
    BB48["Block 48\n0x588bbc\n0x588bc4"]
    BB49["Block 49\n0x588a58\n0x588a60"]
    BB50["Block 50\n0x588bc8\n0x588bd0"]
    BB51["Block 51\n0x588a64\n0x588a6c"]
    BB52["Block 52\n0x588bd4\n0x588bdc"]
    BB53["Block 53\n0x588a70\n0x588a78"]
    BB54["Block 54\n0x588be0\n0x588be8"]
    BB55["Block 55\n0x588a7c\n0x588a84"]
    BB56["Block 56\n0x588bec\n0x588bf4"]
    BB57["Block 57\n0x588a88\n0x588a90"]
    BB58["Block 58\n0x588bf8\n0x588c00"]
    BB59["Block 59\n0x588a94\n0x588a9c"]
    BB60["Block 60\n0x588c04\n0x588c0c"]
    BB61["Block 61\n0x588aa0\n0x588aa8"]
    BB62["Block 62\n0x588c10\n0x588c18"]
    BB63["Block 63\n0x588aac\n0x588ab4"]
    BB64["Block 64\n0x588c1c\n0x588c24"]
    BB65["Block 65\n0x588ab8\n0x588ac0"]
    BB66["Block 66\n0x588ac4\n0x588acc"]
    BB67["Block 67\n0x5889b8\n0x5889c0"]
    BB68["Block 68\n0x5889c4\n0x5889cc"]
    BB69["Block 69\n0x5889d0\n0x5889dc"]
    BB70["Block 70\n0x588ae4\n0x588af8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB70
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB70
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB70
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB29
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB67
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB67
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB67
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB67
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB67
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB67
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB67
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB67
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB67
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB67
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB67
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB67
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB67
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB67
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB67
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB67
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB67
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB67
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58887c | 0x5888a0 | 0 | 2 |
| 1 | 0x588ae4 | 0x588af8 | 1 | 0 |
| 2 | 0x5888a4 | 0x5888ac | 1 | 2 |
| 3 | 0x588910 | 0x588918 | 1 | 2 |
| 4 | 0x588ae4 | 0x588af8 | 1 | 0 |
| 5 | 0x58891c | 0x588934 | 1 | 2 |
| 6 | 0x588934 | 0x588934 | 1 | 1 |
| 7 | 0x588934 | 0x588958 | 2 | 2 |
| 8 | 0x58895c | 0x588964 | 1 | 1 |
| 9 | 0x5888b0 | 0x5888b4 | 1 | 2 |
| 10 | 0x5888b8 | 0x5888bc | 1 | 2 |
| 11 | 0x5888c0 | 0x588900 | 1 | 2 |
| 12 | 0x588ad0 | 0x588ad8 | 1 | 1 |
| 13 | 0x588904 | 0x58890c | 1 | 1 |
| 14 | 0x588adc | 0x588af8 | 2 | 0 |
| 15 | 0x588ae4 | 0x588af8 | 1 | 0 |
| 16 | 0x588968 | 0x588970 | 1 | 2 |
| 17 | 0x588974 | 0x588980 | 3 | 2 |
| 18 | 0x588984 | 0x58898c | 1 | 2 |
| 19 | 0x588990 | 0x5889a4 | 2 | 2 |
| 20 | 0x5889a4 | 0x5889a4 | 1 | 1 |
| 21 | 0x5889a4 | 0x5889ac | 2 | 1 |
| 22 | 0x588afc | 0x588b04 | 1 | 2 |
| 23 | 0x588b2c | 0x588b3c | 1 | 2 |
| 24 | 0x588b3c | 0x588b3c | 1 | 1 |
| 25 | 0x588b3c | 0x588b4c | 2 | 1 |
| 26 | 0x588b08 | 0x588b1c | 1 | 1 |
| 27 | 0x588b50 | 0x588b58 | 2 | 1 |
| 28 | 0x5889b0 | 0x5889b4 | 2 | 1 |
| 29 | 0x5889e0 | 0x5889e8 | 1 | 2 |
| 30 | 0x588b20 | 0x588b28 | 1 | 1 |
| 31 | 0x5889ec | 0x5889f4 | 1 | 2 |
| 32 | 0x588b5c | 0x588b64 | 1 | 1 |
| 33 | 0x5889f8 | 0x588a00 | 1 | 2 |
| 34 | 0x588b68 | 0x588b70 | 1 | 1 |
| 35 | 0x588a04 | 0x588a0c | 1 | 2 |
| 36 | 0x588b74 | 0x588b7c | 1 | 1 |
| 37 | 0x588a10 | 0x588a18 | 1 | 2 |
| 38 | 0x588b80 | 0x588b88 | 1 | 1 |
| 39 | 0x588a1c | 0x588a24 | 1 | 2 |
| 40 | 0x588b8c | 0x588b94 | 1 | 1 |
| 41 | 0x588a28 | 0x588a30 | 1 | 2 |
| 42 | 0x588b98 | 0x588ba0 | 1 | 1 |
| 43 | 0x588a34 | 0x588a3c | 1 | 2 |
| 44 | 0x588ba4 | 0x588bac | 1 | 1 |
| 45 | 0x588a40 | 0x588a48 | 1 | 2 |
| 46 | 0x588bb0 | 0x588bb8 | 1 | 1 |
| 47 | 0x588a4c | 0x588a54 | 1 | 2 |
| 48 | 0x588bbc | 0x588bc4 | 1 | 1 |
| 49 | 0x588a58 | 0x588a60 | 1 | 2 |
| 50 | 0x588bc8 | 0x588bd0 | 1 | 1 |
| 51 | 0x588a64 | 0x588a6c | 1 | 2 |
| 52 | 0x588bd4 | 0x588bdc | 1 | 1 |
| 53 | 0x588a70 | 0x588a78 | 1 | 2 |
| 54 | 0x588be0 | 0x588be8 | 1 | 1 |
| 55 | 0x588a7c | 0x588a84 | 1 | 2 |
| 56 | 0x588bec | 0x588bf4 | 1 | 1 |
| 57 | 0x588a88 | 0x588a90 | 1 | 2 |
| 58 | 0x588bf8 | 0x588c00 | 1 | 1 |
| 59 | 0x588a94 | 0x588a9c | 1 | 2 |
| 60 | 0x588c04 | 0x588c0c | 1 | 1 |
| 61 | 0x588aa0 | 0x588aa8 | 1 | 2 |
| 62 | 0x588c10 | 0x588c18 | 1 | 1 |
| 63 | 0x588aac | 0x588ab4 | 1 | 2 |
| 64 | 0x588c1c | 0x588c24 | 1 | 1 |
| 65 | 0x588ab8 | 0x588ac0 | 1 | 2 |
| 66 | 0x588ac4 | 0x588acc | 1 | 1 |
| 67 | 0x5889b8 | 0x5889c0 | 21 | 2 |
| 68 | 0x5889c4 | 0x5889cc | 1 | 2 |
| 69 | 0x5889d0 | 0x5889dc | 1 | 1 |
| 70 | 0x588ae4 | 0x588af8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x58887c\n0x5888a3"]
    BB1["Block 1\n0x5888a4\n0x5888af"]
    BB2["Block 2\n0x5888b0\n0x5888b7"]
    BB3["Block 3\n0x5888b8\n0x5888bf"]
    BB4["Block 4\n0x5888c0\n0x588903"]
    BB5["Block 5\n0x588904\n0x58890f"]
    BB6["Block 6\n0x588910\n0x58891b"]
    BB7["Block 7\n0x58891c\n0x58895b"]
    BB8["Block 8\n0x58895c\n0x588967"]
    BB9["Block 9\n0x588968\n0x588973"]
    BB10["Block 10\n0x588974\n0x588983"]
    BB11["Block 11\n0x588984\n0x58898f"]
    BB12["Block 12\n0x588990\n0x5889af"]
    BB13["Block 13\n0x5889b0\n0x5889b7"]
    BB14["Block 14\n0x5889b8\n0x5889c3"]
    BB15["Block 15\n0x5889c4\n0x5889cf"]
    BB16["Block 16\n0x5889d0\n0x5889df"]
    BB17["Block 17\n0x5889e0\n0x5889eb"]
    BB18["Block 18\n0x5889ec\n0x5889f7"]
    BB19["Block 19\n0x5889f8\n0x588a03"]
    BB20["Block 20\n0x588a04\n0x588a0f"]
    BB21["Block 21\n0x588a10\n0x588a1b"]
    BB22["Block 22\n0x588a1c\n0x588a27"]
    BB23["Block 23\n0x588a28\n0x588a33"]
    BB24["Block 24\n0x588a34\n0x588a3f"]
    BB25["Block 25\n0x588a40\n0x588a4b"]
    BB26["Block 26\n0x588a4c\n0x588a57"]
    BB27["Block 27\n0x588a58\n0x588a63"]
    BB28["Block 28\n0x588a64\n0x588a6f"]
    BB29["Block 29\n0x588a70\n0x588a7b"]
    BB30["Block 30\n0x588a7c\n0x588a87"]
    BB31["Block 31\n0x588a88\n0x588a93"]
    BB32["Block 32\n0x588a94\n0x588a9f"]
    BB33["Block 33\n0x588aa0\n0x588aab"]
    BB34["Block 34\n0x588aac\n0x588ab7"]
    BB35["Block 35\n0x588ab8\n0x588ac3"]
    BB36["Block 36\n0x588ac4\n0x588acf"]
    BB37["Block 37\n0x588ad0\n0x588adb"]
    BB38["Block 38\n0x588adc\n0x588ae3"]
    BB39["Block 39\n0x588ae4\n0x588afb"]
    BB40["Block 40\n0x588afc\n0x588b07"]
    BB41["Block 41\n0x588b08\n0x588b1f"]
    BB42["Block 42\n0x588b20\n0x588b2b"]
    BB43["Block 43\n0x588b2c\n0x588b4f"]
    BB44["Block 44\n0x588b50\n0x588b5b"]
    BB45["Block 45\n0x588b5c\n0x588b67"]
    BB46["Block 46\n0x588b68\n0x588b73"]
    BB47["Block 47\n0x588b74\n0x588b7f"]
    BB48["Block 48\n0x588b80\n0x588b8b"]
    BB49["Block 49\n0x588b8c\n0x588b97"]
    BB50["Block 50\n0x588b98\n0x588ba3"]
    BB51["Block 51\n0x588ba4\n0x588baf"]
    BB52["Block 52\n0x588bb0\n0x588bbb"]
    BB53["Block 53\n0x588bbc\n0x588bc7"]
    BB54["Block 54\n0x588bc8\n0x588bd3"]
    BB55["Block 55\n0x588bd4\n0x588bdf"]
    BB56["Block 56\n0x588be0\n0x588beb"]
    BB57["Block 57\n0x588bec\n0x588bf7"]
    BB58["Block 58\n0x588bf8\n0x588c03"]
    BB59["Block 59\n0x588c04\n0x588c0f"]
    BB60["Block 60\n0x588c10\n0x588c1b"]
    BB61["Block 61\n0x588c1c\n0x588c27"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB39
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB37
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB38
    BB6 -->|"CONDITIONAL JUMP"| BB39
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB40
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB39
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB39
    BB17 -->|"CONDITIONAL JUMP"| BB42
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB45
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB46
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB47
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB48
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB49
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB50
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB51
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB52
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB53
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB54
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB55
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB56
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB57
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB58
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB59
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB60
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB61
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB14
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB14
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"UNCONDITIONAL JUMP"| BB14
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB13
    BB45 -->|"UNCONDITIONAL JUMP"| BB14
    BB46 -->|"UNCONDITIONAL JUMP"| BB14
    BB47 -->|"UNCONDITIONAL JUMP"| BB14
    BB48 -->|"UNCONDITIONAL JUMP"| BB14
    BB49 -->|"UNCONDITIONAL JUMP"| BB14
    BB50 -->|"UNCONDITIONAL JUMP"| BB14
    BB51 -->|"UNCONDITIONAL JUMP"| BB14
    BB52 -->|"UNCONDITIONAL JUMP"| BB14
    BB53 -->|"UNCONDITIONAL JUMP"| BB14
    BB54 -->|"UNCONDITIONAL JUMP"| BB14
    BB55 -->|"UNCONDITIONAL JUMP"| BB14
    BB56 -->|"UNCONDITIONAL JUMP"| BB14
    BB57 -->|"UNCONDITIONAL JUMP"| BB14
    BB58 -->|"UNCONDITIONAL JUMP"| BB14
    BB59 -->|"UNCONDITIONAL JUMP"| BB14
    BB60 -->|"UNCONDITIONAL JUMP"| BB14
    BB61 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58887c | 0x5888a3 | 10 |
| 1 | 0x5888a4 | 0x5888af | 3 |
| 2 | 0x5888b0 | 0x5888b7 | 2 |
| 3 | 0x5888b8 | 0x5888bf | 2 |
| 4 | 0x5888c0 | 0x588903 | 17 |
| 5 | 0x588904 | 0x58890f | 3 |
| 6 | 0x588910 | 0x58891b | 3 |
| 7 | 0x58891c | 0x58895b | 16 |
| 8 | 0x58895c | 0x588967 | 3 |
| 9 | 0x588968 | 0x588973 | 3 |
| 10 | 0x588974 | 0x588983 | 4 |
| 11 | 0x588984 | 0x58898f | 3 |
| 12 | 0x588990 | 0x5889af | 8 |
| 13 | 0x5889b0 | 0x5889b7 | 2 |
| 14 | 0x5889b8 | 0x5889c3 | 3 |
| 15 | 0x5889c4 | 0x5889cf | 3 |
| 16 | 0x5889d0 | 0x5889df | 4 |
| 17 | 0x5889e0 | 0x5889eb | 3 |
| 18 | 0x5889ec | 0x5889f7 | 3 |
| 19 | 0x5889f8 | 0x588a03 | 3 |
| 20 | 0x588a04 | 0x588a0f | 3 |
| 21 | 0x588a10 | 0x588a1b | 3 |
| 22 | 0x588a1c | 0x588a27 | 3 |
| 23 | 0x588a28 | 0x588a33 | 3 |
| 24 | 0x588a34 | 0x588a3f | 3 |
| 25 | 0x588a40 | 0x588a4b | 3 |
| 26 | 0x588a4c | 0x588a57 | 3 |
| 27 | 0x588a58 | 0x588a63 | 3 |
| 28 | 0x588a64 | 0x588a6f | 3 |
| 29 | 0x588a70 | 0x588a7b | 3 |
| 30 | 0x588a7c | 0x588a87 | 3 |
| 31 | 0x588a88 | 0x588a93 | 3 |
| 32 | 0x588a94 | 0x588a9f | 3 |
| 33 | 0x588aa0 | 0x588aab | 3 |
| 34 | 0x588aac | 0x588ab7 | 3 |
| 35 | 0x588ab8 | 0x588ac3 | 3 |
| 36 | 0x588ac4 | 0x588acf | 3 |
| 37 | 0x588ad0 | 0x588adb | 3 |
| 38 | 0x588adc | 0x588ae3 | 2 |
| 39 | 0x588ae4 | 0x588afb | 6 |
| 40 | 0x588afc | 0x588b07 | 3 |
| 41 | 0x588b08 | 0x588b1f | 6 |
| 42 | 0x588b20 | 0x588b2b | 3 |
| 43 | 0x588b2c | 0x588b4f | 9 |
| 44 | 0x588b50 | 0x588b5b | 3 |
| 45 | 0x588b5c | 0x588b67 | 3 |
| 46 | 0x588b68 | 0x588b73 | 3 |
| 47 | 0x588b74 | 0x588b7f | 3 |
| 48 | 0x588b80 | 0x588b8b | 3 |
| 49 | 0x588b8c | 0x588b97 | 3 |
| 50 | 0x588b98 | 0x588ba3 | 3 |
| 51 | 0x588ba4 | 0x588baf | 3 |
| 52 | 0x588bb0 | 0x588bbb | 3 |
| 53 | 0x588bbc | 0x588bc7 | 3 |
| 54 | 0x588bc8 | 0x588bd3 | 3 |
| 55 | 0x588bd4 | 0x588bdf | 3 |
| 56 | 0x588be0 | 0x588beb | 3 |
| 57 | 0x588bec | 0x588bf7 | 3 |
| 58 | 0x588bf8 | 0x588c03 | 3 |
| 59 | 0x588c04 | 0x588c0f | 3 |
| 60 | 0x588c10 | 0x588c1b | 3 |
| 61 | 0x588c1c | 0x588c27 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 9 | 16 |
| 17 | 18 |
| 17 | 19 |
| 18 | 22 |
| 22 | 23 |
| 22 | 26 |
| 16 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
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
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 67 | 68 |
| 68 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | pSound | CAESound * |
| parameter | PlayTime | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    StopSound_callee["StopSound"]
    UpdateParameters -->|"call"| StopSound_callee
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    AudioLog10_callee["AudioLog10"]
    UpdateParameters -->|"call"| AudioLog10_callee
    None_callee[""]
    UpdateParameters --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5888f0` | No | No |  |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x588940` | No | Yes | SetPosition |
| `StopSound` | `CAESound` | `0x31df80` | `0x588960` | No | Yes | StopSound |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x5889b4` | No | Yes | SetPosition |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x588ad0` | No | Yes | AudioLog10 |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x588b18` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877040` | — | — | INDIRECTION | No | Yes |
| `0x8c9d40` | — | — | DATA | No | Yes |
| `0x92f858` | — | — | DATA | No | Yes |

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
