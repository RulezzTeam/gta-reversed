# Function: `UpdateParameters`

> **Qualified Name:** `CAEWeaponAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597534` |
| **Signature** | `void UpdateParameters(CAEWeaponAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 223 |
| **Body Range** | `0x597534` .. `0x5978af` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:160
DWARF DIE: 92b8d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEWeaponAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597534
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void UpdateParameters(CAEWeaponAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: PlayMiniGunStopSound @ 0x5978b0 | CAEWeaponAudioEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: PlayChainsawStopSound @ 0x597a10 | CAEWeaponAudioEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEWeaponAudioEntity.cpp:160
   DWARF DIE: 92b8d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEWeaponAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEWeaponAudioEntity::UpdateParameters(CAEWeaponAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  uint32 uVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: Int32 CurrentTimeMs@[???]
                       Unresolved local var: float fOldEmittedVolume@[???]
                       Unresolved local var: float fOldRelativeFrequency@[???] */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (PlayTime < 0) {
    if (PlayTime != -1) {
      return;
    }
    if (this->m_pFlameThrowerIdleGasLoopSound == pSound) {
      this->m_pFlameThrowerIdleGasLoopSound = (CAESound *)0x0;
      return;
    }
    if (pSound->m_AudioEvent != 8) {
      return;
    }
    if (this->m_nMiniGunState != '\x02') {
      return;
    }
    this->m_nMiniGunState = '\x03';
    return;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  switch(pSound->m_AudioEvent) {
  case 1:
    if (CGame::currArea == AREA_MAIN_MAP) {
      return;
    }
    fVar2 = pSound->m_EmittedVolume;
    fVar3 = -1.0;
    goto LAB_005976a4;
  case 2:
    if (this->m_nLastFlameThrowerFireTimeMs + 300 < CTimer::m_snTimeInMilliseconds) {
      CAESound::StopSoundAndForget(pSound);
      this->m_nLastFlameThrowerFireTimeMs = 0;
    }
    else if (pSound->m_EmittedVolume <
             (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x91] + -14.0) {
      fVar2 = (float)NEON_fminnm(pSound->m_EmittedVolume + 2.0,
                                 (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x91] + -14.0);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pSound->m_EmittedVolume = fVar2;
    }
    break;
  case 3:
    if (this->m_nLastSprayCanFireTimeMs + 300 < CTimer::m_snTimeInMilliseconds) {
      CAESound::StopSoundAndForget(pSound);
      this->m_nLastSprayCanFireTimeMs = 0;
    }
    break;
  case 4:
    if (this->m_nLastFireExtFireTimeMs + 300 < CTimer::m_snTimeInMilliseconds) {
      CAESound::StopSoundAndForget(pSound);
      this->m_nLastFireExtFireTimeMs = 0;
    }
    else if (pSound->m_RelativeFrequency < 0.85) {
      fVar2 = (float)NEON_fminnm(pSound->m_RelativeFrequency + 0.01,0x3f59999a);
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      pSound->m_RelativeFrequency = fVar2;
    }
    break;
  case 5:
    if (this->m_nLastMiniGunFireTimeMs + 300 < CTimer::m_snTimeInMilliseconds) {
      PlayMiniGunStopSound(this,(CPhysical *)pSound->m_pPhysicalEntity);
    }
    if (1 < (byte)this->m_nMiniGunState) {
      CAESound::StopSoundAndForget(pSound);
      this->m_bMiniGunSpinActive = '\0';
    }
    break;
  case 6:
    if (this->m_nLastMiniGunFireTimeMs + 300 < CTimer::m_snTimeInMilliseconds) {
      PlayMiniGunStopSound(this,(CPhysical *)pSound->m_pPhysicalEntity);
    }
    if (this->m_nMiniGunState != '\x01') {
      CAESound::StopSoundAndForget(pSound);
      this->m_bMiniGunFireActive = '\0';
    }
    break;
  case 7:
    if (this->m_nMiniGunState == '\x01') {
      return;
    }
    fVar2 = pSound->m_EmittedVolume;
    if (fVar2 <= -30.0) goto LAB_0059782c;
    fVar3 = -1.5;
LAB_005976a4:
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
    pSound->m_EmittedVolume = fVar2 + fVar3;
    break;
  default:
    if (0.0 < pSound->m_EmittedVolume) {
      fVar2 = pSound->m_EmittedVolume + -2.5;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pSound->m_EmittedVolume = fVar2;
    }
    break;
  case 9:
    if (this->m_nLastChainsawEventTimeMs + 300 < CTimer::m_snTimeInMilliseconds) {
      this->m_nChainsawState = '\x04';
    }
    else if (this->m_nChainsawState == '\0') {
      return;
    }
LAB_0059782c:
    CAESound::StopSoundAndForget(pSound);
    return;
  case 10:
    if (this->m_nChainsawState == '\x01') {
      if (pSound->m_RelativeFrequency < 1.0) {
        fVar2 = (float)NEON_fminnm(pSound->m_RelativeFrequency + 0.03,0x3f800000);
        pSound->m_RelativeFrequency = fVar2;
      }
      if (this->m_nLastChainsawEventTimeMs + 300 < uVar1) {
        PlayChainsawStopSound(this,(CPhysical *)pSound->m_pPhysicalEntity);
        return;
      }
    }
    else {
      if (this->m_nChainsawState != '\x02') goto LAB_0059782c;
      if (this->m_nLastChainsawEventTimeMs + 400 < CTimer::m_snTimeInMilliseconds) {
        this->m_nChainsawState = '\x01';
        this->m_nLastChainsawEventTimeMs = uVar1;
      }
      else if (0.85 < pSound->m_RelativeFrequency) {
        fVar2 = pSound->m_RelativeFrequency + -0.15;
        if (fVar2 <= 0.85) {
          fVar2 = 0.85;
        }
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
        pSound->m_RelativeFrequency = fVar2;
      }
    }
    break;
  case 0xc:
    if ((1000 < PlayTime) && (this->m_nChainsawState == '\x03')) {
      this->m_nChainsawState = '\0';
    }
    break;
  case 0xd:
    if ((int)pSound->m_ClientVariable + 0x334 < (int)CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      pSound->m_RelativeFrequency = 0.84;
    }
    break;
  case 0xe:
    if ((int)pSound->m_ClientVariable + 0x898 < (int)CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      pSound->m_RelativeFrequency = 1.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597534` | **COPY** | `(unique, 0x10000252, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x59754c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2 | `0x59754c` | **CBRANCH** | `` | `(ram, 0x59759c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x597550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x597550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59757c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x59758c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x59758c` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x597590` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x597590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x597594` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 11 | `0x597598` | **BRANCH** | `` | `(ram, 0x5976a4, 1)` | Unconditional jump to target address |
| 12 | `0x5975a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 13 | `0x5975a4` | **CBRANCH** | `` | `(ram, 0x5975b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5975a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5975a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5975a8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 19 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 20 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 21 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 22 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 24 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 26 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 27 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 28 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 30 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 31 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 32 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 34 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 36 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 38 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 40 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 42 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 44 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 46 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 47 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 48 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x5975b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 50 | `0x5975b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 51 | `0x5975b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 52 | `0x5975b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x5975b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5975b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5975b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 56 | `0x5975bc` | **CBRANCH** | `` | `(ram, 0x5975e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5975c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5975c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5975c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 60 | `0x5975c8` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5975cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x5975cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5975d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 64 | `0x5975d4` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5975dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 66 | `0x5975dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5975dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5975dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5975dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5975e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x5975e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5975e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5975e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5975e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5975ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5975ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5975f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 78 | `0x5975f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 79 | `0x5975f8` | **CBRANCH** | `` | `(ram, 0x5977bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x597600` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x597600` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x597600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x597600` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x597604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x597604` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x597604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x597604` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x597604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x597608` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 90 | `0x59760c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x59760c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x597610` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 93 | `0x597614` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 94 | `0x597618` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x597620` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 96 | `0x597620` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x597620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x597620` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x597624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x597624` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x597624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x597624` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x597624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x597628` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 105 | `0x59762c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x59762c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x597630` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 108 | `0x597634` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 109 | `0x597638` | **CBRANCH** | `` | `(ram, 0x5977f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 110 | `0x597640` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 111 | `0x597640` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x597640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x597640` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x597644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x597644` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x597644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x597644` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x597644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x597648` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 120 | `0x59764c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x59764c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x597650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 123 | `0x597654` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 124 | `0x597658` | **CBRANCH** | `` | `(ram, 0x597668, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 125 | `0x59765c` | **LOAD** | `(unique, 0x10000272, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x59765c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x59765c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 128 | `0x597664` | **CALL** | `` | `(ram, 0x5978b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x597664` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x597664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x597664` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x597668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x597668` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x597668` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x597668` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x597668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x59766c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 138 | `0x597670` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x597678` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 140 | `0x597678` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x597678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x597678` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x59767c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x59767c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x59767c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x59767c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x59767c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x597680` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 149 | `0x597684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x597684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x597688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 152 | `0x59768c` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x597690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x597690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x59769c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point less-than-or-equal |
| 156 | `0x59769c` | **CBRANCH** | `` | `(ram, 0x59782c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5976a0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 158 | `0x5976a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 159 | `0x5976a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5976a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5976a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 162 | `0x5976a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5976a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5976a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5976a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5976ac` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 167 | `0x5976b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x5976b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5976b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 170 | `0x5976b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 171 | `0x5976bc` | **CBRANCH** | `` | `(ram, 0x597824, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5976c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 173 | `0x5976c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5976c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5976c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5976c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5976c8` | **BRANCH** | `` | `(ram, 0x59782c, 1)` | Unconditional jump to target address |
| 178 | `0x5976cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x5976cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5976d0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 181 | `0x5976d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x334, 4)` | Integer addition |
| 182 | `0x5976dc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000262, 4)` | Signed integer less-than (<) |
| 183 | `0x5976dc` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5976dc` | **CAST** | `(unique, 0x10000262, 4)` | `(ram, 0xcdc558, 4)` | Type cast without changing bit representation |
| 185 | `0x5976e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f570a3d, 4)` | Store value to memory address |
| 186 | `0x5976e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5976e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5976e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5976e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5976ec` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 191 | `0x5976f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x5976f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5976f4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 194 | `0x5976f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x898, 4)` | Integer addition |
| 195 | `0x597700` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000025e, 4)` | Signed integer less-than (<) |
| 196 | `0x597700` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 197 | `0x597700` | **CAST** | `(unique, 0x1000025e, 4)` | `(ram, 0xcdc558, 4)` | Type cast without changing bit representation |
| 198 | `0x597708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 199 | `0x597708` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x597708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x597708` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x597708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x59770c` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 204 | `0x597710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x597710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x597714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 207 | `0x597718` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 208 | `0x59771c` | **CBRANCH** | `` | `(ram, 0x59772c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 209 | `0x597720` | **LOAD** | `(unique, 0x1000027a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x597720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x597720` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 212 | `0x597728` | **CALL** | `` | `(ram, 0x5978b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 213 | `0x597728` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x597728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x597728` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x59772c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x59772c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x59772c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x59772c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x59772c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x597730` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x10000282, 1)` | Unsigned integer less-than (<) |
| 222 | `0x597730` | **CAST** | `(unique, 0x10000282, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 223 | `0x597734` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 224 | `0x59773c` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 225 | `0x59773c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x59773c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x59773c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x597740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x597740` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x597740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x597740` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x597740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x597744` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 234 | `0x597748` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x597748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x597750` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 237 | `0x597750` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x597758` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0200000, 4)` | Floating-point addition |
| 239 | `0x597760` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 240 | `0x597760` | **CBRANCH** | `` | `(ram, 0x597764, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x597760` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x597764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 243 | `0x597764` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x597764` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x597764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x597764` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x597764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x597768` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 249 | `0x59776c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x59776c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x597770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 252 | `0x597774` | **CBRANCH** | `` | `(ram, 0x59783c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x597778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 254 | `0x59777c` | **CBRANCH** | `` | `(ram, 0x59782c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x597780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x597780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x597784` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x190, 4)` | Integer addition |
| 258 | `0x597788` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 259 | `0x59778c` | **CBRANCH** | `` | `(ram, 0x597884, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 260 | `0x597794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 261 | `0x597794` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x597794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x597794` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x597794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x597798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000252, 4)` | Store value to memory address |
| 266 | `0x597798` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x597798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x597798` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x597798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x59779c` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 271 | `0x5977a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3e8, 2), (register, 0x4010, 2)` | Signed integer less-than (<) |
| 272 | `0x5977a4` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5977a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x5977a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5977ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 276 | `0x5977b0` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5977b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x5977b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5977b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5977b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5977b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5977b8` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 283 | `0x5977c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x5977c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5977d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x91, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5977d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x5977d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 288 | `0x5977d4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 289 | `0x5977d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1600000, 4)` | Floating-point addition |
| 290 | `0x5977dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 291 | `0x5977e0` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 292 | `0x5977e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 293 | `0x5977ec` | **CALLOTHER** | `(unique, 0x10000287, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 294 | `0x5977ec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| 295 | `0x5977f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 296 | `0x5977f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5977f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5977f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5977f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5977f4` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 301 | `0x5977fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x5977fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x597804` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point less-than |
| 304 | `0x597808` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 305 | `0x597814` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 306 | `0x597818` | **CALLOTHER** | `(unique, 0x10000283, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f59999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 307 | `0x597818` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| 308 | `0x59781c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 309 | `0x59781c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x59781c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x59781c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x59781c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x597820` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |
| 314 | `0x597824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x597824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x597828` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 317 | `0x597828` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x59782c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x59782c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x59782c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x597838` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 322 | `0x597838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x597838` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x597838` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 325 | `0x597838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x597838` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 327 | `0x597838` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x597838` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 329 | `0x59783c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x59783c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x597844` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 332 | `0x597848` | **CBRANCH** | `` | `(ram, 0x597860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 333 | `0x597854` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| 334 | `0x597858` | **CALLOTHER** | `(unique, 0x10000266, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 335 | `0x597858` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| 336 | `0x59785c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 337 | `0x59785c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x59785c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x59785c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x59785c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x597860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 342 | `0x597860` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x597860` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x597860` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x597860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x597864` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 347 | `0x597868` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000252, 4)` | Unsigned integer less-than (<) |
| 348 | `0x59786c` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 349 | `0x597870` | **LOAD** | `(unique, 0x1000026a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x597870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x597870` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 352 | `0x597880` | **CALL** | `` | `(ram, 0x597a10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 353 | `0x597880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 354 | `0x597880` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x597880` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 356 | `0x597880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x597880` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 358 | `0x597880` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x597880` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 360 | `0x597888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x597888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x59788c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 363 | `0x597894` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f59999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 364 | `0x597894` | **CBRANCH** | `` | `(ram, 0x5975a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x5978a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 366 | `0x5978a4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point less-than-or-equal |
| 367 | `0x5978a4` | **CBRANCH** | `` | `(ram, 0x5978a8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5978a4` | **COPY** | `(unique, 0x10000256, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 369 | `0x5978a4` | **COPY** | `(unique, 0x1000025a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 370 | `0x5978a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 371 | `0x5978a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5978a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5978a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5978a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5978a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5978ac` | **BRANCH** | `` | `(ram, 0x5975a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000252, 4) | ? | — | 351 | 2000 | 1649 |
| fVar3 | (register, 0x5020, 4) | ? | — | 577 | 1484 | 907 |
| fVar3 | (register, 0x5020, 4) | ? | — | 572 | 1484 | 912 |
| fVar3 | (register, 0x5020, 4) | ? | — | 875 | 1484 | 609 |
| fVar2 | (unique, 0x10000256, 4) | ? | — | 1398 | 2001 | 603 |
| fVar2 | (unique, 0x1000025a, 4) | ? | — | 1398 | 2002 | 604 |
| fVar2 | (register, 0x5000, 4) | ? | — | 463 | 2005 | 1542 |
| fVar2 | (register, 0x5000, 4) | ? | — | 406 | 1398 | 992 |
| fVar2 | (register, 0x5000, 4) | ? | — | 388 | 2001 | 1613 |
| fVar2 | (register, 0x5000, 4) | ? | — | 127 | 1401 | 1274 |
| fVar2 | (register, 0x5000, 4) | ? | — | 103 | 1401 | 1298 |
| fVar2 | (register, 0x5000, 4) | ? | — | 121 | 1401 | 1280 |
| fVar2 | (register, 0x5000, 4) | ? | — | 577 | 1405 | 828 |
| fVar2 | (register, 0x5000, 4) | ? | — | 547 | 1405 | 858 |
| fVar2 | (register, 0x5000, 4) | ? | — | 870 | 1405 | 535 |
| fVar2 | (register, 0x5000, 4) | ? | — | 748 | 2010 | 1262 |
| fVar2 | (register, 0x5000, 4) | ? | — | 859 | 2011 | 1152 |
| PlayTime | (register, 0x4010, 2) | ? | — | 26 | 278 | 252 |
| pSound | (register, 0x4008, 8) | ? | — | 156 | 1940 | 1784 |
| this | (register, 0x4000, 8) | ? | — | 500 | 1937 | 1437 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayTime | typedef Int16 sword | 1 |
| pSound | CAESound * | 1 |
| this | CAEWeaponAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x5976a4 | FLOAT_ADD@0x5976a4 |
| fVar2 | (register, 0x5000, 4) | 0x5978a8 | STORE@0x5978a8 |
| fVar2 | (register, 0x5000, 4) | 0x597764 | STORE@0x597764 |
| fVar2 | (register, 0x5000, 4) | 0x5976a4 | FLOAT_ADD@0x5976a4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 100

## Decompiler AST

Nodes: 821 | Edges: 820

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597534 | — |
| block_1 | BlockNode | B1 | 0x59759c | — |
| block_2 | BlockNode | B2 | 0x5975b4 | — |
| block_3 | BlockNode | B3 | 0x5975a8 | — |
| block_4 | BlockNode | B4 | 0x5975c0 | — |
| block_5 | BlockNode | B5 | 0x5975cc | — |
| block_6 | BlockNode | B6 | 0x5975a8 | — |
| block_7 | BlockNode | B7 | 0x5975a8 | — |
| block_8 | BlockNode | B8 | 0x5975a8 | — |
| block_9 | BlockNode | B9 | 0x5975a8 | — |
| block_10 | BlockNode | B10 | 0x597550 | — |
| block_11 | BlockNode | B11 | 0x5976f0 | — |
| block_12 | BlockNode | B12 | 0x597704 | — |
| block_13 | BlockNode | B13 | 0x5976cc | — |
| block_14 | BlockNode | B14 | 0x5976e0 | — |
| block_15 | BlockNode | B15 | 0x5977a0 | — |
| block_16 | BlockNode | B16 | 0x5977a8 | — |
| block_17 | BlockNode | B17 | 0x5977b4 | — |
| block_18 | BlockNode | B18 | 0x59776c | — |
| block_19 | BlockNode | B19 | 0x59783c | — |
| block_20 | BlockNode | B20 | 0x59784c | — |
| block_21 | BlockNode | B21 | 0x597860 | — |
| block_22 | BlockNode | B22 | 0x597870 | — |
| block_23 | BlockNode | B23 | 0x597778 | — |
| block_24 | BlockNode | B24 | 0x597780 | — |
| block_25 | BlockNode | B25 | 0x597884 | — |
| block_26 | BlockNode | B26 | 0x597898 | — |
| block_27 | BlockNode | B27 | 0x5978a4 | — |
| block_28 | BlockNode | B28 | 0x5978a8 | — |
| block_29 | BlockNode | B29 | 0x597790 | — |
| block_30 | BlockNode | B30 | 0x5976b0 | — |
| block_31 | BlockNode | B31 | 0x597824 | — |
| block_32 | BlockNode | B32 | 0x5975a8 | — |
| block_33 | BlockNode | B33 | 0x5976c0 | — |
| block_34 | BlockNode | B34 | 0x597748 | — |
| block_35 | BlockNode | B35 | 0x597754 | — |
| block_36 | BlockNode | B36 | 0x597760 | — |
| block_37 | BlockNode | B37 | 0x597764 | — |
| block_38 | BlockNode | B38 | 0x597684 | — |
| block_39 | BlockNode | B39 | 0x5975a8 | — |
| block_40 | BlockNode | B40 | 0x597690 | — |
| block_41 | BlockNode | B41 | 0x59782c | — |
| block_42 | BlockNode | B42 | 0x5976a0 | — |
| block_43 | BlockNode | B43 | 0x59764c | — |
| block_44 | BlockNode | B44 | 0x59765c | — |
| block_45 | BlockNode | B45 | 0x597668 | — |
| block_46 | BlockNode | B46 | 0x597674 | — |
| block_47 | BlockNode | B47 | 0x597710 | — |
| block_48 | BlockNode | B48 | 0x597720 | — |
| block_49 | BlockNode | B49 | 0x59772c | — |
| block_50 | BlockNode | B50 | 0x597738 | — |
| block_51 | BlockNode | B51 | 0x59762c | — |
| block_52 | BlockNode | B52 | 0x5977f8 | — |
| block_53 | BlockNode | B53 | 0x59780c | — |
| block_54 | BlockNode | B54 | 0x59763c | — |
| block_55 | BlockNode | B55 | 0x59760c | — |
| block_56 | BlockNode | B56 | 0x59761c | — |
| block_57 | BlockNode | B57 | 0x5975ec | — |
| block_58 | BlockNode | B58 | 0x5977bc | — |
| block_59 | BlockNode | B59 | 0x5977e4 | — |
| block_60 | BlockNode | B60 | 0x5975fc | — |
| block_61 | BlockNode | B61 | 0x597580 | — |
| block_62 | BlockNode | B62 | 0x5975a8 | — |
| block_63 | BlockNode | B63 | 0x597590 | — |
| block_64 | BlockNode | B64 | 0x5976a4 | — |
| block_65 | BlockNode | B65 | 0x5975a8 | — |
| stmt_0 | StmtNode | assignment | 0x597534 | 0 |
| expr_1 | ExprNode | (unique, 0x10000252, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59754c | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x59754c | 2 |
| expr_5 | ExprNode | None (ram, 0x59759c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x597550 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x597550 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x59757c | 5 |
| expr_11 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x59758c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x59758c | 7 |
| expr_15 | ExprNode | None (ram, 0x5975a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x597590 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x597590 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x597594 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x597598 | 11 |
| expr_23 | ExprNode | None (ram, 0x5976a4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5975a4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x5975a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x5975b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5975a8 | 14 |
| expr_29 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_30 | StmtNode | assignment | 0x5975a8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_32 | StmtNode | assignment | 0x5975a8 | 16 |
| expr_33 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_34 | StmtNode | return | 0x5975b0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5975b0 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5975b0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5975b0 | 20 |
| expr_41 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5975b0 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5975b0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5975b0 | 23 |
| expr_47 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5975b0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5975b0 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5975b0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5975b0 | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_56 | StmtNode | return | 0x5975b0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5975b0 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5975b0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5975b0 | 31 |
| expr_63 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_64 | StmtNode | return | 0x5975b0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5975b0 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5975b0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5975b0 | 35 |
| expr_71 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_72 | StmtNode | return | 0x5975b0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5975b0 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5975b0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5975b0 | 39 |
| expr_79 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_80 | StmtNode | return | 0x5975b0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5975b0 | 41 |
| expr_83 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5975b0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5975b0 | 43 |
| expr_87 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_88 | StmtNode | return | 0x5975b0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5975b0 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5975b0 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5975b0 | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_96 | StmtNode | return | 0x5975b0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5975b0 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5975b0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5975b0 | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5975b0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5975b4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5975b4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5975b8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x5975bc | 56 |
| expr_113 | ExprNode | None (ram, 0x5975e4, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5975c0 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5975c0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5975c4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5975c8 | 60 |
| expr_121 | ExprNode | None (ram, 0x5975a8, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x5975cc | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5975cc | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5975d0 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x5975d4 | 64 |
| expr_129 | ExprNode | None (ram, 0x5975a8, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | store | 0x5975dc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5975dc | 66 |
| expr_133 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5975dc | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5975dc | 68 |
| expr_137 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5975dc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5975e4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5975e4 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5975e4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5975e4 | 73 |
| expr_147 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5975e4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5975ec | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5975ec | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5975f0 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5975f4 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5975f8 | 79 |
| expr_159 | ExprNode | None (ram, 0x5977bc, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | call | 0x597600 | 80 |
| expr_161 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x597600 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x31f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x597600 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x597600 | 83 |
| expr_167 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x31f, 4) | — | — |
| stmt_168 | StmtNode | store | 0x597604 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x597604 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x322, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x597604 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x322, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x597604 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x322, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x597604 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x597608 | 89 |
| expr_179 | ExprNode | None (ram, 0x5975a8, 1) | — | — |
| stmt_180 | StmtNode | load | 0x59760c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x59760c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x597610 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x597614 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x597618 | 94 |
| expr_189 | ExprNode | None (ram, 0x5975a8, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | call | 0x597620 | 95 |
| expr_191 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x597620 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x304, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x597620 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x304, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x597620 | 98 |
| expr_197 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x304, 4) | — | — |
| stmt_198 | StmtNode | store | 0x597624 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x597624 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x307, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x597624 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x307, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x597624 | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x307, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x597624 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x597628 | 104 |
| expr_209 | ExprNode | None (ram, 0x5975a8, 1) | — | — |
| stmt_210 | StmtNode | load | 0x59762c | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x59762c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x597630 | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x597634 | 108 |
| expr_217 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x597638 | 109 |
| expr_219 | ExprNode | None (ram, 0x5977f8, 1), (register, 0x105, 1) | — | — |
| stmt_220 | StmtNode | call | 0x597640 | 110 |
| expr_221 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x597640 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2be, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x597640 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2be, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x597640 | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2be, 4) | — | — |
| stmt_228 | StmtNode | store | 0x597644 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x597644 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2c1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x597644 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x597644 | 117 |
| expr_235 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2c1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x597644 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x597648 | 119 |
| expr_239 | ExprNode | None (ram, 0x5975a8, 1) | — | — |
| stmt_240 | StmtNode | load | 0x59764c | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x59764c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x597650 | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x597654 | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x597658 | 124 |
| expr_249 | ExprNode | None (ram, 0x597668, 1), (register, 0x105, 1) | — | — |
| stmt_250 | StmtNode | load | 0x59765c | 125 |
| expr_251 | ExprNode | (unique, 0x10000272, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x59765c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x59765c | 127 |
| expr_255 | ExprNode | (register, 0x4008, 8) (unique, 0x10000272, 8) | — | — |
| stmt_256 | StmtNode | call | 0x597664 | 128 |
| expr_257 | ExprNode | None (ram, 0x5978b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x597664 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x261, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x597664 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x261, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x597664 | 131 |
| expr_263 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x261, 4) | — | — |
| stmt_264 | StmtNode | load | 0x597668 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x597668 | 133 |
| expr_267 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x597668 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x597668 | 135 |
| expr_271 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x597668 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x59766c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x597670 | 138 |
| expr_277 | ExprNode | None (ram, 0x5975a8, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | call | 0x597678 | 139 |
| expr_279 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x597678 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x272, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x597678 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x272, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x597678 | 142 |
| expr_285 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x272, 4) | — | — |
| stmt_286 | StmtNode | store | 0x59767c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x59767c | 144 |
| expr_289 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x276, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x59767c | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x276, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x59767c | 146 |
| expr_293 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x276, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x59767c | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x597680 | 148 |
| expr_297 | ExprNode | None (ram, 0x5975a8, 1) | — | — |
| stmt_298 | StmtNode | load | 0x597684 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x597684 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x597688 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x59768c | 152 |
| expr_305 | ExprNode | None (ram, 0x5975a8, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x597690 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x597690 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x59769c | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x59769c | 156 |
| expr_313 | ExprNode | None (ram, 0x59782c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5976a0 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0xbfc00000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5976a4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5976a4 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5976a4 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | store | 0x5976a8 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5976a8 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x247, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5976a8 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x247, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5976a8 | 164 |
| expr_329 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x247, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5976a8 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5976ac | 166 |
| expr_333 | ExprNode | None (ram, 0x5975a8, 1) | — | — |
| stmt_334 | StmtNode | load | 0x5976b0 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5976b0 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5976b4 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5976b8 | 170 |
| expr_341 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5976bc | 171 |
| expr_343 | ExprNode | None (ram, 0x597824, 1), (register, 0x105, 1) | — | — |
| stmt_344 | StmtNode | store | 0x5976c4 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5976c4 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x20d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5976c4 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5976c4 | 175 |
| expr_351 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x20d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5976c4 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x5976c8 | 177 |
| expr_355 | ExprNode | None (ram, 0x59782c, 1) | — | — |
| stmt_356 | StmtNode | load | 0x5976cc | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5976cc | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5976d0 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5976d4 | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x334, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5976dc | 182 |
| expr_365 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (unique, 0x10000262, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x5976dc | 183 |
| expr_367 | ExprNode | None (ram, 0x5975a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5976dc | 184 |
| expr_369 | ExprNode | (unique, 0x10000262, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | store | 0x5976e8 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f570a3d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5976e8 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x10a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5976e8 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5976e8 | 188 |
| expr_377 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5976e8 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x5976ec | 190 |
| expr_381 | ExprNode | None (ram, 0x5975a8, 1) | — | — |
| stmt_382 | StmtNode | load | 0x5976f0 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5976f0 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5976f4 | 193 |
| expr_387 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5976f8 | 194 |
| expr_389 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x898, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x597700 | 195 |
| expr_391 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (unique, 0x1000025e, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x597700 | 196 |
| expr_393 | ExprNode | None (ram, 0x5975a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x597700 | 197 |
| expr_395 | ExprNode | (unique, 0x1000025e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_396 | StmtNode | store | 0x597708 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x597708 | 199 |
| expr_399 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x597708 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x597708 | 201 |
| expr_403 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x597708 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x59770c | 203 |
| expr_407 | ExprNode | None (ram, 0x5975a8, 1) | — | — |
| stmt_408 | StmtNode | load | 0x597710 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x597710 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x597714 | 206 |
| expr_413 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x597718 | 207 |
| expr_415 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x59771c | 208 |
| expr_417 | ExprNode | None (ram, 0x59772c, 1), (register, 0x105, 1) | — | — |
| stmt_418 | StmtNode | load | 0x597720 | 209 |
| expr_419 | ExprNode | (unique, 0x1000027a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x597720 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x597720 | 211 |
| expr_423 | ExprNode | (register, 0x4008, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_424 | StmtNode | call | 0x597728 | 212 |
| expr_425 | ExprNode | None (ram, 0x5978b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x597728 | 213 |
| expr_427 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x290, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x597728 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x290, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x597728 | 215 |
| expr_431 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x290, 4) | — | — |
| stmt_432 | StmtNode | load | 0x59772c | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597534 | (unique, 0x10000252, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000252, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x59754c | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 2 | 0x59754c | if ((unique, 0x30c00, 1)) goto (ram, 0x59759c, 1) |  | (ram, 0x59759c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x597550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x597550 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 5 | 0x59757c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 6 | 0x59758c | (unique, 0x31500, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 7 | 0x59758c | if ((unique, 0x31500, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x597590 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x597590 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 10 | 0x597594 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 11 | 0x597598 | branch((ram, 0x5976a4, 1)) |  | (ram, 0x5976a4, 1) | inferred |
| 12 | 0x5975a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 13 | 0x5975a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5975b4, 1) |  | (ram, 0x5975b4, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x5975a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 15 | 0x5975a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 16 | 0x5975a8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 17 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 19 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 20 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 21 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 22 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 24 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 26 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 27 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 28 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 30 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 31 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 32 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 34 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 36 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 38 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 40 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 42 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 44 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 46 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 47 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 48 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x5975b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 50 | 0x5975b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 51 | 0x5975b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 52 | 0x5975b0 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x5975b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5975b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 55 | 0x5975b8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x5975bc | if ((register, 0x108, 1)) goto (ram, 0x5975e4, 1) |  | (ram, 0x5975e4, 1), (register, 0x108, 1) | inferred |
| 57 | 0x5975c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5975c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 59 | 0x5975c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 60 | 0x5975c8 | if ((register, 0x108, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5975cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x5975cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 63 | 0x5975d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 64 | 0x5975d4 | if ((register, 0x108, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x108, 1) | inferred |
| 65 | 0x5975dc | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 66 | 0x5975dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc5, 4) | inferred |
| 67 | 0x5975dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 68 | 0x5975dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc5, 4) | inferred |
| 69 | 0x5975dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 70 | 0x5975e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x5975e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc9, 4) | inferred |
| 72 | 0x5975e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 73 | 0x5975e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc9, 4) | inferred |
| 74 | 0x5975e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 75 | 0x5975ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5975ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 77 | 0x5975f0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 78 | 0x5975f4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 79 | 0x5975f8 | if ((register, 0x105, 1)) goto (ram, 0x5977bc, 1) |  | (ram, 0x5977bc, 1), (register, 0x105, 1) | inferred |
| 80 | 0x597600 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x597600 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x31f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x31f, 4) | inferred |
| 82 | 0x597600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31f, 4) | inferred |
| 83 | 0x597600 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x31f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x31f, 4) | inferred |
| 84 | 0x597604 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 85 | 0x597604 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x322, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x322, 4) | inferred |
| 86 | 0x597604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x322, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x322, 4) | inferred |
| 87 | 0x597604 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x322, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x322, 4) | inferred |
| 88 | 0x597604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 89 | 0x597608 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 90 | 0x59760c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x59760c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 92 | 0x597610 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 93 | 0x597614 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x597618 | if ((register, 0x105, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x105, 1) | inferred |
| 95 | 0x597620 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x597620 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x304, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x304, 4) | inferred |
| 97 | 0x597620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x304, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x304, 4) | inferred |
| 98 | 0x597620 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x304, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x304, 4) | inferred |
| 99 | 0x597624 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x597624 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x307, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x307, 4) | inferred |
| 101 | 0x597624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x307, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x307, 4) | inferred |
| 102 | 0x597624 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x307, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x307, 4) | inferred |
| 103 | 0x597624 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 104 | 0x597628 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 105 | 0x59762c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x59762c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 107 | 0x597630 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 108 | 0x597634 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x597638 | if ((register, 0x105, 1)) goto (ram, 0x5977f8, 1) |  | (ram, 0x5977f8, 1), (register, 0x105, 1) | inferred |
| 110 | 0x597640 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x597640 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2be, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2be, 4) | inferred |
| 112 | 0x597640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2be, 4) | inferred |
| 113 | 0x597640 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2be, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2be, 4) | inferred |
| 114 | 0x597644 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 115 | 0x597644 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2c1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2c1, 4) | inferred |
| 116 | 0x597644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c1, 4) | inferred |
| 117 | 0x597644 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c1, 4) | inferred |
| 118 | 0x597644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 119 | 0x597648 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 120 | 0x59764c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x59764c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 122 | 0x597650 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 123 | 0x597654 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 124 | 0x597658 | if ((register, 0x105, 1)) goto (ram, 0x597668, 1) |  | (ram, 0x597668, 1), (register, 0x105, 1) | inferred |
| 125 | 0x59765c | (unique, 0x10000272, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000272, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x59765c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 127 | 0x59765c | (register, 0x4008, 8) = cast((unique, 0x10000272, 8)) | (register, 0x4008, 8) | (unique, 0x10000272, 8) | inferred |
| 128 | 0x597664 | (ram, 0x5978b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5978b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x597664 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x261, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x261, 4) | inferred |
| 130 | 0x597664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 131 | 0x597664 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x261, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x261, 4) | inferred |
| 132 | 0x597668 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x597668 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 134 | 0x597668 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 135 | 0x597668 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 136 | 0x597668 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 137 | 0x59766c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 138 | 0x597670 | if ((register, 0x108, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x108, 1) | inferred |
| 139 | 0x597678 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 140 | 0x597678 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x272, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x272, 4) | inferred |
| 141 | 0x597678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 142 | 0x597678 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x272, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x272, 4) | inferred |
| 143 | 0x59767c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 144 | 0x59767c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x276, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x276, 4) | inferred |
| 145 | 0x59767c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x276, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x276, 4) | inferred |
| 146 | 0x59767c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x276, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x276, 4) | inferred |
| 147 | 0x59767c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 148 | 0x597680 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 149 | 0x597684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x597684 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 151 | 0x597688 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 152 | 0x59768c | if ((register, 0x108, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x108, 1) | inferred |
| 153 | 0x597690 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x597690 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 155 | 0x59769c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 156 | 0x59769c | if ((unique, 0x2b00, 1)) goto (ram, 0x59782c, 1) |  | (ram, 0x59782c, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x5976a0 | (register, 0x5020, 4) = copy((const, 0xbfc00000, 4)) | (register, 0x5020, 4) | (const, 0xbfc00000, 4) | inferred |
| 158 | 0x5976a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x5976a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x5976a4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x5976a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 162 | 0x5976a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x247, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x247, 4) | inferred |
| 163 | 0x5976a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x247, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x247, 4) | inferred |
| 164 | 0x5976a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x247, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x247, 4) | inferred |
| 165 | 0x5976a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 166 | 0x5976ac | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 167 | 0x5976b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x5976b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 169 | 0x5976b4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 170 | 0x5976b8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 171 | 0x5976bc | if ((register, 0x105, 1)) goto (ram, 0x597824, 1) |  | (ram, 0x597824, 1), (register, 0x105, 1) | inferred |
| 172 | 0x5976c4 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 173 | 0x5976c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20d, 4) | inferred |
| 174 | 0x5976c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 175 | 0x5976c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x20d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x20d, 4) | inferred |
| 176 | 0x5976c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 177 | 0x5976c8 | branch((ram, 0x59782c, 1)) |  | (ram, 0x59782c, 1) | inferred |
| 178 | 0x5976cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x5976cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x5976d0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x5976d4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x334, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x334, 4) | exact |
| 182 | 0x5976dc | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000262, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (unique, 0x10000262, 4) | inferred |
| 183 | 0x5976dc | if ((unique, 0x2200, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (unique, 0x2200, 1) | inferred |
| 184 | 0x5976dc | (unique, 0x10000262, 4) = cast((ram, 0xcdc558, 4)) | (unique, 0x10000262, 4) | (ram, 0xcdc558, 4) | inferred |
| 185 | 0x5976e8 | *((unique, 0xc000, 8)) = (const, 0x3f570a3d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f570a3d, 4) | exact |
| 186 | 0x5976e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10a, 4) | inferred |
| 187 | 0x5976e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 188 | 0x5976e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10a, 4) | inferred |
| 189 | 0x5976e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 190 | 0x5976ec | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 191 | 0x5976f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x5976f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 193 | 0x5976f4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 194 | 0x5976f8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x898, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x898, 4) | exact |
| 195 | 0x597700 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000025e, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (unique, 0x1000025e, 4) | inferred |
| 196 | 0x597700 | if ((unique, 0x2200, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (unique, 0x2200, 1) | inferred |
| 197 | 0x597700 | (unique, 0x1000025e, 4) = cast((ram, 0xcdc558, 4)) | (unique, 0x1000025e, 4) | (ram, 0xcdc558, 4) | inferred |
| 198 | 0x597708 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 199 | 0x597708 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe9, 4) | inferred |
| 200 | 0x597708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 201 | 0x597708 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe9, 4) | inferred |
| 202 | 0x597708 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 203 | 0x59770c | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 204 | 0x597710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x597710 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 206 | 0x597714 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 207 | 0x597718 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 208 | 0x59771c | if ((register, 0x105, 1)) goto (ram, 0x59772c, 1) |  | (ram, 0x59772c, 1), (register, 0x105, 1) | inferred |
| 209 | 0x597720 | (unique, 0x1000027a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000027a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x597720 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 211 | 0x597720 | (register, 0x4008, 8) = cast((unique, 0x1000027a, 8)) | (register, 0x4008, 8) | (unique, 0x1000027a, 8) | inferred |
| 212 | 0x597728 | (ram, 0x5978b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5978b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 213 | 0x597728 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x290, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x290, 4) | inferred |
| 214 | 0x597728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x290, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x290, 4) | inferred |
| 215 | 0x597728 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x290, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x290, 4) | inferred |
| 216 | 0x59772c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x59772c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 218 | 0x59772c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 219 | 0x59772c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 220 | 0x59772c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 221 | 0x597730 | (register, 0x105, 1) = int_less((const, 0x1, 1), (unique, 0x10000282, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (unique, 0x10000282, 1) | inferred |
| 222 | 0x597730 | (unique, 0x10000282, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000282, 1) | (unique, 0x4a100, 1) | inferred |
| 223 | 0x597734 | if ((register, 0x105, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x105, 1) | inferred |
| 224 | 0x59773c | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 225 | 0x59773c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a2, 4) | inferred |
| 226 | 0x59773c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a2, 4) | inferred |
| 227 | 0x59773c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a2, 4) | inferred |
| 228 | 0x597740 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 229 | 0x597740 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a6, 4) | inferred |
| 230 | 0x597740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |
| 231 | 0x597740 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a6, 4) | inferred |
| 232 | 0x597740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 233 | 0x597744 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 234 | 0x597748 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x597748 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 236 | 0x597750 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x597750 | if ((unique, 0x2b00, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (unique, 0x2b00, 1) | inferred |
| 238 | 0x597758 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0200000, 4) | inferred |
| 239 | 0x597760 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 240 | 0x597760 | if ((unique, 0x177b00, 1)) goto (ram, 0x597764, 1) |  | (ram, 0x597764, 1), (unique, 0x177b00, 1) | inferred |
| 241 | 0x597760 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 242 | 0x597764 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 243 | 0x597764 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x597764 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7f, 4) | inferred |
| 245 | 0x597764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 246 | 0x597764 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x7f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x7f, 4) | inferred |
| 247 | 0x597764 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 248 | 0x597768 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 249 | 0x59776c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x59776c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 251 | 0x597770 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 252 | 0x597774 | if ((register, 0x108, 1)) goto (ram, 0x59783c, 1) |  | (ram, 0x59783c, 1), (register, 0x108, 1) | inferred |
| 253 | 0x597778 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 254 | 0x59777c | if ((register, 0x108, 1)) goto (ram, 0x59782c, 1) |  | (ram, 0x59782c, 1), (register, 0x108, 1) | inferred |
| 255 | 0x597780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x597780 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 257 | 0x597784 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x190, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x190, 4) | exact |
| 258 | 0x597788 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 259 | 0x59778c | if ((register, 0x105, 1)) goto (ram, 0x597884, 1) |  | (ram, 0x597884, 1), (register, 0x105, 1) | inferred |
| 260 | 0x597794 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 261 | 0x597794 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15d, 4) | inferred |
| 262 | 0x597794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 263 | 0x597794 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15d, 4) | inferred |
| 264 | 0x597794 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 265 | 0x597798 | *((unique, 0xc000, 8)) = (unique, 0x10000252, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000252, 4) | exact |
| 266 | 0x597798 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15f, 4) | inferred |
| 267 | 0x597798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 268 | 0x597798 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15f, 4) | inferred |
| 269 | 0x597798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 270 | 0x59779c | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 271 | 0x5977a4 | (unique, 0x2400, 1) = int_sless((const, 0x3e8, 2), (register, 0x4010, 2)) | (unique, 0x2400, 1) | (const, 0x3e8, 2), (register, 0x4010, 2) | inferred |
| 272 | 0x5977a4 | if ((unique, 0x2400, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x5977a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x5977a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 275 | 0x5977ac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 276 | 0x5977b0 | if ((register, 0x108, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x108, 1) | inferred |
| 277 | 0x5977b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 278 | 0x5977b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12a, 4) | inferred |
| 279 | 0x5977b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 280 | 0x5977b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x12a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x12a, 4) | inferred |
| 281 | 0x5977b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 282 | 0x5977b8 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 283 | 0x5977c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x5977c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 285 | 0x5977d0 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x91, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x91, 8), (const, 0x1, 8) | inferred |
| 286 | 0x5977d0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x5977d4 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 288 | 0x5977d4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 289 | 0x5977d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc1600000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc1600000, 4) | inferred |
| 290 | 0x5977dc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 291 | 0x5977e0 | if ((register, 0x100, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x100, 1) | inferred |
| 292 | 0x5977e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 293 | 0x5977ec | (unique, 0x10000287, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000287, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x5977ec | (register, 0x5000, 4) = cast((unique, 0x10000287, 4)) | (register, 0x5000, 4) | (unique, 0x10000287, 4) | inferred |
| 295 | 0x5977f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 296 | 0x5977f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x35b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x35b, 4) | inferred |
| 297 | 0x5977f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35b, 4) | inferred |
| 298 | 0x5977f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x35b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x35b, 4) | inferred |
| 299 | 0x5977f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 300 | 0x5977f4 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 301 | 0x5977fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x5977fc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 303 | 0x597804 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 304 | 0x597808 | if ((register, 0x100, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x100, 1) | inferred |
| 305 | 0x597814 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 306 | 0x597818 | (unique, 0x10000283, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (unique, 0x10000283, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 307 | 0x597818 | (register, 0x5000, 4) = cast((unique, 0x10000283, 4)) | (register, 0x5000, 4) | (unique, 0x10000283, 4) | inferred |
| 308 | 0x59781c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 309 | 0x59781c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ec, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ec, 4) | inferred |
| 310 | 0x59781c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ec, 4) | inferred |
| 311 | 0x59781c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ec, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ec, 4) | inferred |
| 312 | 0x59781c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 313 | 0x597820 | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |
| 314 | 0x597824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x597824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 316 | 0x597828 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 317 | 0x597828 | if ((unique, 0x31500, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x59782c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 319 | 0x59782c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 320 | 0x59782c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 321 | 0x597838 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 322 | 0x597838 | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x597838 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a6, 4) | inferred |
| 324 | 0x597838 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 325 | 0x597838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 326 | 0x597838 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 327 | 0x597838 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a6, 4) | inferred |
| 328 | 0x597838 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 329 | 0x59783c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x59783c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 331 | 0x597844 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 332 | 0x597848 | if ((register, 0x100, 1)) goto (ram, 0x597860, 1) |  | (ram, 0x597860, 1), (register, 0x100, 1) | inferred |
| 333 | 0x597854 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3cf5c28f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | inferred |
| 334 | 0x597858 | (unique, 0x10000266, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000266, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 335 | 0x597858 | (register, 0x5000, 4) = cast((unique, 0x10000266, 4)) | (register, 0x5000, 4) | (unique, 0x10000266, 4) | inferred |
| 336 | 0x59785c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 337 | 0x59785c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1cf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1cf, 4) | inferred |
| 338 | 0x59785c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 339 | 0x59785c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1cf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1cf, 4) | inferred |
| 340 | 0x59785c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 341 | 0x597860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 342 | 0x597860 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 343 | 0x597860 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 344 | 0x597860 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 345 | 0x597860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 346 | 0x597864 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 347 | 0x597868 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000252, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000252, 4) | inferred |
| 348 | 0x59786c | if ((register, 0x105, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (register, 0x105, 1) | inferred |
| 349 | 0x597870 | (unique, 0x1000026a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000026a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x597870 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 351 | 0x597870 | (register, 0x4008, 8) = cast((unique, 0x1000026a, 8)) | (register, 0x4008, 8) | (unique, 0x1000026a, 8) | inferred |
| 352 | 0x597880 | (ram, 0x597a10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x597a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 353 | 0x597880 | return  |  | (const, 0x0, 8) | inferred |
| 354 | 0x597880 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f4, 4) | inferred |
| 355 | 0x597880 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 356 | 0x597880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 357 | 0x597880 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 358 | 0x597880 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f4, 4) | inferred |
| 359 | 0x597880 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 360 | 0x597888 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x597888 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 362 | 0x59788c | (register, 0x5020, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x5020, 4) | (const, 0x3f59999a, 4) | inferred |
| 363 | 0x597894 | (unique, 0x2b00, 1) = float_less((const, 0x3f59999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f59999a, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x597894 | if ((unique, 0x2b00, 1)) goto (ram, 0x5975a8, 1) |  | (ram, 0x5975a8, 1), (unique, 0x2b00, 1) | inferred |
| 365 | 0x5978a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe19999a, 4) | inferred |
| 366 | 0x5978a4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 367 | 0x5978a4 | if ((unique, 0x177b00, 1)) goto (ram, 0x5978a8, 1) |  | (ram, 0x5978a8, 1), (unique, 0x177b00, 1) | inferred |
| 368 | 0x5978a4 | (unique, 0x10000256, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000256, 4) | (register, 0x5000, 4) | inferred |
| 369 | 0x5978a4 | (unique, 0x1000025a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000025a, 4) | (register, 0x5020, 4) | inferred |
| 370 | 0x5978a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 371 | 0x5978a8 | (register, 0x5000, 4) = phi((unique, 0x10000256, 4), (unique, 0x1000025a, 4)) | (register, 0x5000, 4) | (unique, 0x10000256, 4), (unique, 0x1000025a, 4) | inferred |
| 372 | 0x5978a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x196, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x196, 4) | inferred |
| 373 | 0x5978a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 374 | 0x5978a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x196, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x196, 4) | inferred |
| 375 | 0x5978a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 376 | 0x5978ac | branch((ram, 0x5975a8, 1)) |  | (ram, 0x5975a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x597534\n0x59754c"]
    BB1["Block 1\n0x59759c\n0x5975a4"]
    BB2["Block 2\n0x5975b4\n0x5975bc"]
    BB3["Block 3\n0x5975a8\n0x5975e8"]
    BB4["Block 4\n0x5975c0\n0x5975c8"]
    BB5["Block 5\n0x5975cc\n0x5975d4"]
    BB6["Block 6\n0x5975a8\n0x5975e0"]
    BB7["Block 7\n0x5975a8\n0x5975b0"]
    BB8["Block 8\n0x5975a8\n0x5975b0"]
    BB9["Block 9\n0x5975a8\n0x5975b0"]
    BB10["Block 10\n0x597550\n0x59757c"]
    BB11["Block 11\n0x5976f0\n0x597700"]
    BB12["Block 12\n0x597704\n0x59770c"]
    BB13["Block 13\n0x5976cc\n0x5976dc"]
    BB14["Block 14\n0x5976e0\n0x5976ec"]
    BB15["Block 15\n0x5977a0\n0x5977a4"]
    BB16["Block 16\n0x5977a8\n0x5977b0"]
    BB17["Block 17\n0x5977b4\n0x5977b8"]
    BB18["Block 18\n0x59776c\n0x597774"]
    BB19["Block 19\n0x59783c\n0x597848"]
    BB20["Block 20\n0x59784c\n0x59785c"]
    BB21["Block 21\n0x597860\n0x59786c"]
    BB22["Block 22\n0x597870\n0x597880"]
    BB23["Block 23\n0x597778\n0x59777c"]
    BB24["Block 24\n0x597780\n0x59778c"]
    BB25["Block 25\n0x597884\n0x597894"]
    BB26["Block 26\n0x597898\n0x5978a4"]
    BB27["Block 27\n0x5978a4\n0x5978a4"]
    BB28["Block 28\n0x5978a8\n0x5978ac"]
    BB29["Block 29\n0x597790\n0x59779c"]
    BB30["Block 30\n0x5976b0\n0x5976bc"]
    BB31["Block 31\n0x597824\n0x597828"]
    BB32["Block 32\n0x5975a8\n0x5975b0"]
    BB33["Block 33\n0x5976c0\n0x5976c8"]
    BB34["Block 34\n0x597748\n0x597750"]
    BB35["Block 35\n0x597754\n0x597760"]
    BB36["Block 36\n0x597760\n0x597760"]
    BB37["Block 37\n0x597764\n0x597768"]
    BB38["Block 38\n0x597684\n0x59768c"]
    BB39["Block 39\n0x5975a8\n0x5975b0"]
    BB40["Block 40\n0x597690\n0x59769c"]
    BB41["Block 41\n0x59782c\n0x597838"]
    BB42["Block 42\n0x5976a0\n0x5976a0"]
    BB43["Block 43\n0x59764c\n0x597658"]
    BB44["Block 44\n0x59765c\n0x597664"]
    BB45["Block 45\n0x597668\n0x597670"]
    BB46["Block 46\n0x597674\n0x597680"]
    BB47["Block 47\n0x597710\n0x59771c"]
    BB48["Block 48\n0x597720\n0x597728"]
    BB49["Block 49\n0x59772c\n0x597734"]
    BB50["Block 50\n0x597738\n0x597744"]
    BB51["Block 51\n0x59762c\n0x597638"]
    BB52["Block 52\n0x5977f8\n0x597808"]
    BB53["Block 53\n0x59780c\n0x597820"]
    BB54["Block 54\n0x59763c\n0x597648"]
    BB55["Block 55\n0x59760c\n0x597618"]
    BB56["Block 56\n0x59761c\n0x597628"]
    BB57["Block 57\n0x5975ec\n0x5975f8"]
    BB58["Block 58\n0x5977bc\n0x5977e0"]
    BB59["Block 59\n0x5977e4\n0x5977f4"]
    BB60["Block 60\n0x5975fc\n0x597608"]
    BB61["Block 61\n0x597580\n0x59758c"]
    BB62["Block 62\n0x5975a8\n0x5975b0"]
    BB63["Block 63\n0x597590\n0x597598"]
    BB64["Block 64\n0x5976a4\n0x5976ac"]
    BB65["Block 65\n0x5975a8\n0x5975b0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB65
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB65
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB65
    BB5 -->|"branch false"| BB65
    BB5 -->|"branch true"| BB65
    BB10 -->|"switch case"| BB61
    BB10 -->|"switch case"| BB57
    BB10 -->|"switch case"| BB55
    BB10 -->|"switch case"| BB51
    BB10 -->|"switch case"| BB47
    BB10 -->|"switch case"| BB43
    BB10 -->|"switch case"| BB38
    BB10 -->|"switch case"| BB34
    BB10 -->|"switch case"| BB30
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB11
    BB11 -->|"branch false"| BB65
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB65
    BB13 -->|"branch false"| BB65
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB65
    BB15 -->|"branch false"| BB65
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB65
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB65
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB65
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB41
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB65
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB65
    BB29 -->|"fallthrough"| BB65
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB65
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"branch false"| BB65
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB65
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB65
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB64
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB65
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB65
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB65
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB65
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB65
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB65
    BB54 -->|"fallthrough"| BB65
    BB55 -->|"branch false"| BB65
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB65
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB65
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB65
    BB60 -->|"fallthrough"| BB65
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB65
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597534 | 0x59754c | 0 | 2 |
| 1 | 0x59759c | 0x5975a4 | 1 | 2 |
| 2 | 0x5975b4 | 0x5975bc | 1 | 2 |
| 3 | 0x5975a8 | 0x5975e8 | 1 | 0 |
| 4 | 0x5975c0 | 0x5975c8 | 1 | 2 |
| 5 | 0x5975cc | 0x5975d4 | 1 | 2 |
| 6 | 0x5975a8 | 0x5975e0 | 1 | 0 |
| 7 | 0x5975a8 | 0x5975b0 | 1 | 0 |
| 8 | 0x5975a8 | 0x5975b0 | 1 | 0 |
| 9 | 0x5975a8 | 0x5975b0 | 1 | 0 |
| 10 | 0x597550 | 0x59757c | 1 | 13 |
| 11 | 0x5976f0 | 0x597700 | 1 | 2 |
| 12 | 0x597704 | 0x59770c | 1 | 1 |
| 13 | 0x5976cc | 0x5976dc | 1 | 2 |
| 14 | 0x5976e0 | 0x5976ec | 1 | 1 |
| 15 | 0x5977a0 | 0x5977a4 | 1 | 2 |
| 16 | 0x5977a8 | 0x5977b0 | 1 | 2 |
| 17 | 0x5977b4 | 0x5977b8 | 1 | 1 |
| 18 | 0x59776c | 0x597774 | 1 | 2 |
| 19 | 0x59783c | 0x597848 | 1 | 2 |
| 20 | 0x59784c | 0x59785c | 1 | 1 |
| 21 | 0x597860 | 0x59786c | 2 | 2 |
| 22 | 0x597870 | 0x597880 | 1 | 0 |
| 23 | 0x597778 | 0x59777c | 1 | 2 |
| 24 | 0x597780 | 0x59778c | 1 | 2 |
| 25 | 0x597884 | 0x597894 | 1 | 2 |
| 26 | 0x597898 | 0x5978a4 | 1 | 2 |
| 27 | 0x5978a4 | 0x5978a4 | 1 | 1 |
| 28 | 0x5978a8 | 0x5978ac | 2 | 1 |
| 29 | 0x597790 | 0x59779c | 1 | 1 |
| 30 | 0x5976b0 | 0x5976bc | 1 | 2 |
| 31 | 0x597824 | 0x597828 | 1 | 2 |
| 32 | 0x5975a8 | 0x5975b0 | 1 | 0 |
| 33 | 0x5976c0 | 0x5976c8 | 1 | 1 |
| 34 | 0x597748 | 0x597750 | 1 | 2 |
| 35 | 0x597754 | 0x597760 | 1 | 2 |
| 36 | 0x597760 | 0x597760 | 1 | 1 |
| 37 | 0x597764 | 0x597768 | 2 | 1 |
| 38 | 0x597684 | 0x59768c | 1 | 2 |
| 39 | 0x5975a8 | 0x5975b0 | 1 | 0 |
| 40 | 0x597690 | 0x59769c | 1 | 2 |
| 41 | 0x59782c | 0x597838 | 4 | 0 |
| 42 | 0x5976a0 | 0x5976a0 | 1 | 1 |
| 43 | 0x59764c | 0x597658 | 1 | 2 |
| 44 | 0x59765c | 0x597664 | 1 | 1 |
| 45 | 0x597668 | 0x597670 | 2 | 2 |
| 46 | 0x597674 | 0x597680 | 1 | 1 |
| 47 | 0x597710 | 0x59771c | 1 | 2 |
| 48 | 0x597720 | 0x597728 | 1 | 1 |
| 49 | 0x59772c | 0x597734 | 2 | 2 |
| 50 | 0x597738 | 0x597744 | 1 | 1 |
| 51 | 0x59762c | 0x597638 | 1 | 2 |
| 52 | 0x5977f8 | 0x597808 | 1 | 2 |
| 53 | 0x59780c | 0x597820 | 1 | 1 |
| 54 | 0x59763c | 0x597648 | 1 | 1 |
| 55 | 0x59760c | 0x597618 | 1 | 2 |
| 56 | 0x59761c | 0x597628 | 1 | 1 |
| 57 | 0x5975ec | 0x5975f8 | 1 | 2 |
| 58 | 0x5977bc | 0x5977e0 | 1 | 2 |
| 59 | 0x5977e4 | 0x5977f4 | 1 | 1 |
| 60 | 0x5975fc | 0x597608 | 1 | 1 |
| 61 | 0x597580 | 0x59758c | 1 | 2 |
| 62 | 0x5975a8 | 0x5975b0 | 1 | 0 |
| 63 | 0x597590 | 0x597598 | 1 | 1 |
| 64 | 0x5976a4 | 0x5976ac | 2 | 1 |
| 65 | 0x5975a8 | 0x5975b0 | 26 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x597534\n0x59754f"]
    BB1["Block 1\n0x597550\n0x59755f"]
    BB2["Block 2\n0x597560\n0x59757b"]
    BB3["Block 3\n0x59757c\n0x59757f"]
    BB4["Block 4\n0x597580\n0x59758f"]
    BB5["Block 5\n0x597590\n0x59759b"]
    BB6["Block 6\n0x59759c\n0x5975a7"]
    BB7["Block 7\n0x5975a8\n0x5975b3"]
    BB8["Block 8\n0x5975b4\n0x5975bf"]
    BB9["Block 9\n0x5975c0\n0x5975cb"]
    BB10["Block 10\n0x5975cc\n0x5975d7"]
    BB11["Block 11\n0x5975d8\n0x5975e3"]
    BB12["Block 12\n0x5975e4\n0x5975eb"]
    BB13["Block 13\n0x5975ec\n0x5975fb"]
    BB14["Block 14\n0x5975fc\n0x59760b"]
    BB15["Block 15\n0x59760c\n0x59761b"]
    BB16["Block 16\n0x59761c\n0x59762b"]
    BB17["Block 17\n0x59762c\n0x59763b"]
    BB18["Block 18\n0x59763c\n0x59764b"]
    BB19["Block 19\n0x59764c\n0x59765b"]
    BB20["Block 20\n0x59765c\n0x597667"]
    BB21["Block 21\n0x597668\n0x597673"]
    BB22["Block 22\n0x597674\n0x597683"]
    BB23["Block 23\n0x597684\n0x59768f"]
    BB24["Block 24\n0x597690\n0x59769f"]
    BB25["Block 25\n0x5976a0\n0x5976a3"]
    BB26["Block 26\n0x5976a4\n0x5976af"]
    BB27["Block 27\n0x5976b0\n0x5976bf"]
    BB28["Block 28\n0x5976c0\n0x5976cb"]
    BB29["Block 29\n0x5976cc\n0x5976df"]
    BB30["Block 30\n0x5976e0\n0x5976ef"]
    BB31["Block 31\n0x5976f0\n0x597703"]
    BB32["Block 32\n0x597704\n0x59770f"]
    BB33["Block 33\n0x597710\n0x59771f"]
    BB34["Block 34\n0x597720\n0x59772b"]
    BB35["Block 35\n0x59772c\n0x597737"]
    BB36["Block 36\n0x597738\n0x597747"]
    BB37["Block 37\n0x597748\n0x597753"]
    BB38["Block 38\n0x597754\n0x59776b"]
    BB39["Block 39\n0x59776c\n0x597777"]
    BB40["Block 40\n0x597778\n0x59777f"]
    BB41["Block 41\n0x597780\n0x59778f"]
    BB42["Block 42\n0x597790\n0x59779f"]
    BB43["Block 43\n0x5977a0\n0x5977a7"]
    BB44["Block 44\n0x5977a8\n0x5977b3"]
    BB45["Block 45\n0x5977b4\n0x5977bb"]
    BB46["Block 46\n0x5977bc\n0x5977e3"]
    BB47["Block 47\n0x5977e4\n0x5977f7"]
    BB48["Block 48\n0x5977f8\n0x59780b"]
    BB49["Block 49\n0x59780c\n0x597823"]
    BB50["Block 50\n0x597824\n0x59782b"]
    BB51["Block 51\n0x59782c\n0x59783b"]
    BB52["Block 52\n0x59783c\n0x59784b"]
    BB53["Block 53\n0x59784c\n0x59785f"]
    BB54["Block 54\n0x597860\n0x59786f"]
    BB55["Block 55\n0x597870\n0x597883"]
    BB56["Block 56\n0x597884\n0x597897"]
    BB57["Block 57\n0x597898\n0x5978af"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB37
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"COMPUTED JUMP"| BB33
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB37
    BB3 -->|"COMPUTED JUMP"| BB27
    BB3 -->|"COMPUTED JUMP"| BB39
    BB3 -->|"COMPUTED JUMP"| BB43
    BB3 -->|"COMPUTED JUMP"| BB29
    BB3 -->|"COMPUTED JUMP"| BB31
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB26
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
    BB13 -->|"CONDITIONAL JUMP"| BB46
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB7
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB7
    BB17 -->|"CONDITIONAL JUMP"| BB48
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB7
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB7
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB51
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB7
    BB27 -->|"CONDITIONAL JUMP"| BB50
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB51
    BB29 -->|"CONDITIONAL JUMP"| BB7
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB7
    BB31 -->|"CONDITIONAL JUMP"| BB7
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB7
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB7
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB7
    BB37 -->|"CONDITIONAL JUMP"| BB7
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB7
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB56
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB7
    BB43 -->|"CONDITIONAL JUMP"| BB7
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB7
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB7
    BB46 -->|"CONDITIONAL JUMP"| BB7
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB7
    BB48 -->|"CONDITIONAL JUMP"| BB7
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB7
    BB50 -->|"CONDITIONAL JUMP"| BB7
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB7
    BB54 -->|"FALL THROUGH"| BB55
    BB56 -->|"CONDITIONAL JUMP"| BB7
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597534 | 0x59754f | 7 |
| 1 | 0x597550 | 0x59755f | 4 |
| 2 | 0x597560 | 0x59757b | 7 |
| 3 | 0x59757c | 0x59757f | 1 |
| 4 | 0x597580 | 0x59758f | 4 |
| 5 | 0x597590 | 0x59759b | 3 |
| 6 | 0x59759c | 0x5975a7 | 3 |
| 7 | 0x5975a8 | 0x5975b3 | 3 |
| 8 | 0x5975b4 | 0x5975bf | 3 |
| 9 | 0x5975c0 | 0x5975cb | 3 |
| 10 | 0x5975cc | 0x5975d7 | 3 |
| 11 | 0x5975d8 | 0x5975e3 | 3 |
| 12 | 0x5975e4 | 0x5975eb | 2 |
| 13 | 0x5975ec | 0x5975fb | 4 |
| 14 | 0x5975fc | 0x59760b | 4 |
| 15 | 0x59760c | 0x59761b | 4 |
| 16 | 0x59761c | 0x59762b | 4 |
| 17 | 0x59762c | 0x59763b | 4 |
| 18 | 0x59763c | 0x59764b | 4 |
| 19 | 0x59764c | 0x59765b | 4 |
| 20 | 0x59765c | 0x597667 | 3 |
| 21 | 0x597668 | 0x597673 | 3 |
| 22 | 0x597674 | 0x597683 | 4 |
| 23 | 0x597684 | 0x59768f | 3 |
| 24 | 0x597690 | 0x59769f | 4 |
| 25 | 0x5976a0 | 0x5976a3 | 1 |
| 26 | 0x5976a4 | 0x5976af | 3 |
| 27 | 0x5976b0 | 0x5976bf | 4 |
| 28 | 0x5976c0 | 0x5976cb | 3 |
| 29 | 0x5976cc | 0x5976df | 5 |
| 30 | 0x5976e0 | 0x5976ef | 4 |
| 31 | 0x5976f0 | 0x597703 | 5 |
| 32 | 0x597704 | 0x59770f | 3 |
| 33 | 0x597710 | 0x59771f | 4 |
| 34 | 0x597720 | 0x59772b | 3 |
| 35 | 0x59772c | 0x597737 | 3 |
| 36 | 0x597738 | 0x597747 | 4 |
| 37 | 0x597748 | 0x597753 | 3 |
| 38 | 0x597754 | 0x59776b | 6 |
| 39 | 0x59776c | 0x597777 | 3 |
| 40 | 0x597778 | 0x59777f | 2 |
| 41 | 0x597780 | 0x59778f | 4 |
| 42 | 0x597790 | 0x59779f | 4 |
| 43 | 0x5977a0 | 0x5977a7 | 2 |
| 44 | 0x5977a8 | 0x5977b3 | 3 |
| 45 | 0x5977b4 | 0x5977bb | 2 |
| 46 | 0x5977bc | 0x5977e3 | 10 |
| 47 | 0x5977e4 | 0x5977f7 | 5 |
| 48 | 0x5977f8 | 0x59780b | 5 |
| 49 | 0x59780c | 0x597823 | 6 |
| 50 | 0x597824 | 0x59782b | 2 |
| 51 | 0x59782c | 0x59783b | 4 |
| 52 | 0x59783c | 0x59784b | 4 |
| 53 | 0x59784c | 0x59785f | 5 |
| 54 | 0x597860 | 0x59786f | 4 |
| 55 | 0x597870 | 0x597883 | 5 |
| 56 | 0x597884 | 0x597897 | 5 |
| 57 | 0x597898 | 0x5978af | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 24 | 29 |
| 10 | 30 |
| 30 | 31 |
| 30 | 33 |
| 10 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 10 | 38 |
| 38 | 40 |
| 10 | 41 |
| 40 | 42 |
| 10 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 10 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 10 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 10 | 55 |
| 55 | 56 |
| 10 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 10 | 61 |
| 61 | 63 |
| 10 | 64 |
| 0 | 65 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 13 | 0..12 | 61, 57, 55, 51, 47, 43, 38, 34, 30, 18, 15, 13, 11 | out_edges=13 |
| jump_table_candidate | 10 | 0x59757c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayTime | typedef Int16 sword |
| parameter | pSound | CAESound * |
| parameter | this | CAEWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5978b0, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5978b0, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    PlayMiniGunStopSound_callee["PlayMiniGunStopSound"]
    UpdateParameters -->|"call"| PlayMiniGunStopSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    PlayMiniGunStopSound_callee["PlayMiniGunStopSound"]
    UpdateParameters -->|"call"| PlayMiniGunStopSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    PlayChainsawStopSound_callee["PlayChainsawStopSound"]
    UpdateParameters -->|"call"| PlayChainsawStopSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x597600` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x597620` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x597640` | No | Yes | StopSoundAndForget |
| `PlayMiniGunStopSound` | `CAEWeaponAudioEntity` | `0x5978b0` | `0x597664` | No | No |  |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x597678` | No | Yes | StopSoundAndForget |
| `PlayMiniGunStopSound` | `CAEWeaponAudioEntity` | `0x5978b0` | `0x597728` | No | No |  |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x59773c` | No | Yes | StopSoundAndForget |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5977ec` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x597818` | No | No |  |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x597838` | No | Yes | StopSoundAndForget |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x597858` | No | No |  |
| `PlayChainsawStopSound` | `CAEWeaponAudioEntity` | `0x597a10` | `0x597880` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877428` | — | — | INDIRECTION | No | Yes |
| `0x8caeb0` | — | — | DATA | No | Yes |
| `0x9322c8` | — | — | DATA | No | Yes |
| `0x92f8e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | WRITE | Yes | Yes |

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
