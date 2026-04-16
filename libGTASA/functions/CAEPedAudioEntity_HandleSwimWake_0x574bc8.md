# Function: `HandleSwimWake`

> **Qualified Name:** `CAEPedAudioEntity::HandleSwimWake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574bc8` |
| **Signature** | `void HandleSwimWake(CAEPedAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x574bc8` .. `0x574d0b` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1616
DWARF DIE: 8af38e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleSwimWake(CAEPedAudioEntity * this, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x574bc8
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandleSwimWake(CAEPedAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntityAndPhysical @ 0x31cd50 | CAESoundManager
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAESound * | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
/* AEPedAudioEntity.cpp:1616
   DWARF DIE: 8af38e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleSwimWake(CAEPedAudioEntity * this, tAudioEvent AudioEvent)
    */

void __thiscall CAEPedAudioEntity::HandleSwimWake(CAEPedAudioEntity *this,tAudioEvent AudioEvent)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  Bool8 BVar2;
  Int16 IVar3;
  CPed *pPhysicalEntity;
  CMatrix *pCVar4;
  
                    /* Unresolved local var: float fEventVolume@[???] */
  IVar3 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical
                    (&AESoundManager,(Int16)AudioEvent,&this->super_CAEAudioEntity,
                     &this->m_pParentPed->super_CPhysical);
  if (IVar3 == 0) {
    BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
    if (BVar2 == '\0') {
      BVar2 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
      if (BVar2 != '\0') {
        return;
      }
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x27,2);
      return;
    }
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar4->tx;
    }
    CAESound::Initialise
              (this_00,2,3,&this->super_CAEAudioEntity,(CVector)*pRVar1,
               (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent] + -20.0,1.0,1.0,1.0,'\0'
               ,0,0.0,0);
    pPhysicalEntity = this->m_pParentPed;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.75;
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 0x84;
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
    CAESound::RegisterWithPhysicalEntity(this_00,(CEntity *)pPhysicalEntity);
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nLastSwimWakeTriggerTimeMs = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574be0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x574be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x574bf0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31cd50, 8), (unique, 0x1000008e, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3 | `0x574bf0` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x574bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x574bf0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x574bf0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x574bf0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x574bf0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x574bf8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x574bf8` | **CBRANCH** | `` | `(ram, 0x574cb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x574c0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000007e, 8), (const, 0x27, 2), (const...` | Direct function call |
| 12 | `0x574c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x574c0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x574c0c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x574c14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x574c14` | **CBRANCH** | `` | `(ram, 0x574cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x574c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x574c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x574c28` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x574c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x574c2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x574c2c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x574c2c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x574c2c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x574c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x574c34` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x574c34` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x574c34` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x574c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x574c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x574c40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x574c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x574c40` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x574c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x574c48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x574c48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001cf, 8), (unique, 0x100001d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x574c48` | **COPY** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001ef, 8)` | Direct copy/assignment of a value |
| 38 | `0x574c48` | **COPY** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001f7, 8)` | Direct copy/assignment of a value |
| 39 | `0x574c48` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x574c48` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x574c50` | **LOAD** | `(unique, 0x1000006f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 42 | `0x574c54` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 43 | `0x574c54` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x574c58` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 45 | `0x574c84` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 46 | `0x574c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x574c84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x574c84` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x574c84` | **CAST** | `(unique, 0x10000207, 12)` | `(unique, 0x1000006f, 12)` | Type cast without changing bit representation |
| 50 | `0x574c88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x574c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x574c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 53 | `0x574c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x574c90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x574c90` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x574c90` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x574c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x574c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x84, 2)` | Store value to memory address |
| 59 | `0x574c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x574c9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x574c9c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x574c9c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x10000106, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x574c9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000167, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x574ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 65 | `0x574ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x574ca0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x574ca0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x574ca0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x574ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x574ca4` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000213, 8)` | Direct function call |
| 71 | `0x574ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x574ca4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x574ca4` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x574cb4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000096, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x574cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x574cb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x574cb4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x574cb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x574cb8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x574cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 81 | `0x574cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x574cc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x574cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x574cc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 85 | `0x574cc8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 86 | `0x574cd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x574cd4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 88 | `0x574cd4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 89 | `0x574cd4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x574cd4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 91 | `0x574cd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x574ce0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 93 | `0x574ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x574ce0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x574ce0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x574ce8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x574ce8` | **CBRANCH** | `` | `(ram, 0x574cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x574d08` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000086, 8), (const, 0x27, 2), (const...` | Direct function call |
| 99 | `0x574d08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x574d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x574d08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 102 | `0x574d08` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x574d08` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 104 | `0x574d08` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 978 | 1022 | 44 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 83 | 414 | 331 |
| this_00 | (unique, 0x23700, 8) | ? | — | 160 | 996 | 836 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 299 | 889 | 590 |
| pRVar1 | (unique, 0x100001cf, 8) | ? | — | 299 | 1016 | 717 |
| pRVar1 | (unique, 0x100001d7, 8) | ? | — | 299 | 1017 | 718 |
| BVar2 | (register, 0x4000, 1) | ? | — | 42 | 45 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 210 | 213 | 3 |
| IVar3 | (register, 0x4000, 2) | ? | — | 31 | 34 | 3 |
| pPhysicalEntity | (register, 0x4008, 8) | ? | — | 162 | 1024 | 862 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 65 | 986 | 921 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x574c48 | LOAD@0x574c50 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x574bc8 | — |
| block_1 | BlockNode | B1 | 0x574bfc | — |
| block_2 | BlockNode | B2 | 0x574cd8 | — |
| block_3 | BlockNode | B3 | 0x574cec | — |
| block_4 | BlockNode | B4 | 0x574cc8 | — |
| block_5 | BlockNode | B5 | 0x574c18 | — |
| block_6 | BlockNode | B6 | 0x574c48 | — |
| block_7 | BlockNode | B7 | 0x574c48 | — |
| block_8 | BlockNode | B8 | 0x574cb8 | — |
| stmt_0 | StmtNode | load | 0x574be0 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x574be0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x574bf0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (ram, 0x31cd50, 8), (unique, 0x1000008e, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x574bf0 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x574bf0 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x574bf0 | 5 |
| expr_11 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x574bf0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x574bf0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x574bf0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x574bf8 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x574bf8 | 10 |
| expr_21 | ExprNode | None (ram, 0x574cb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | call | 0x574c0c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000007e, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x574c0c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x574c0c | 13 |
| expr_27 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x574c0c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x574c14 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x574c14 | 16 |
| expr_33 | ExprNode | None (ram, 0x574cd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x574c1c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x574c1c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x574c28 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x574c28 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b6, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x574c2c | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x574c2c | 22 |
| expr_45 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x574c2c | 23 |
| expr_47 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x574c2c | 24 |
| expr_49 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x574c2c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x574c34 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x574c34 | 27 |
| expr_55 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x574c34 | 28 |
| expr_57 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x574c34 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x574c3c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x574c40 | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x574c40 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x574c40 | 33 |
| expr_67 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x574c44 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x574c48 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x574c48 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x574c48 | 37 |
| expr_75 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x574c48 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x574c48 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x574c48 | 40 |
| expr_81 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x574c50 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006f, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x574c54 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x574c54 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (unique, 0x4b700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x574c58 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_90 | StmtNode | call | 0x574c84 | 45 |
| expr_91 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x3, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x574c84 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x574c84 | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x574c84 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x574c84 | 49 |
| expr_99 | ExprNode | (unique, 0x10000207, 12) (unique, 0x1000006f, 12) | — | — |
| stmt_100 | StmtNode | load | 0x574c88 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x574c88 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x574c90 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f400000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x574c90 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x574c90 | 54 |
| expr_109 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x574c90 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x574c90 | 56 |
| expr_113 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x574c90 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | store | 0x574c9c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x84, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x574c9c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x574c9c | 60 |
| expr_121 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xaa, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x574c9c | 61 |
| expr_123 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x574c9c | 62 |
| expr_125 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000106, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x574c9c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000167, 8), (const, 0x62, 8) | — | — |
| stmt_128 | StmtNode | store | 0x574ca0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x574ca0 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x574ca0 | 66 |
| expr_133 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x574ca0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x574ca0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x574ca0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | call | 0x574ca4 | 70 |
| expr_141 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000213, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x574ca4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x574ca4 | 72 |
| expr_145 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xae, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x574ca4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | call | 0x574cb4 | 74 |
| expr_149 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000096, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x574cb4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x574cb4 | 76 |
| expr_153 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x574cb4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x574cb8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x574cb8 | 79 |
| expr_159 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_160 | StmtNode | store | 0x574cc4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x574cc4 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x574cc4 | 82 |
| expr_165 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x574cc4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x574cc8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x574cc8 | 85 |
| expr_171 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_172 | StmtNode | return | 0x574cd4 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x574cd4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x574cd4 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x574cd4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x574cd4 | 90 |
| expr_181 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_182 | StmtNode | return | 0x574cd4 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x574ce0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x574ce0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x574ce0 | 94 |
| expr_189 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x574ce0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x574ce8 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x574ce8 | 97 |
| expr_195 | ExprNode | None (ram, 0x574cc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | call | 0x574d08 | 98 |
| expr_197 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000086, 8), (const, 0x27, 2), (const, 0... | — | — |
| stmt_198 | StmtNode | return | 0x574d08 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x574d08 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x574d08 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x574d08 | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xeb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x574d08 | 103 |
| expr_207 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x574d08 | 104 |
| expr_209 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x574be0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x574be0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x574bf0 | (register, 0x4000, 2) = (ram, 0x31cd50, 8)((unique, 0x1000008e, 8), (register, 0x4008, 2), (unique, 0x100001df, 8), (unique, 0x100001e7, 8)) | (register, 0x4000, 2) | (ram, 0x31cd50, 8), (unique, 0x1000008e, 8), (register, 0x4008, 2),... | inferred |
| 3 | 0x574bf0 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x574bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x574bf0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x574bf0 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 7 | 0x574bf0 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x574bf0 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x100001e7, 8) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 9 | 0x574bf8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 10 | 0x574bf8 | if ((unique, 0x31300, 1)) goto (ram, 0x574cb8, 1) |  | (ram, 0x574cb8, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x574c0c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000007e, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000007e, 8), (const, 0x27, 2), (con... | inferred |
| 12 | 0x574c0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x574c0c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x574c0c | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 15 | 0x574c14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x574c14 | if ((unique, 0x31500, 1)) goto (ram, 0x574cd8, 1) |  | (ram, 0x574cd8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x574c1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x574c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 19 | 0x574c28 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x574c28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b6, 8), (const, 0x10, 8) | inferred |
| 21 | 0x574c2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x574c2c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x574c2c | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x574c2c | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 25 | 0x574c2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x18, 8) | inferred |
| 26 | 0x574c34 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x574c34 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 28 | 0x574c34 | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 29 | 0x574c34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 30 | 0x574c3c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 31 | 0x574c40 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x574c40 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 33 | 0x574c40 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x574c44 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x574c48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x574c48 | (unique, 0x3b500, 8) = phi((unique, 0x100001cf, 8), (unique, 0x100001d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | inferred |
| 37 | 0x574c48 | (unique, 0x100001cf, 8) = copy((unique, 0x100001ef, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001ef, 8) | inferred |
| 38 | 0x574c48 | (unique, 0x100001d7, 8) = copy((unique, 0x100001f7, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001f7, 8) | inferred |
| 39 | 0x574c48 | (unique, 0x100001ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ef, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x574c48 | (unique, 0x100001f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f7, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x574c50 | (unique, 0x1000006f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 42 | 0x574c54 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 43 | 0x574c54 | (register, 0x4048, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4048, 4) | (unique, 0x4b700, 1) | inferred |
| 44 | 0x574c58 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc1a00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc1a00000, 4) | inferred |
| 45 | 0x574c84 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x3, 2), (unique, 0x100001ff, 8), (unique, 0x10000207, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 46 | 0x574c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 47 | 0x574c84 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa0, 4) | inferred |
| 48 | 0x574c84 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x574c84 | (unique, 0x10000207, 12) = cast((unique, 0x1000006f, 12)) | (unique, 0x10000207, 12) | (unique, 0x1000006f, 12) | inferred |
| 50 | 0x574c88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x574c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 52 | 0x574c90 | *((unique, 0xc000, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f400000, 4) | exact |
| 53 | 0x574c90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 54 | 0x574c90 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa5, 4) | inferred |
| 55 | 0x574c90 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x574c90 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 57 | 0x574c90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x28, 8) | inferred |
| 58 | 0x574c9c | *((unique, 0xbe00, 8)) = (const, 0x84, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x84, 2) | exact |
| 59 | 0x574c9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 60 | 0x574c9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaa, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaa, 4) | inferred |
| 61 | 0x574c9c | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x574c9c | (unique, 0x10000167, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x10, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000106, 8), (const, 0x10, 8) | inferred |
| 63 | 0x574c9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000167, 8), (const, 0x62, 8) | inferred |
| 64 | 0x574ca0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 65 | 0x574ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 66 | 0x574ca0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xac, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xac, 4) | inferred |
| 67 | 0x574ca0 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x574ca0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 69 | 0x574ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x18, 8) | inferred |
| 70 | 0x574ca4 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000213, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000213, 8) | inferred |
| 71 | 0x574ca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 72 | 0x574ca4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xae, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xae, 4) | inferred |
| 73 | 0x574ca4 | (unique, 0x10000213, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x574cb4 | (ram, 0x32f950, 8)((unique, 0x10000096, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000096, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x574cb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 76 | 0x574cb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb4, 4) | inferred |
| 77 | 0x574cb4 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 78 | 0x574cb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 79 | 0x574cb8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 80 | 0x574cc4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 81 | 0x574cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 82 | 0x574cc4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbc, 4) | inferred |
| 83 | 0x574cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 84 | 0x574cc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 85 | 0x574cc8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 86 | 0x574cd4 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x574cd4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 88 | 0x574cd4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 89 | 0x574cd4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x574cd4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 91 | 0x574cd4 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x574ce0 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x1000009e, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x1000009e, 8) | inferred |
| 93 | 0x574ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 94 | 0x574ce0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd2, 4) | inferred |
| 95 | 0x574ce0 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 96 | 0x574ce8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 97 | 0x574ce8 | if ((unique, 0x31300, 1)) goto (ram, 0x574cc8, 1) |  | (ram, 0x574cc8, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x574d08 | (ram, 0x31a280, 8)((unique, 0x10000086, 8), (const, 0x27, 2), (const, 0x2, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000086, 8), (const, 0x27, 2), (con... | inferred |
| 99 | 0x574d08 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x574d08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 101 | 0x574d08 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 102 | 0x574d08 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xeb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xeb, 4) | inferred |
| 103 | 0x574d08 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 104 | 0x574d08 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x574bc8\n0x574bf8"]
    BB1["Block 1\n0x574bfc\n0x574c14"]
    BB2["Block 2\n0x574cd8\n0x574ce8"]
    BB3["Block 3\n0x574cec\n0x574d08"]
    BB4["Block 4\n0x574cc8\n0x574cd4"]
    BB5["Block 5\n0x574c18\n0x574c48"]
    BB6["Block 6\n0x574c48\n0x574c48"]
    BB7["Block 7\n0x574c48\n0x574cb4"]
    BB8["Block 8\n0x574cb8\n0x574cd4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574bc8 | 0x574bf8 | 0 | 2 |
| 1 | 0x574bfc | 0x574c14 | 1 | 2 |
| 2 | 0x574cd8 | 0x574ce8 | 1 | 2 |
| 3 | 0x574cec | 0x574d08 | 1 | 0 |
| 4 | 0x574cc8 | 0x574cd4 | 1 | 0 |
| 5 | 0x574c18 | 0x574c48 | 1 | 2 |
| 6 | 0x574c48 | 0x574c48 | 1 | 1 |
| 7 | 0x574c48 | 0x574cb4 | 2 | 1 |
| 8 | 0x574cb8 | 0x574cd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x574bc8\n0x574bfb"]
    BB1["Block 1\n0x574bfc\n0x574c17"]
    BB2["Block 2\n0x574c18\n0x574cb7"]
    BB3["Block 3\n0x574cb8\n0x574cc7"]
    BB4["Block 4\n0x574cc8\n0x574cd7"]
    BB5["Block 5\n0x574cd8\n0x574ceb"]
    BB6["Block 6\n0x574cec\n0x574d0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x574bc8 | 0x574bfb | 13 |
| 1 | 0x574bfc | 0x574c17 | 7 |
| 2 | 0x574c18 | 0x574cb7 | 40 |
| 3 | 0x574cb8 | 0x574cc7 | 4 |
| 4 | 0x574cc8 | 0x574cd7 | 4 |
| 5 | 0x574cd8 | 0x574ceb | 5 |
| 6 | 0x574cec | 0x574d0b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd50, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf80, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleSwimWake["HandleSwimWake"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandleSwimWake
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    HandleSwimWake -->|"call"| AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleSwimWake -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    HandleSwimWake -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandleSwimWake -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandleSwimWake -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    HandleSwimWake -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandleSwimWake -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x31cd50` | `0x574bf0` | No | Yes | AreSoundsOfThisEventPlayingForThisEntityAndPhysical |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x574c0c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x574c84` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x574ca4` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x574cb4` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x574ce0` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x574d08` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876710` | — | — | INDIRECTION | No | Yes |
| `0x8c7928` | — | — | DATA | No | Yes |
| `0x573510` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | WRITE | Yes | Yes |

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
