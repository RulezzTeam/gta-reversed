# Function: `UpdateParameters`

> **Qualified Name:** `CAEPedAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574d0c` |
| **Signature** | `void UpdateParameters(CAEPedAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x574d0c` .. `0x574ebb` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:225
DWARF DIE: 8af500
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEPedAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x574d0c
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void UpdateParameters(CAEPedAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:225
   DWARF DIE: 8af500
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEPedAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEPedAudioEntity::UpdateParameters(CAEPedAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  RwV3d *pRVar1;
  int iVar2;
  CPed *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: float fOldEmittedVolume@[???] */
  if (this->m_pJetPackGasSound == pSound) {
    if (PlayTime == -1) {
      this->m_pJetPackGasSound = (CAESound *)0x0;
      return;
    }
  }
  else if (this->m_pJetPackThrustSound == pSound) {
    if (PlayTime == -1) {
      this->m_pJetPackThrustSound = (CAESound *)0x0;
      return;
    }
  }
  else {
    if (this->m_pJetPackRoarSound != pSound) {
      if (this->m_pWindRushSound == pSound) {
        if (PlayTime != -1) {
          return;
        }
        this->m_pWindRushSound = (CAESound *)0x0;
        return;
      }
      if (PlayTime < 0) {
        return;
      }
      iVar2 = pSound->m_AudioEvent;
      if ((iVar2 - 0x3cU < 9) || (iVar2 - 0x45U < 5)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if (CTimer::m_snTimeInMilliseconds < (uint)(int)pSound->m_ClientVariable) {
          return;
        }
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
        pSound->m_RelativeFrequency = 1.0;
        return;
      }
      if (iVar2 != 0x4c) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      fVar5 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4c];
      if (this->m_nLastSwimWakeTriggerTimeMs + 100 < CTimer::m_snTimeInMilliseconds) {
        if (fVar5 + -20.0 < pSound->m_EmittedVolume) {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
          pSound->m_EmittedVolume = pSound->m_EmittedVolume + -0.6;
          return;
        }
        CAESound::StopSoundAndForget(pSound);
        this->m_nLastSwimWakeTriggerTimeMs = 0;
        return;
      }
      if (fVar5 <= pSound->m_EmittedVolume) {
        return;
      }
      fVar5 = (float)NEON_fminnm(pSound->m_EmittedVolume + 0.6,fVar5);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pSound->m_EmittedVolume = fVar5;
      return;
    }
    if (PlayTime == -1) {
      this->m_pJetPackRoarSound = (CAESound *)0x0;
      return;
    }
  }
  pCVar3 = this->m_pParentPed;
  if (pCVar3 == (CPed *)0x0) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pRVar1 = (RwV3d *)&(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar4->tx;
  }
  CAESound::SetPosition(pSound,(CVector)*pRVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x574d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x574d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x574d24` | **CBRANCH** | `` | `(ram, 0x574d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x574d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x574d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x574d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 7 | `0x574d30` | **CBRANCH** | `` | `(ram, 0x574dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x574d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x574d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x574d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 11 | `0x574d3c` | **CBRANCH** | `` | `(ram, 0x574dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x574d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x574d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x574d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x574d48` | **CBRANCH** | `` | `(ram, 0x574e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x574d50` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 17 | `0x574d50` | **CBRANCH** | `` | `(ram, 0x574e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x574d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x574d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x574d58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3c, 4)` | Integer subtraction |
| 21 | `0x574d5c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 22 | `0x574d60` | **CBRANCH** | `` | `(ram, 0x574d70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x574d64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x45, 4)` | Integer subtraction |
| 24 | `0x574d68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 25 | `0x574d6c` | **CBRANCH** | `` | `(ram, 0x574e24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x574d78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x574d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x574d80` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x574d84` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100001ac, 4)` | Unsigned integer less-than (<) |
| 30 | `0x574d84` | **CAST** | `(unique, 0x100001ac, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 31 | `0x574d88` | **CBRANCH** | `` | `(ram, 0x574e18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x574d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 33 | `0x574d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x574d90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x574d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x574da0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 37 | `0x574da0` | **CBRANCH** | `` | `(ram, 0x574dcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x574da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x574da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x574da4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x574da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x574db4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 43 | `0x574db4` | **CBRANCH** | `` | `(ram, 0x574dcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x574db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x574db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x574db8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x574db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x574dc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 49 | `0x574dc8` | **CBRANCH** | `` | `(ram, 0x574e14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x574dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x574dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x574dd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x574dd0` | **CBRANCH** | `` | `(ram, 0x574e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x574dd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x574dd4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x574dd4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x574dd4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x574dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x574dd8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x574dd8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x574dd8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x574dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x574de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x574de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x574dec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x574dec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019c, 8), (unique, 0x100001a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x574dec` | **COPY** | `(unique, 0x1000019c, 8)` | `(unique, 0x100001b4, 8)` | Direct copy/assignment of a value |
| 68 | `0x574dec` | **COPY** | `(unique, 0x100001a4, 8)` | `(unique, 0x100001bc, 8)` | Direct copy/assignment of a value |
| 69 | `0x574dec` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x574dec` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x574df4` | **LOAD** | `(unique, 0x1000006f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 72 | `0x574dfc` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100001c4, 12)` | Direct function call |
| 73 | `0x574dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x574dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x574dfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 76 | `0x574dfc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x574dfc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 78 | `0x574dfc` | **CAST** | `(unique, 0x100001c4, 12)` | `(unique, 0x1000006f, 12)` | Type cast without changing bit representation |
| 79 | `0x574e08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 80 | `0x574e08` | **CBRANCH** | `` | `(ram, 0x574e18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x574e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x574e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x574e0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x574e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x574e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x574e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x574e14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x574e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x574e18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x574e18` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 91 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 93 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 94 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 95 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 96 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 98 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 99 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 101 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 102 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 105 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 108 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 110 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 111 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 114 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 116 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 117 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 119 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 120 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 122 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 123 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 125 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 126 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 128 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 129 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x574e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 131 | `0x574e20` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 132 | `0x574e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x574e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4c, 4)` | Integer inequality comparison (!=) |
| 134 | `0x574e28` | **CBRANCH** | `` | `(ram, 0x574e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x574e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x574e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x574e44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x574e44` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x574e4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer addition |
| 140 | `0x574e50` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 141 | `0x574e50` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 142 | `0x574e58` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 143 | `0x574e58` | **CBRANCH** | `` | `(ram, 0x574e88, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x574e5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x574e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x574e64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 147 | `0x574e6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 148 | `0x574e6c` | **CBRANCH** | `` | `(ram, 0x574eac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x574e78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf19999a, 4)` | Floating-point addition |
| 150 | `0x574e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 151 | `0x574e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x574e80` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x574e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x574e88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x574e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x574e8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 157 | `0x574e90` | **CBRANCH** | `` | `(ram, 0x574e18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 158 | `0x574e9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 159 | `0x574ea0` | **CALLOTHER** | `(unique, 0x100001b0, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 160 | `0x574ea0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| 161 | `0x574ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 162 | `0x574ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x574ea4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x574ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x574eb0` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 166 | `0x574eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x574eb0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x574eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x574eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x574eb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x574eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSound | (register, 0x4008, 8) | ? | — | 23 | 768 | 745 |
| PlayTime | (register, 0x4010, 2) | ? | — | 70 | 396 | 326 |
| fVar5 | (register, 0x5000, 4) | ? | — | 181 | 688 | 507 |
| fVar5 | (register, 0x5000, 4) | ? | — | 297 | 856 | 559 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 320 | 761 | 441 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 316 | 759 | 443 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 74 | 150 | 76 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 451 | 692 | 241 |
| pRVar1 | (unique, 0x1000019c, 8) | ? | — | 451 | 853 | 402 |
| pRVar1 | (unique, 0x100001a4, 8) | ? | — | 451 | 854 | 403 |
| this | (register, 0x4000, 8) | ? | — | 747 | 769 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSound | CAESound * | 1 |
| PlayTime | typedef Int16 sword | 1 |
| this | CAEPedAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x574dec | LOAD@0x574df4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 52

## Decompiler AST

Nodes: 379 | Edges: 378

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x574d0c | — |
| block_1 | BlockNode | B1 | 0x574d98 | — |
| block_2 | BlockNode | B2 | 0x574da4 | — |
| block_3 | BlockNode | B3 | 0x574d28 | — |
| block_4 | BlockNode | B4 | 0x574dac | — |
| block_5 | BlockNode | B5 | 0x574db8 | — |
| block_6 | BlockNode | B6 | 0x574d34 | — |
| block_7 | BlockNode | B7 | 0x574d40 | — |
| block_8 | BlockNode | B8 | 0x574e00 | — |
| block_9 | BlockNode | B9 | 0x574e0c | — |
| block_10 | BlockNode | B10 | 0x574e18 | — |
| block_11 | BlockNode | B11 | 0x574d4c | — |
| block_12 | BlockNode | B12 | 0x574d54 | — |
| block_13 | BlockNode | B13 | 0x574d64 | — |
| block_14 | BlockNode | B14 | 0x574d70 | — |
| block_15 | BlockNode | B15 | 0x574d8c | — |
| block_16 | BlockNode | B16 | 0x574e18 | — |
| block_17 | BlockNode | B17 | 0x574e24 | — |
| block_18 | BlockNode | B18 | 0x574e2c | — |
| block_19 | BlockNode | B19 | 0x574e88 | — |
| block_20 | BlockNode | B20 | 0x574e18 | — |
| block_21 | BlockNode | B21 | 0x574e18 | — |
| block_22 | BlockNode | B22 | 0x574e5c | — |
| block_23 | BlockNode | B23 | 0x574e18 | — |
| block_24 | BlockNode | B24 | 0x574e18 | — |
| block_25 | BlockNode | B25 | 0x574e18 | — |
| block_26 | BlockNode | B26 | 0x574e18 | — |
| block_27 | BlockNode | B27 | 0x574dc0 | — |
| block_28 | BlockNode | B28 | 0x574e14 | — |
| block_29 | BlockNode | B29 | 0x574dcc | — |
| block_30 | BlockNode | B30 | 0x574dd4 | — |
| block_31 | BlockNode | B31 | 0x574dec | — |
| block_32 | BlockNode | B32 | 0x574dec | — |
| block_33 | BlockNode | B33 | 0x574e18 | — |
| stmt_0 | StmtNode | load | 0x574d1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x574d1c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x574d20 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x574d24 | 3 |
| expr_7 | ExprNode | None (ram, 0x574d98, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x574d28 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x574d28 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x574d2c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x574d30 | 7 |
| expr_15 | ExprNode | None (ram, 0x574dac, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x574d34 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x574d34 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x574d38 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x574d3c | 11 |
| expr_23 | ExprNode | None (ram, 0x574dc0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x574d40 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x574d40 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x574d44 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x574d48 | 15 |
| expr_31 | ExprNode | None (ram, 0x574e00, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x574d50 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x574d50 | 17 |
| expr_35 | ExprNode | None (ram, 0x574e18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x574d54 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x574d54 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x574d58 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x574d5c | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x9, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x574d60 | 22 |
| expr_45 | ExprNode | None (ram, 0x574d70, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x574d64 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x574d68 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x574d6c | 25 |
| expr_51 | ExprNode | None (ram, 0x574e24, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | load | 0x574d78 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x574d78 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x574d80 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x574d84 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x100001ac, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x574d84 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ac, 4) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x574d88 | 31 |
| expr_63 | ExprNode | None (ram, 0x574e18, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | store | 0x574d90 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x574d90 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x574d90 | 34 |
| expr_69 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x84, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x574d90 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x574da0 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x574da0 | 37 |
| expr_75 | ExprNode | None (ram, 0x574dcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | store | 0x574da4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x574da4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x190, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x574da4 | 40 |
| expr_81 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x190, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x574da4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x574db4 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x574db4 | 43 |
| expr_87 | ExprNode | None (ram, 0x574dcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | store | 0x574db8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x574db8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x186, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x574db8 | 46 |
| expr_93 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x186, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x574db8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x574dc8 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x574dc8 | 49 |
| expr_99 | ExprNode | None (ram, 0x574e14, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x574dcc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x574dcc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x574dd0 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x574dd0 | 53 |
| expr_107 | ExprNode | None (ram, 0x574e18, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x574dd4 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x574dd4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x574dd4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x574dd4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x574dd4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x574dd8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x574dd8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x574dd8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x574dd8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x574de4 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x574de8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x574dec | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x574dec | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x574dec | 67 |
| expr_135 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x574dec | 68 |
| expr_137 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x574dec | 69 |
| expr_139 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x574dec | 70 |
| expr_141 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x574df4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000006f, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_144 | StmtNode | call | 0x574dfc | 72 |
| expr_145 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100001c4, 12) | — | — |
| stmt_146 | StmtNode | return | 0x574dfc | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x574dfc | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x179, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x574dfc | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x574dfc | 76 |
| expr_153 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x179, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x574dfc | 77 |
| expr_155 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x574dfc | 78 |
| expr_157 | ExprNode | (unique, 0x100001c4, 12) (unique, 0x1000006f, 12) | — | — |
| stmt_158 | StmtNode | assignment | 0x574e08 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x574e08 | 80 |
| expr_161 | ExprNode | None (ram, 0x574e18, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | store | 0x574e0c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x574e0c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x133, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x574e0c | 83 |
| expr_167 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x133, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x574e0c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_170 | StmtNode | store | 0x574e14 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x574e14 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x574e14 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x574e14 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x574e18 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x574e18 | 90 |
| expr_181 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_182 | StmtNode | return | 0x574e20 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x574e20 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x574e20 | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x574e20 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x574e20 | 95 |
| expr_191 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_192 | StmtNode | return | 0x574e20 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x574e20 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x574e20 | 98 |
| expr_197 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_198 | StmtNode | return | 0x574e20 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x574e20 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x574e20 | 101 |
| expr_203 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_204 | StmtNode | return | 0x574e20 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x574e20 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x574e20 | 104 |
| expr_209 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_210 | StmtNode | return | 0x574e20 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x574e20 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x574e20 | 107 |
| expr_215 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_216 | StmtNode | return | 0x574e20 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x574e20 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x574e20 | 110 |
| expr_221 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_222 | StmtNode | return | 0x574e20 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x574e20 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x574e20 | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_228 | StmtNode | return | 0x574e20 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x574e20 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x574e20 | 116 |
| expr_233 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_234 | StmtNode | return | 0x574e20 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x574e20 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x574e20 | 119 |
| expr_239 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_240 | StmtNode | return | 0x574e20 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x574e20 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x574e20 | 122 |
| expr_245 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_246 | StmtNode | return | 0x574e20 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x574e20 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x574e20 | 125 |
| expr_251 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_252 | StmtNode | return | 0x574e20 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x574e20 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x574e20 | 128 |
| expr_257 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_258 | StmtNode | return | 0x574e20 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x574e20 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x574e20 | 131 |
| expr_263 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_264 | StmtNode | return | 0x574e20 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x574e24 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4c, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x574e28 | 134 |
| expr_269 | ExprNode | None (ram, 0x574e18, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | load | 0x574e40 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x574e40 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x574e44 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x4c, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x574e44 | 138 |
| expr_277 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x574e4c | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x574e50 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x574e50 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x574e58 | 142 |
| expr_285 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x574e58 | 143 |
| expr_287 | ExprNode | None (ram, 0x574e88, 1), (unique, 0x2000, 1) | — | — |
| stmt_288 | StmtNode | load | 0x574e5c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x574e5c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x574e64 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x574e6c | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x574e6c | 148 |
| expr_297 | ExprNode | None (ram, 0x574eac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x574e78 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf19999a, 4) | — | — |
| stmt_300 | StmtNode | store | 0x574e80 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x574e80 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x574e80 | 152 |
| expr_305 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xfe, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x574e80 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | load | 0x574e88 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x574e88 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x574e8c | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x574e90 | 157 |
| expr_315 | ExprNode | None (ram, 0x574e18, 1), (register, 0x100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x574e9c | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_318 | StmtNode | call | 0x574ea0 | 159 |
| expr_319 | ExprNode | (unique, 0x100001b0, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x574ea0 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (unique, 0x100001b0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x574ea4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x574ea4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x574ea4 | 163 |
| expr_327 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x129, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x574ea4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | call | 0x574eb0 | 165 |
| expr_331 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x574eb0 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x574eb0 | 167 |
| expr_335 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x102, 4) | — | — |
| stmt_336 | StmtNode | store | 0x574eb4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x574eb4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x574eb4 | 170 |
| expr_341 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x105, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x574eb4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x574d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x574d1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 2 | 0x574d20 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x574d24 | if ((register, 0x108, 1)) goto (ram, 0x574d98, 1) |  | (ram, 0x574d98, 1), (register, 0x108, 1) | inferred |
| 4 | 0x574d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x574d28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 6 | 0x574d2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x574d30 | if ((register, 0x108, 1)) goto (ram, 0x574dac, 1) |  | (ram, 0x574dac, 1), (register, 0x108, 1) | inferred |
| 8 | 0x574d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x574d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 10 | 0x574d38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x574d3c | if ((register, 0x108, 1)) goto (ram, 0x574dc0, 1) |  | (ram, 0x574dc0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x574d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x574d40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 14 | 0x574d44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x574d48 | if ((register, 0x108, 1)) goto (ram, 0x574e00, 1) |  | (ram, 0x574e00, 1), (register, 0x108, 1) | inferred |
| 16 | 0x574d50 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 17 | 0x574d50 | if ((unique, 0x30c00, 1)) goto (ram, 0x574e18, 1) |  | (ram, 0x574e18, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x574d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x574d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 20 | 0x574d58 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3c, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3c, 4) | exact |
| 21 | 0x574d5c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x9, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x9, 4) | inferred |
| 22 | 0x574d60 | if ((register, 0x105, 1)) goto (ram, 0x574d70, 1) |  | (ram, 0x574d70, 1), (register, 0x105, 1) | inferred |
| 23 | 0x574d64 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x45, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x45, 4) | exact |
| 24 | 0x574d68 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 25 | 0x574d6c | if ((register, 0x105, 1)) goto (ram, 0x574e24, 1) |  | (ram, 0x574e24, 1), (register, 0x105, 1) | inferred |
| 26 | 0x574d78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x574d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x574d80 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x574d84 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x100001ac, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x100001ac, 4) | inferred |
| 30 | 0x574d84 | (unique, 0x100001ac, 4) = cast((register, 0x4048, 4)) | (unique, 0x100001ac, 4) | (register, 0x4048, 4) | inferred |
| 31 | 0x574d88 | if ((register, 0x105, 1)) goto (ram, 0x574e18, 1) |  | (ram, 0x574e18, 1), (register, 0x105, 1) | inferred |
| 32 | 0x574d90 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 33 | 0x574d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 34 | 0x574d90 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x84, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x84, 4) | inferred |
| 35 | 0x574d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 36 | 0x574da0 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 37 | 0x574da0 | if ((unique, 0x31300, 1)) goto (ram, 0x574dcc, 1) |  | (ram, 0x574dcc, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x574da4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x574da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 40 | 0x574da4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x190, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x190, 4) | inferred |
| 41 | 0x574da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 42 | 0x574db4 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 43 | 0x574db4 | if ((unique, 0x31300, 1)) goto (ram, 0x574dcc, 1) |  | (ram, 0x574dcc, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x574db8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x574db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 46 | 0x574db8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x186, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x186, 4) | inferred |
| 47 | 0x574db8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 48 | 0x574dc8 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 49 | 0x574dc8 | if ((unique, 0x31500, 1)) goto (ram, 0x574e14, 1) |  | (ram, 0x574e14, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x574dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x574dcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 52 | 0x574dd0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x574dd0 | if ((unique, 0x31600, 1)) goto (ram, 0x574e18, 1) |  | (ram, 0x574e18, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x574dd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x574dd4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x574dd4 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 57 | 0x574dd4 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 58 | 0x574dd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x18, 8) | inferred |
| 59 | 0x574dd8 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x574dd8 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 61 | 0x574dd8 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 62 | 0x574dd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 63 | 0x574de4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 64 | 0x574de8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x574dec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x574dec | (unique, 0x3b500, 8) = phi((unique, 0x1000019c, 8), (unique, 0x100001a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | inferred |
| 67 | 0x574dec | (unique, 0x1000019c, 8) = copy((unique, 0x100001b4, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100001b4, 8) | inferred |
| 68 | 0x574dec | (unique, 0x100001a4, 8) = copy((unique, 0x100001bc, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100001bc, 8) | inferred |
| 69 | 0x574dec | (unique, 0x100001b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b4, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x574dec | (unique, 0x100001bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bc, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x574df4 | (unique, 0x1000006f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 72 | 0x574dfc | (ram, 0x3267f0, 8)((register, 0x4008, 8), (unique, 0x100001c4, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100001c4, 12) | inferred |
| 73 | 0x574dfc | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x574dfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 75 | 0x574dfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 76 | 0x574dfc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x179, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x179, 4) | inferred |
| 77 | 0x574dfc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 78 | 0x574dfc | (unique, 0x100001c4, 12) = cast((unique, 0x1000006f, 12)) | (unique, 0x100001c4, 12) | (unique, 0x1000006f, 12) | inferred |
| 79 | 0x574e08 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 80 | 0x574e08 | if ((unique, 0x31300, 1)) goto (ram, 0x574e18, 1) |  | (ram, 0x574e18, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x574e0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x574e0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 83 | 0x574e0c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x133, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x133, 4) | inferred |
| 84 | 0x574e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 85 | 0x574e14 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 86 | 0x574e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17d, 4) | inferred |
| 87 | 0x574e14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17d, 4) | inferred |
| 88 | 0x574e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 89 | 0x574e18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x574e18 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 91 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 93 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 94 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 95 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 96 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 98 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 99 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 101 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 102 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 105 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 108 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 110 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 111 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 114 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 116 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 117 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 119 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 120 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 122 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 123 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 125 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 126 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 128 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 129 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x574e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 131 | 0x574e20 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 132 | 0x574e20 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x574e24 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4c, 4) | inferred |
| 134 | 0x574e28 | if ((register, 0x108, 1)) goto (ram, 0x574e18, 1) |  | (ram, 0x574e18, 1), (register, 0x108, 1) | inferred |
| 135 | 0x574e40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x574e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 137 | 0x574e44 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x4c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x4c, 8), (const, 0x1, 8) | inferred |
| 138 | 0x574e44 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x574e4c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x64, 4) | exact |
| 140 | 0x574e50 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 141 | 0x574e50 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 142 | 0x574e58 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 143 | 0x574e58 | if ((unique, 0x2000, 1)) goto (ram, 0x574e88, 1) |  | (ram, 0x574e88, 1), (unique, 0x2000, 1) | inferred |
| 144 | 0x574e5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x574e5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 146 | 0x574e64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1a00000, 4) | inferred |
| 147 | 0x574e6c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x574e6c | if ((unique, 0x2b00, 1)) goto (ram, 0x574eac, 1) |  | (ram, 0x574eac, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x574e78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf19999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf19999a, 4) | inferred |
| 150 | 0x574e80 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 151 | 0x574e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 152 | 0x574e80 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xfe, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xfe, 4) | inferred |
| 153 | 0x574e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 154 | 0x574e88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x574e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 156 | 0x574e8c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 157 | 0x574e90 | if ((register, 0x100, 1)) goto (ram, 0x574e18, 1) |  | (ram, 0x574e18, 1), (register, 0x100, 1) | inferred |
| 158 | 0x574e9c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f19999a, 4) | inferred |
| 159 | 0x574ea0 | (unique, 0x100001b0, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100001b0, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x574ea0 | (register, 0x5000, 4) = cast((unique, 0x100001b0, 4)) | (register, 0x5000, 4) | (unique, 0x100001b0, 4) | inferred |
| 161 | 0x574ea4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 162 | 0x574ea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 163 | 0x574ea4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x129, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x129, 4) | inferred |
| 164 | 0x574ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 165 | 0x574eb0 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 166 | 0x574eb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 167 | 0x574eb0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x102, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x102, 4) | inferred |
| 168 | 0x574eb4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x574eb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 170 | 0x574eb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x105, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x105, 4) | inferred |
| 171 | 0x574eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x574d0c\n0x574d24"]
    BB1["Block 1\n0x574d98\n0x574da0"]
    BB2["Block 2\n0x574da4\n0x574e20"]
    BB3["Block 3\n0x574d28\n0x574d30"]
    BB4["Block 4\n0x574dac\n0x574db4"]
    BB5["Block 5\n0x574db8\n0x574e20"]
    BB6["Block 6\n0x574d34\n0x574d3c"]
    BB7["Block 7\n0x574d40\n0x574d48"]
    BB8["Block 8\n0x574e00\n0x574e08"]
    BB9["Block 9\n0x574e0c\n0x574e20"]
    BB10["Block 10\n0x574e18\n0x574e20"]
    BB11["Block 11\n0x574d4c\n0x574d50"]
    BB12["Block 12\n0x574d54\n0x574d60"]
    BB13["Block 13\n0x574d64\n0x574d6c"]
    BB14["Block 14\n0x574d70\n0x574d88"]
    BB15["Block 15\n0x574d8c\n0x574e20"]
    BB16["Block 16\n0x574e18\n0x574e20"]
    BB17["Block 17\n0x574e24\n0x574e28"]
    BB18["Block 18\n0x574e2c\n0x574e58"]
    BB19["Block 19\n0x574e88\n0x574e90"]
    BB20["Block 20\n0x574e18\n0x574ea8"]
    BB21["Block 21\n0x574e18\n0x574e20"]
    BB22["Block 22\n0x574e5c\n0x574e6c"]
    BB23["Block 23\n0x574e18\n0x574eb8"]
    BB24["Block 24\n0x574e18\n0x574e84"]
    BB25["Block 25\n0x574e18\n0x574e20"]
    BB26["Block 26\n0x574e18\n0x574e20"]
    BB27["Block 27\n0x574dc0\n0x574dc8"]
    BB28["Block 28\n0x574e14\n0x574e20"]
    BB29["Block 29\n0x574dcc\n0x574dd0"]
    BB30["Block 30\n0x574dd4\n0x574dec"]
    BB31["Block 31\n0x574dec\n0x574dec"]
    BB32["Block 32\n0x574dec\n0x574dfc"]
    BB33["Block 33\n0x574e18\n0x574e20"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB33
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB33
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB33
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574d0c | 0x574d24 | 0 | 2 |
| 1 | 0x574d98 | 0x574da0 | 1 | 2 |
| 2 | 0x574da4 | 0x574e20 | 1 | 0 |
| 3 | 0x574d28 | 0x574d30 | 1 | 2 |
| 4 | 0x574dac | 0x574db4 | 1 | 2 |
| 5 | 0x574db8 | 0x574e20 | 1 | 0 |
| 6 | 0x574d34 | 0x574d3c | 1 | 2 |
| 7 | 0x574d40 | 0x574d48 | 1 | 2 |
| 8 | 0x574e00 | 0x574e08 | 1 | 2 |
| 9 | 0x574e0c | 0x574e20 | 1 | 0 |
| 10 | 0x574e18 | 0x574e20 | 1 | 0 |
| 11 | 0x574d4c | 0x574d50 | 1 | 2 |
| 12 | 0x574d54 | 0x574d60 | 1 | 2 |
| 13 | 0x574d64 | 0x574d6c | 1 | 2 |
| 14 | 0x574d70 | 0x574d88 | 2 | 2 |
| 15 | 0x574d8c | 0x574e20 | 1 | 0 |
| 16 | 0x574e18 | 0x574e20 | 1 | 0 |
| 17 | 0x574e24 | 0x574e28 | 1 | 2 |
| 18 | 0x574e2c | 0x574e58 | 1 | 2 |
| 19 | 0x574e88 | 0x574e90 | 1 | 2 |
| 20 | 0x574e18 | 0x574ea8 | 1 | 0 |
| 21 | 0x574e18 | 0x574e20 | 1 | 0 |
| 22 | 0x574e5c | 0x574e6c | 1 | 2 |
| 23 | 0x574e18 | 0x574eb8 | 1 | 0 |
| 24 | 0x574e18 | 0x574e84 | 1 | 0 |
| 25 | 0x574e18 | 0x574e20 | 1 | 0 |
| 26 | 0x574e18 | 0x574e20 | 1 | 0 |
| 27 | 0x574dc0 | 0x574dc8 | 1 | 2 |
| 28 | 0x574e14 | 0x574e20 | 1 | 0 |
| 29 | 0x574dcc | 0x574dd0 | 3 | 2 |
| 30 | 0x574dd4 | 0x574dec | 1 | 2 |
| 31 | 0x574dec | 0x574dec | 1 | 1 |
| 32 | 0x574dec | 0x574dfc | 2 | 0 |
| 33 | 0x574e18 | 0x574e20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x574d0c\n0x574d27"]
    BB1["Block 1\n0x574d28\n0x574d33"]
    BB2["Block 2\n0x574d34\n0x574d3f"]
    BB3["Block 3\n0x574d40\n0x574d4b"]
    BB4["Block 4\n0x574d4c\n0x574d53"]
    BB5["Block 5\n0x574d54\n0x574d63"]
    BB6["Block 6\n0x574d64\n0x574d6f"]
    BB7["Block 7\n0x574d70\n0x574d8b"]
    BB8["Block 8\n0x574d8c\n0x574d97"]
    BB9["Block 9\n0x574d98\n0x574da3"]
    BB10["Block 10\n0x574da4\n0x574dab"]
    BB11["Block 11\n0x574dac\n0x574db7"]
    BB12["Block 12\n0x574db8\n0x574dbf"]
    BB13["Block 13\n0x574dc0\n0x574dcb"]
    BB14["Block 14\n0x574dcc\n0x574dd3"]
    BB15["Block 15\n0x574dd4\n0x574dff"]
    BB16["Block 16\n0x574e00\n0x574e0b"]
    BB17["Block 17\n0x574e0c\n0x574e13"]
    BB18["Block 18\n0x574e14\n0x574e17"]
    BB19["Block 19\n0x574e18\n0x574e23"]
    BB20["Block 20\n0x574e24\n0x574e2b"]
    BB21["Block 21\n0x574e2c\n0x574e5b"]
    BB22["Block 22\n0x574e5c\n0x574e6f"]
    BB23["Block 23\n0x574e70\n0x574e87"]
    BB24["Block 24\n0x574e88\n0x574e93"]
    BB25["Block 25\n0x574e94\n0x574eab"]
    BB26["Block 26\n0x574eac\n0x574ebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB19
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB19
    BB26 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x574d0c | 0x574d27 | 7 |
| 1 | 0x574d28 | 0x574d33 | 3 |
| 2 | 0x574d34 | 0x574d3f | 3 |
| 3 | 0x574d40 | 0x574d4b | 3 |
| 4 | 0x574d4c | 0x574d53 | 2 |
| 5 | 0x574d54 | 0x574d63 | 4 |
| 6 | 0x574d64 | 0x574d6f | 3 |
| 7 | 0x574d70 | 0x574d8b | 7 |
| 8 | 0x574d8c | 0x574d97 | 3 |
| 9 | 0x574d98 | 0x574da3 | 3 |
| 10 | 0x574da4 | 0x574dab | 2 |
| 11 | 0x574dac | 0x574db7 | 3 |
| 12 | 0x574db8 | 0x574dbf | 2 |
| 13 | 0x574dc0 | 0x574dcb | 3 |
| 14 | 0x574dcc | 0x574dd3 | 2 |
| 15 | 0x574dd4 | 0x574dff | 11 |
| 16 | 0x574e00 | 0x574e0b | 3 |
| 17 | 0x574e0c | 0x574e13 | 2 |
| 18 | 0x574e14 | 0x574e17 | 1 |
| 19 | 0x574e18 | 0x574e23 | 3 |
| 20 | 0x574e24 | 0x574e2b | 2 |
| 21 | 0x574e2c | 0x574e5b | 12 |
| 22 | 0x574e5c | 0x574e6f | 5 |
| 23 | 0x574e70 | 0x574e87 | 6 |
| 24 | 0x574e88 | 0x574e93 | 3 |
| 25 | 0x574e94 | 0x574eab | 6 |
| 26 | 0x574eac | 0x574ebb | 4 |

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
| 8 | 9 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 22 |
| 6 | 27 |
| 27 | 28 |
| 0 | 29 |
| 29 | 30 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSound | CAESound * |
| parameter | PlayTime | typedef Int16 sword |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x574dfc` | No | Yes | SetPosition |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x574ea0` | No | No |  |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x574eb0` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876718` | — | — | INDIRECTION | No | Yes |
| `0x8c7948` | — | — | DATA | No | Yes |
| `0x92f638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedAudioEntity::UpdateParameters | CAEPedAudioEntity | WRITE | Yes | Yes |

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
