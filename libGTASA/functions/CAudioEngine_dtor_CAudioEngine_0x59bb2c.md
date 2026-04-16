# Function: `~CAudioEngine`

> **Qualified Name:** `CAudioEngine::~CAudioEngine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bb2c` |
| **Signature** | `void ~CAudioEngine(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x59bb2c` .. `0x59bbdb` |

## Function Metadata

**Comment:**

AudioEngine.h:130
DWARF DIE: 93b1eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAudioEngine(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bb2c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ~CAudioEngine(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: ~CAETwinLoopSoundEntity @ 0x31e210 | CAETwinLoopSoundEntity
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.h:130
   DWARF DIE: 93b1eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAudioEngine(CAudioEngine * this) */

void __thiscall CAudioEngine::~CAudioEngine(CAudioEngine *this)

{
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_GlobalDoorAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_GlobalDoorAudioEntity).super_CAEAudioEntity.ScratchSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_PedlessSpeechAudioEntity).super_CAEPedSpeechAudioEntity.super_CAEAudioEntity.
  _vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_PedlessSpeechAudioEntity).super_CAEPedSpeechAudioEntity.
                       super_CAEAudioEntity.ScratchSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_CollisionAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_CollisionAudioEntity).super_CAEAudioEntity.ScratchSound);
                    /* Begin: inline void ~CAEScriptAudioEntity(CAEScriptAudioEntity * this) */
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_ScriptAudioEntity).m_ExplosionAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  (this->m_ScriptAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f708;
  CAESound::~CAESound(&(this->m_ScriptAudioEntity).m_ExplosionAudioEntity.super_CAEAudioEntity.
                       ScratchSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_ScriptAudioEntity).m_DoorAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_ScriptAudioEntity).m_DoorAudioEntity.super_CAEAudioEntity.
                       ScratchSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_ScriptAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_ScriptAudioEntity).super_CAEAudioEntity.ScratchSound);
                    /* Begin: inline void ~CAEFrontendAudioEntity(CAEFrontendAudioEntity * this) */
  (this->m_FrontendAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f608;
  CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity
            (&(this->m_FrontendAudioEntity).m_RadioTuneSoundInPause);
  CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity(&(this->m_FrontendAudioEntity).m_RadioTuneSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_FrontendAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_FrontendAudioEntity).super_CAEAudioEntity.ScratchSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bb48` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x2eb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59bb48` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59bb48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x10000311, 8)` | Store value to memory address |
| 4 | `0x59bb50` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59bb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2eb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59bb50` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59bb50` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59bb50` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 9 | `0x59bb54` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x24100, 8)` | Direct function call |
| 10 | `0x59bb5c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x2d50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59bb5c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59bb5c` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x59bb5c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59bb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x10000319, 8)` | Store value to memory address |
| 15 | `0x59bb60` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59bb60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2d50, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59bb60` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59bb60` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59bb60` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59bb60` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 21 | `0x59bb64` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x24100, 8)` | Direct function call |
| 22 | `0x59bb68` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59bb68` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59bb68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59bb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000321, 8)` | Store value to memory address |
| 26 | `0x59bb6c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x59bb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59bb6c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59bb6c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x59bb6c` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 31 | `0x59bb70` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x59bb7c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59bb7c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100000f9, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59bb7c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x59bb7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59bb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000329, 8)` | Store value to memory address |
| 37 | `0x59bb80` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59bb80` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x59bb80` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x59bb80` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x59bb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x59bb80` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 43 | `0x59bb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x10000331, 8)` | Store value to memory address |
| 44 | `0x59bb88` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x92f708, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x59bb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59bb88` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x59bb88` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x59bb88` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 49 | `0x59bb8c` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x59bb90` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x59bb90` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000131, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x59bb90` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59bb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59bb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x10000339, 8)` | Store value to memory address |
| 55 | `0x59bb94` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59bb94` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59bb94` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x59bb94` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59bb94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x59bb94` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 61 | `0x59bb98` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x59bb9c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x59bb9c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x59bb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000259, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59bba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x10000341, 8)` | Store value to memory address |
| 66 | `0x59bba0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x59bba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x59bba0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59bba0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x59bba0` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 71 | `0x59bba4` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x59bbb0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x59bbb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000179, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x59bbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x10000349, 8)` | Store value to memory address |
| 75 | `0x59bbb8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x92f608, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x59bbb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x59bbb8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x59bbb8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x59bbb8` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 80 | `0x59bbbc` | **CALL** | `` | `(ram, 0x31e210, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x59bbc0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x59bbc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000199, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x59bbc4` | **CALL** | `` | `(ram, 0x31e210, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x59bbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x10000351, 8)` | Store value to memory address |
| 85 | `0x59bbc8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x59bbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x59bbc8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x59bbc8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x59bbc8` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 90 | `0x59bbd0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x59bbd0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x59bbd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000291, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x59bbd8` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 94 | `0x59bbd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 290 | 326 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 18

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59bb2c | — |
| stmt_0 | StmtNode | assignment | 0x59bb48 | 0 |
| expr_1 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x2eb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59bb48 | 1 |
| expr_3 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59bb48 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c9, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x59bb50 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x10000311, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59bb50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59bb50 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2eb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59bb50 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59bb50 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59bb50 | 8 |
| expr_17 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000051, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59bb54 | 9 |
| expr_19 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59bb5c | 10 |
| expr_21 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x2d50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59bb5c | 11 |
| expr_23 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59bb5c | 12 |
| expr_25 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59bb5c | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a9, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x59bb60 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x10000319, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59bb60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59bb60 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2d50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59bb60 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59bb60 | 18 |
| expr_37 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59bb60 | 19 |
| expr_39 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59bb60 | 20 |
| expr_41 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000059, 8) | — | — |
| stmt_42 | StmtNode | call | 0x59bb64 | 21 |
| expr_43 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59bb68 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59bb68 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59bb68 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f9, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | store | 0x59bb6c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000321, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59bb6c | 26 |
| expr_53 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59bb6c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59bb6c | 28 |
| expr_57 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59bb6c | 29 |
| expr_59 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59bb6c | 30 |
| expr_61 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000061, 8) | — | — |
| stmt_62 | StmtNode | call | 0x59bb70 | 31 |
| expr_63 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59bb7c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59bb7c | 33 |
| expr_67 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000f9, 8), (const, 0x210, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x59bb7c | 34 |
| expr_69 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59bb7c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c9, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | store | 0x59bb80 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000329, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59bb80 | 37 |
| expr_75 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59bb80 | 38 |
| expr_77 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59bb80 | 39 |
| expr_79 | ExprNode | (unique, 0x10000119, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59bb80 | 40 |
| expr_81 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59bb80 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x210, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59bb80 | 42 |
| expr_85 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000069, 8) | — | — |
| stmt_86 | StmtNode | store | 0x59bb88 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x10000331, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59bb88 | 44 |
| expr_89 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x92f708, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59bb88 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59bb88 | 46 |
| expr_93 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59bb88 | 47 |
| expr_95 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59bb88 | 48 |
| expr_97 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000091, 8) | — | — |
| stmt_98 | StmtNode | call | 0x59bb8c | 49 |
| expr_99 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x59bb90 | 50 |
| expr_101 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x59bb90 | 51 |
| expr_103 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000131, 8), (const, 0x170, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59bb90 | 52 |
| expr_105 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59bb90 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d9, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | store | 0x59bb94 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x10000339, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59bb94 | 55 |
| expr_111 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59bb94 | 56 |
| expr_113 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59bb94 | 57 |
| expr_115 | ExprNode | (unique, 0x10000151, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x59bb94 | 58 |
| expr_117 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59bb94 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x170, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x59bb94 | 60 |
| expr_121 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000071, 8) | — | — |
| stmt_122 | StmtNode | call | 0x59bb98 | 61 |
| expr_123 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x59bb9c | 62 |
| expr_125 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59bb9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x59bb9c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000259, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | store | 0x59bba0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x10000341, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59bba0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59bba0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59bba0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59bba0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x59bba0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000079, 8) | — | — |
| stmt_142 | StmtNode | call | 0x59bba4 | 71 |
| expr_143 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59bbb0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59bbb0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000179, 8), (const, 0x180, 8) | — | — |
| stmt_148 | StmtNode | store | 0x59bbb8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x10000349, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x59bbb8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x92f608, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59bbb8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59bbb8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59bbb8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59bbb8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000089, 8) | — | — |
| stmt_160 | StmtNode | call | 0x59bbbc | 80 |
| expr_161 | ExprNode | None (ram, 0x31e210, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x59bbc0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x59bbc0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000199, 8), (const, 0xb8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x59bbc4 | 83 |
| expr_167 | ExprNode | None (ram, 0x31e210, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | store | 0x59bbc8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x10000351, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x59bbc8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x59bbc8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x59bbc8 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59bbc8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59bbc8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000081, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x59bbd0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x59bbd0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x59bbd0 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000291, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | call | 0x59bbd8 | 93 |
| expr_187 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | return | 0x59bbd8 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bb48 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x2eb0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x2eb0, 8) | inferred |
| 1 | 0x59bb48 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 2 | 0x59bb48 | (unique, 0x24100, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c9, 8), (const, 0x10, 8) | inferred |
| 3 | 0x59bb50 | *((unique, 0x100001d9, 8)) = (unique, 0x10000311, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x10000311, 8) | exact |
| 4 | 0x59bb50 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 5 | 0x59bb50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2eb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2eb0, 8) | inferred |
| 6 | 0x59bb50 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 7 | 0x59bb50 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x59bb50 | (unique, 0x10000311, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000051, 8) | inferred |
| 9 | 0x59bb54 | (ram, 0x326db0, 8)((unique, 0x24100, 8)) |  | (ram, 0x326db0, 8), (unique, 0x24100, 8) | inferred |
| 10 | 0x59bb5c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d50, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x2d50, 8) | inferred |
| 11 | 0x59bb5c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 12 | 0x59bb5c | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 13 | 0x59bb5c | (unique, 0x24100, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a9, 8), (const, 0x10, 8) | inferred |
| 14 | 0x59bb60 | *((unique, 0x100002b9, 8)) = (unique, 0x10000319, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x10000319, 8) | exact |
| 15 | 0x59bb60 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 16 | 0x59bb60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2d50, 8) | inferred |
| 17 | 0x59bb60 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x59bb60 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 19 | 0x59bb60 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 20 | 0x59bb60 | (unique, 0x10000319, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000059, 8) | inferred |
| 21 | 0x59bb64 | (ram, 0x326db0, 8)((unique, 0x24100, 8)) |  | (ram, 0x326db0, 8), (unique, 0x24100, 8) | inferred |
| 22 | 0x59bb68 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 23 | 0x59bb68 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59bb68 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f9, 8), (const, 0x10, 8) | inferred |
| 25 | 0x59bb6c | *((unique, 0x10000209, 8)) = (unique, 0x10000321, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000321, 8) | exact |
| 26 | 0x59bb6c | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 27 | 0x59bb6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 28 | 0x59bb6c | (unique, 0x100000f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x59bb6c | (unique, 0x10000209, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x59bb6c | (unique, 0x10000321, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000061, 8) | inferred |
| 31 | 0x59bb70 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x59bb7c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 33 | 0x59bb7c | (unique, 0x10000211, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x210, 8)) | (unique, 0x10000211, 8) | (unique, 0x100000f9, 8), (const, 0x210, 8) | inferred |
| 34 | 0x59bb7c | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 35 | 0x59bb7c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c9, 8), (const, 0x10, 8) | inferred |
| 36 | 0x59bb80 | *((unique, 0x10000221, 8)) = (unique, 0x10000329, 8) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000329, 8) | exact |
| 37 | 0x59bb80 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 38 | 0x59bb80 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 39 | 0x59bb80 | (unique, 0x10000119, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x59bb80 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 41 | 0x59bb80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x210, 8) | inferred |
| 42 | 0x59bb80 | (unique, 0x10000329, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000069, 8) | inferred |
| 43 | 0x59bb88 | *((unique, 0x10000231, 8)) = (unique, 0x10000331, 8) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x10000331, 8) | exact |
| 44 | 0x59bb88 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x92f708, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x92f708, 8) | inferred |
| 45 | 0x59bb88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 46 | 0x59bb88 | (unique, 0x10000129, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 47 | 0x59bb88 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 48 | 0x59bb88 | (unique, 0x10000331, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000091, 8) | inferred |
| 49 | 0x59bb8c | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x59bb90 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 51 | 0x59bb90 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x170, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000131, 8), (const, 0x170, 8) | inferred |
| 52 | 0x59bb90 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 53 | 0x59bb90 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d9, 8), (const, 0x10, 8) | inferred |
| 54 | 0x59bb94 | *((unique, 0x10000249, 8)) = (unique, 0x10000339, 8) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x10000339, 8) | exact |
| 55 | 0x59bb94 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 56 | 0x59bb94 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 57 | 0x59bb94 | (unique, 0x10000151, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x59bb94 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 59 | 0x59bb94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x170, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x170, 8) | inferred |
| 60 | 0x59bb94 | (unique, 0x10000339, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000071, 8) | inferred |
| 61 | 0x59bb98 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x59bb9c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 63 | 0x59bb9c | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 64 | 0x59bb9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000259, 8), (const, 0x10, 8) | inferred |
| 65 | 0x59bba0 | *((unique, 0x10000269, 8)) = (unique, 0x10000341, 8) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x10000341, 8) | exact |
| 66 | 0x59bba0 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 67 | 0x59bba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 68 | 0x59bba0 | (unique, 0x10000171, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 69 | 0x59bba0 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 70 | 0x59bba0 | (unique, 0x10000341, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000079, 8) | inferred |
| 71 | 0x59bba4 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x59bbb0 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 73 | 0x59bbb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (unique, 0x10000179, 8), (const, 0x180, 8) | inferred |
| 74 | 0x59bbb8 | *((unique, 0x10000279, 8)) = (unique, 0x10000349, 8) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x10000349, 8) | exact |
| 75 | 0x59bbb8 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x92f608, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x92f608, 8) | inferred |
| 76 | 0x59bbb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 77 | 0x59bbb8 | (unique, 0x10000191, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 78 | 0x59bbb8 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 79 | 0x59bbb8 | (unique, 0x10000349, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000089, 8) | inferred |
| 80 | 0x59bbbc | (ram, 0x31e210, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e210, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x59bbc0 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 82 | 0x59bbc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000199, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000199, 8), (const, 0xb8, 8) | inferred |
| 83 | 0x59bbc4 | (ram, 0x31e210, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e210, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x59bbc8 | *((unique, 0x10000289, 8)) = (unique, 0x10000351, 8) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x10000351, 8) | exact |
| 85 | 0x59bbc8 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 86 | 0x59bbc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 87 | 0x59bbc8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 88 | 0x59bbc8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 89 | 0x59bbc8 | (unique, 0x10000351, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000081, 8) | inferred |
| 90 | 0x59bbd0 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 91 | 0x59bbd0 | (unique, 0x10000291, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 92 | 0x59bbd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000291, 8), (const, 0x10, 8) | inferred |
| 93 | 0x59bbd8 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x59bbd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bb2c\n0x59bbd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bb2c | 0x59bbd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bb2c\n0x59bbdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bb2c | 0x59bbdb | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001d9, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| call_arg | callee: (ram, 0x31e210, 8) |
| call_arg | callee: (ram, 0x31e210, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAudioEngine["~CAudioEngine"]
    _CAESound_callee["~CAESound"]
    _CAudioEngine -->|"call"| _CAESound_callee
    _CAESound_callee["~CAESound"]
    _CAudioEngine -->|"call"| _CAESound_callee
    _CAESound_callee["~CAESound"]
    _CAudioEngine -->|"call"| _CAESound_callee
    _CAESound_callee["~CAESound"]
    _CAudioEngine -->|"call"| _CAESound_callee
    _CAESound_callee["~CAESound"]
    _CAudioEngine -->|"call"| _CAESound_callee
    _CAESound_callee["~CAESound"]
    _CAudioEngine -->|"call"| _CAESound_callee
    _CAETwinLoopSoundEntity_callee["~CAETwinLoopSoundEntity"]
    _CAudioEngine -->|"call"| _CAETwinLoopSoundEntity_callee
    _CAETwinLoopSoundEntity_callee["~CAETwinLoopSoundEntity"]
    _CAudioEngine -->|"call"| _CAETwinLoopSoundEntity_callee
    _CAESound_callee["~CAESound"]
    _CAudioEngine -->|"call"| _CAESound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59bb54` | No | Yes | ~CAESound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59bb64` | No | Yes | ~CAESound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59bb70` | No | Yes | ~CAESound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59bb8c` | No | Yes | ~CAESound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59bb98` | No | Yes | ~CAESound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59bba4` | No | Yes | ~CAESound |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x31e210` | `0x59bbbc` | No | Yes | ~CAETwinLoopSoundEntity |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x31e210` | `0x59bbc4` | No | Yes | ~CAETwinLoopSoundEntity |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59bbd8` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d8b0` | — | — | DATA | No | Yes |
| `0x877780` | — | — | INDIRECTION | No | Yes |
| `0x8cb258` | — | — | DATA | No | Yes |
| `0x334864` | _GLOBAL__sub_I_AudioEngine.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAudioEngine::~CAudioEngine | CAudioEngine | WRITE | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

