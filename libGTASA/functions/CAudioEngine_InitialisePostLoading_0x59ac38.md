# Function: `InitialisePostLoading`

> **Qualified Name:** `CAudioEngine::InitialisePostLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ac38` |
| **Signature** | `void InitialisePostLoading(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x59ac38` .. `0x59ae1b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:185
DWARF DIE: 93c859
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitialisePostLoading(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ac38
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void InitialisePostLoading(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * CALLEE: Service @ 0x59a900 | CAudioEngine
 * CALLEE: InitialisePostLoading @ 0x31c440 | CAECollisionAudioEntity
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CPhysical @ 0x327610 | CPhysical
 * CALLEE: Initialise @ 0x31aa00 | CAEWeaponAudioEntity
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: Service @ 0x319fb0 | CAEAudioHardware
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:185
   DWARF DIE: 93c859
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitialisePostLoading(CAudioEngine * this) */

void __thiscall CAudioEngine::InitialisePostLoading(CAudioEngine *this)

{
  Bool8 BVar1;
  CAEGlobalWeaponAudioEntity *this_00;
  CPhysical *this_01;
  
                    /* Unresolved local var: int lastPump@[???] */
  CAEFrontendAudioEntity::AddAudioEvent(&this->m_FrontendAudioEntity,0x33,0.0,1.0);
  Service(&AudioEngine);
  CAECollisionAudioEntity::InitialisePostLoading(&this->m_CollisionAudioEntity);
  this_00 = operator_new(200);
                    /* Begin: inline void CAEGlobalWeaponAudioEntity(CAEGlobalWeaponAudioEntity *
                       this)
                       Begin: inline void CAEWeaponAudioEntity(CAEWeaponAudioEntity * this) */
  (this_00->super_CAEWeaponAudioEntity).super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  (this_00->super_CAEWeaponAudioEntity).m_nLastWeaponPlaneFrequencyIndex = '\0';
  (this_00->super_CAEWeaponAudioEntity).m_bMiniGunSpinActive = '\0';
  (this_00->super_CAEWeaponAudioEntity).m_bMiniGunFireActive = '\0';
  (this_00->super_CAEWeaponAudioEntity).m_pFlameThrowerIdleGasLoopSound = (CAESound *)0x0;
  (this_00->super_CAEWeaponAudioEntity).m_nLastChainsawEventTimeMs = 0;
  (this_00->super_CAEWeaponAudioEntity).m_nLastGunFireTimeMs = 0;
  (this_00->super_CAEWeaponAudioEntity).m_nLastFireExtFireTimeMs = 0;
  (this_00->super_CAEWeaponAudioEntity).m_nLastMiniGunFireTimeMs = 0;
  (this_00->super_CAEWeaponAudioEntity).m_nLastFlameThrowerFireTimeMs = 0;
  (this_00->super_CAEWeaponAudioEntity).m_nLastSprayCanFireTimeMs = 0;
  (this_00->super_CAEWeaponAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f620;
  this_00->m_nLastMissileFrequencyIndex = '\0';
  this_01 = operator_new(0x198);
  CPhysical::CPhysical(this_01);
  this_00->m_pGunFirePhysical = this_01;
  this->m_pGlobalWeaponAudioEntity = this_00;
  CAEWeaponAudioEntity::Initialise(&this_00->super_CAEWeaponAudioEntity);
  OS_TimeMS();
  while (((((BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2), BVar1 == '\0' ||
            (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x1b,3), BVar1 == '\0'))
           || (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13),
              BVar1 == '\0')) ||
          ((((BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0,0x29), BVar1 == '\0' ||
             (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0), BVar1 == '\0'))
            || ((BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x34,4), BVar1 == '\0'
                || ((BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5),
                    BVar1 == '\0' ||
                    (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x33,0x1f),
                    BVar1 == '\0')))))) ||
           (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x69,6), BVar1 == '\0'))))
         || (((BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x4a,0x11),
              BVar1 == '\0' ||
              (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x80,0x20),
              BVar1 == '\0')) ||
             (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0xd,0x12), BVar1 == '\0')
             )))) {
    OS_ThreadSleep(20000);
    CAEAudioHardware::Service(&AEAudioHardware);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ac4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ac5c` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x33, 4), (const, 0...` | Direct function call |
| 2 | `0x59ac68` | **CALL** | `` | `(ram, 0x59a900, 8), (unique, 0x10000152, 8)` | Direct function call |
| 3 | `0x59ac68` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59ac6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59ac70` | **CALL** | `` | `(ram, 0x31c440, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x59ac78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xc8, 8)` | Direct function call |
| 7 | `0x59ac80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x59ac80` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59ac80` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59ac80` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100001fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59ac80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59ac84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x59ac84` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59ac84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x59ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x59ac88` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59ac88` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59ac88` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59ac88` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x59ac9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x59ac9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x59ac9c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59ac9c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100001aa, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59ac9c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x59ac9c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x59ac9c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59ac9c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59ac9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x59aca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x59aca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59aca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x59aca4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x59aca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x59aca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x100002e2, 8)` | Store value to memory address |
| 43 | `0x59aca8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x92f620, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59aca8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x59aca8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59aca8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x59aca8` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 48 | `0x59acac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x59acac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59acb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x198, 8)` | Direct function call |
| 51 | `0x59acb8` | **CALL** | `` | `(ram, 0x327610, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x59acc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x59acc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59acc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 55 | `0x59acc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2d48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59acc8` | **CALL** | `` | `(ram, 0x31aa00, 8), (unique, 0x100002ea, 8)` | Direct function call |
| 57 | `0x59acc8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x59accc` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 59 | `0x59acd8` | **BRANCH** | `` | `(ram, 0x59acec, 1)` | Unconditional jump to target address |
| 60 | `0x59ace0` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x4e20, 4)` | Direct function call |
| 61 | `0x59ace8` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 62 | `0x59ace8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x59acf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000f2, 8), (const, 0x27, 2), (const...` | Direct function call |
| 64 | `0x59acf8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59ad00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x59ad00` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x59ad10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000fa, 8), (const, 0x1b, 2), (const...` | Direct function call |
| 68 | `0x59ad10` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59ad18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x59ad18` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x59ad28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000102, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 72 | `0x59ad28` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x59ad30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x59ad30` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x59ad40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000010a, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 76 | `0x59ad40` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x59ad48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x59ad48` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x59ad58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000112, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 80 | `0x59ad58` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x59ad60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x59ad60` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x59ad70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000011a, 8), (const, 0x34, 2), (const...` | Direct function call |
| 84 | `0x59ad70` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x59ad78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x59ad78` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x59ad88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000122, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 88 | `0x59ad88` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x59ad90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x59ad90` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x59ada0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000012a, 8), (const, 0x33, 2), (const...` | Direct function call |
| 92 | `0x59ada0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x59ada8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x59ada8` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x59adb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000132, 8), (const, 0x69, 2), (const...` | Direct function call |
| 96 | `0x59adb8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x59adc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x59adc0` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x59add0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000013a, 8), (const, 0x4a, 2), (const...` | Direct function call |
| 100 | `0x59add0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x59add8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x59add8` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x59ade8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000142, 8), (const, 0x80, 2), (const...` | Direct function call |
| 104 | `0x59ade8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x59adf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x59adf0` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x59ae00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0xd, 2), (const,...` | Direct function call |
| 108 | `0x59ae00` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x59ae08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x59ae08` | **CBRANCH** | `` | `(ram, 0x59acdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x59ae18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 100 | 106 | 6 |
| BVar1 | (register, 0x4000, 1) | ? | — | 121 | 124 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 132 | 135 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 141 | 144 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 151 | 154 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 161 | 164 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 170 | 173 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 179 | 182 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 190 | 193 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 201 | 204 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 210 | 213 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 219 | 222 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 228 | 231 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 60 | 1055 | 995 |
| this | (register, 0x4000, 8) | ? | — | 1001 | 1020 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 47

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ac38 | — |
| block_1 | BlockNode | B1 | 0x59acec | — |
| block_2 | BlockNode | B2 | 0x59ad04 | — |
| block_3 | BlockNode | B3 | 0x59ad1c | — |
| block_4 | BlockNode | B4 | 0x59ad34 | — |
| block_5 | BlockNode | B5 | 0x59ad4c | — |
| block_6 | BlockNode | B6 | 0x59ad64 | — |
| block_7 | BlockNode | B7 | 0x59ad7c | — |
| block_8 | BlockNode | B8 | 0x59ad94 | — |
| block_9 | BlockNode | B9 | 0x59adac | — |
| block_10 | BlockNode | B10 | 0x59adc4 | — |
| block_11 | BlockNode | B11 | 0x59addc | — |
| block_12 | BlockNode | B12 | 0x59adf4 | — |
| block_13 | BlockNode | B13 | 0x59acdc | — |
| block_14 | BlockNode | B14 | 0x59ae0c | — |
| stmt_0 | StmtNode | assignment | 0x59ac4c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ac5c | 1 |
| expr_3 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x33, 4), (const, 0x0,... | — | — |
| stmt_4 | StmtNode | call | 0x59ac68 | 2 |
| expr_5 | ExprNode | None (ram, 0x59a900, 8), (unique, 0x10000152, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ac68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59ac6c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x59ac70 | 5 |
| expr_11 | ExprNode | None (ram, 0x31c440, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x59ac78 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xc8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x59ac80 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59ac80 | 8 |
| expr_17 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59ac80 | 9 |
| expr_19 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59ac80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100001fa, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59ac80 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x59ac84 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x59ac84 | 13 |
| expr_27 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59ac84 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0x92, 8) | — | — |
| stmt_30 | StmtNode | store | 0x59ac88 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x59ac88 | 16 |
| expr_33 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59ac88 | 17 |
| expr_35 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x90, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59ac88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59ac88 | 19 |
| expr_39 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x91, 8) | — | — |
| stmt_40 | StmtNode | store | 0x59ac88 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x59ac9c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x59ac9c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x59ac9c | 23 |
| expr_47 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59ac9c | 24 |
| expr_49 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100001aa, 8), (const, 0xb0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59ac9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59ac9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0xa8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59ac9c | 27 |
| expr_55 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59ac9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0xac, 8) | — | — |
| stmt_58 | StmtNode | store | 0x59ac9c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x59aca4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x59aca4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59aca4 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59aca4 | 33 |
| expr_67 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0xa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x59aca4 | 34 |
| expr_69 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59aca4 | 35 |
| expr_71 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0xa4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x59aca4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x59aca4 | 37 |
| expr_75 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59aca4 | 38 |
| expr_77 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x98, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59aca4 | 39 |
| expr_79 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59aca4 | 40 |
| expr_81 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x9c, 8) | — | — |
| stmt_82 | StmtNode | store | 0x59aca4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x59aca8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x100002e2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59aca8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x92f620, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59aca8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59aca8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59aca8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59aca8 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_96 | StmtNode | store | 0x59acac | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x59acac | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x59acb0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x198, 8) | — | — |
| stmt_102 | StmtNode | call | 0x59acb8 | 51 |
| expr_103 | ExprNode | None (ram, 0x327610, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x59acc0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59acc0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x59acc4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59acc4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2d48, 8) | — | — |
| stmt_112 | StmtNode | call | 0x59acc8 | 56 |
| expr_113 | ExprNode | None (ram, 0x31aa00, 8), (unique, 0x100002ea, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59acc8 | 57 |
| expr_115 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x59accc | 58 |
| expr_117 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x59acd8 | 59 |
| expr_119 | ExprNode | None (ram, 0x59acec, 1) | — | — |
| stmt_120 | StmtNode | call | 0x59ace0 | 60 |
| expr_121 | ExprNode | None (ram, 0x322b90, 8), (const, 0x4e20, 4) | — | — |
| stmt_122 | StmtNode | call | 0x59ace8 | 61 |
| expr_123 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x59ace8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_126 | StmtNode | call | 0x59acf8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000f2, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x59acf8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59ad00 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x59ad00 | 66 |
| expr_133 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x59ad10 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000fa, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x59ad10 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59ad18 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x59ad18 | 70 |
| expr_141 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x59ad28 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000102, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x59ad28 | 72 |
| expr_145 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59ad30 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x59ad30 | 74 |
| expr_149 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | call | 0x59ad40 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000010a, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x59ad40 | 76 |
| expr_153 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59ad48 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x59ad48 | 78 |
| expr_157 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x59ad58 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000112, 8), (const, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x59ad58 | 80 |
| expr_161 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x59ad60 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x59ad60 | 82 |
| expr_165 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x59ad70 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000011a, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | assignment | 0x59ad70 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x59ad78 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x59ad78 | 86 |
| expr_173 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x59ad88 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000122, 8), (const, 0x... | — | — |
| stmt_176 | StmtNode | assignment | 0x59ad88 | 88 |
| expr_177 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59ad90 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x59ad90 | 90 |
| expr_181 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x59ada0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000012a, 8), (const, 0x... | — | — |
| stmt_184 | StmtNode | assignment | 0x59ada0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x59ada8 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x59ada8 | 94 |
| expr_189 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | call | 0x59adb8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000132, 8), (const, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x59adb8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x59adc0 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x59adc0 | 98 |
| expr_197 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | call | 0x59add0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000013a, 8), (const, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x59add0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x59add8 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x59add8 | 102 |
| expr_205 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x59ade8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000142, 8), (const, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x59ade8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x59adf0 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x59adf0 | 106 |
| expr_213 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | call | 0x59ae00 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x59ae00 | 108 |
| expr_217 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x59ae08 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x59ae08 | 110 |
| expr_221 | ExprNode | None (ram, 0x59acdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | return | 0x59ae18 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ac4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 1 | 0x59ac5c | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x33, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x33, 4), (const,... | inferred |
| 2 | 0x59ac68 | (ram, 0x59a900, 8)((unique, 0x10000152, 8)) |  | (ram, 0x59a900, 8), (unique, 0x10000152, 8) | inferred |
| 3 | 0x59ac68 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 4 | 0x59ac6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 5 | 0x59ac70 | (ram, 0x31c440, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c440, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x59ac78 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xc8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xc8, 8) | inferred |
| 7 | 0x59ac80 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x59ac80 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x59ac80 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x59ac80 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x10, 8)) | (unique, 0x10000242, 8) | (unique, 0x100001fa, 8), (const, 0x10, 8) | inferred |
| 11 | 0x59ac80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x10, 8) | inferred |
| 12 | 0x59ac84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x59ac84 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x59ac84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x92, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0x92, 8) | inferred |
| 15 | 0x59ac88 | *((unique, 0x1000026a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | exact |
| 16 | 0x59ac88 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x59ac88 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x90, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x90, 8) | inferred |
| 18 | 0x59ac88 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x59ac88 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x91, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x91, 8) | inferred |
| 20 | 0x59ac88 | *((unique, 0x1000027a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | exact |
| 21 | 0x59ac9c | *((unique, 0x100000c6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 8) | exact |
| 22 | 0x59ac9c | *((unique, 0x1000028a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | exact |
| 23 | 0x59ac9c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59ac9c | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0xb0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100001aa, 8), (const, 0xb0, 8) | inferred |
| 25 | 0x59ac9c | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x59ac9c | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0xa8, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0xa8, 8) | inferred |
| 27 | 0x59ac9c | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x59ac9c | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0xac, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0xac, 8) | inferred |
| 29 | 0x59ac9c | *((unique, 0x1000029a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4) | exact |
| 30 | 0x59aca4 | *((unique, 0x100002aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | exact |
| 31 | 0x59aca4 | *((unique, 0x100002ca, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 4) | exact |
| 32 | 0x59aca4 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x59aca4 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0xa0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0xa0, 8) | inferred |
| 34 | 0x59aca4 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x59aca4 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0xa4, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0xa4, 8) | inferred |
| 36 | 0x59aca4 | *((unique, 0x100002ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 4) | exact |
| 37 | 0x59aca4 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x59aca4 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x98, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x98, 8) | inferred |
| 39 | 0x59aca4 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x59aca4 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x9c, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x9c, 8) | inferred |
| 41 | 0x59aca4 | *((unique, 0x100002da, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 4) | exact |
| 42 | 0x59aca8 | *((unique, 0x10000252, 8)) = (unique, 0x100002e2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x100002e2, 8) | exact |
| 43 | 0x59aca8 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x92f620, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x92f620, 8) | inferred |
| 44 | 0x59aca8 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x59aca8 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 46 | 0x59aca8 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x59aca8 | (unique, 0x100002e2, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100000e2, 8) | inferred |
| 48 | 0x59acac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x59acac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 50 | 0x59acb0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x198, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x198, 8) | inferred |
| 51 | 0x59acb8 | (ram, 0x327610, 8)((register, 0x4000, 8)) |  | (ram, 0x327610, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x59acc0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 53 | 0x59acc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 54 | 0x59acc4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 55 | 0x59acc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2d48, 8) | inferred |
| 56 | 0x59acc8 | (ram, 0x31aa00, 8)((unique, 0x100002ea, 8)) |  | (ram, 0x31aa00, 8), (unique, 0x100002ea, 8) | inferred |
| 57 | 0x59acc8 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x59accc | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 59 | 0x59acd8 | branch((ram, 0x59acec, 1)) |  | (ram, 0x59acec, 1) | inferred |
| 60 | 0x59ace0 | (ram, 0x322b90, 8)((const, 0x4e20, 4)) |  | (ram, 0x322b90, 8), (const, 0x4e20, 4) | inferred |
| 61 | 0x59ace8 | (ram, 0x319fb0, 8)((unique, 0x100000ea, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x100000ea, 8) | inferred |
| 62 | 0x59ace8 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 63 | 0x59acf8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000f2, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000f2, 8), (const, 0x27, 2), (con... | inferred |
| 64 | 0x59acf8 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 65 | 0x59ad00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 66 | 0x59ad00 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x59ad10 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000fa, 8), (const, 0x1b, 2), (const, 0x3, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000fa, 8), (const, 0x1b, 2), (con... | inferred |
| 68 | 0x59ad10 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 69 | 0x59ad18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 70 | 0x59ad18 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x59ad28 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000102, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000102, 8), (const, 0x8a, 2), (con... | inferred |
| 72 | 0x59ad28 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 73 | 0x59ad30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 74 | 0x59ad30 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x59ad40 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000010a, 8), (const, 0x0, 2), (const, 0x29, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000010a, 8), (const, 0x0, 2), (cons... | inferred |
| 76 | 0x59ad40 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 77 | 0x59ad48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 78 | 0x59ad48 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x59ad58 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000112, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000112, 8), (const, 0x3b, 2), (con... | inferred |
| 80 | 0x59ad58 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 81 | 0x59ad60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 82 | 0x59ad60 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x59ad70 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000011a, 8), (const, 0x34, 2), (const, 0x4, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000011a, 8), (const, 0x34, 2), (con... | inferred |
| 84 | 0x59ad70 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 85 | 0x59ad78 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 86 | 0x59ad78 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x59ad88 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000122, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000122, 8), (const, 0x8f, 2), (con... | inferred |
| 88 | 0x59ad88 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 89 | 0x59ad90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 90 | 0x59ad90 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x59ada0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000012a, 8), (const, 0x33, 2), (const, 0x1f, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000012a, 8), (const, 0x33, 2), (con... | inferred |
| 92 | 0x59ada0 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 93 | 0x59ada8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 94 | 0x59ada8 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x59adb8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000132, 8), (const, 0x69, 2), (const, 0x6, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000132, 8), (const, 0x69, 2), (con... | inferred |
| 96 | 0x59adb8 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 97 | 0x59adc0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 98 | 0x59adc0 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x59add0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000013a, 8), (const, 0x4a, 2), (const, 0x11, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000013a, 8), (const, 0x4a, 2), (con... | inferred |
| 100 | 0x59add0 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 101 | 0x59add8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 102 | 0x59add8 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x59ade8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000142, 8), (const, 0x80, 2), (const, 0x20, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000142, 8), (const, 0x80, 2), (con... | inferred |
| 104 | 0x59ade8 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 105 | 0x59adf0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 106 | 0x59adf0 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x59ae00 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000014a, 8), (const, 0xd, 2), (const, 0x12, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0xd, 2), (cons... | inferred |
| 108 | 0x59ae00 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 109 | 0x59ae08 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 110 | 0x59ae08 | if ((unique, 0x31500, 1)) goto (ram, 0x59acdc, 1) |  | (ram, 0x59acdc, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x59ae18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x59ac38\n0x59acd8"]
    BB1["Block 1\n0x59acec\n0x59ad00"]
    BB2["Block 2\n0x59ad04\n0x59ad18"]
    BB3["Block 3\n0x59ad1c\n0x59ad30"]
    BB4["Block 4\n0x59ad34\n0x59ad48"]
    BB5["Block 5\n0x59ad4c\n0x59ad60"]
    BB6["Block 6\n0x59ad64\n0x59ad78"]
    BB7["Block 7\n0x59ad7c\n0x59ad90"]
    BB8["Block 8\n0x59ad94\n0x59ada8"]
    BB9["Block 9\n0x59adac\n0x59adc0"]
    BB10["Block 10\n0x59adc4\n0x59add8"]
    BB11["Block 11\n0x59addc\n0x59adf0"]
    BB12["Block 12\n0x59adf4\n0x59ae08"]
    BB13["Block 13\n0x59acdc\n0x59ace8"]
    BB14["Block 14\n0x59ae0c\n0x59ae18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ac38 | 0x59acd8 | 0 | 1 |
| 1 | 0x59acec | 0x59ad00 | 2 | 2 |
| 2 | 0x59ad04 | 0x59ad18 | 1 | 2 |
| 3 | 0x59ad1c | 0x59ad30 | 1 | 2 |
| 4 | 0x59ad34 | 0x59ad48 | 1 | 2 |
| 5 | 0x59ad4c | 0x59ad60 | 1 | 2 |
| 6 | 0x59ad64 | 0x59ad78 | 1 | 2 |
| 7 | 0x59ad7c | 0x59ad90 | 1 | 2 |
| 8 | 0x59ad94 | 0x59ada8 | 1 | 2 |
| 9 | 0x59adac | 0x59adc0 | 1 | 2 |
| 10 | 0x59adc4 | 0x59add8 | 1 | 2 |
| 11 | 0x59addc | 0x59adf0 | 1 | 2 |
| 12 | 0x59adf4 | 0x59ae08 | 1 | 2 |
| 13 | 0x59acdc | 0x59ace8 | 12 | 1 |
| 14 | 0x59ae0c | 0x59ae18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x59ac38\n0x59acdb"]
    BB1["Block 1\n0x59acdc\n0x59aceb"]
    BB2["Block 2\n0x59acec\n0x59ad03"]
    BB3["Block 3\n0x59ad04\n0x59ad1b"]
    BB4["Block 4\n0x59ad1c\n0x59ad33"]
    BB5["Block 5\n0x59ad34\n0x59ad4b"]
    BB6["Block 6\n0x59ad4c\n0x59ad63"]
    BB7["Block 7\n0x59ad64\n0x59ad7b"]
    BB8["Block 8\n0x59ad7c\n0x59ad93"]
    BB9["Block 9\n0x59ad94\n0x59adab"]
    BB10["Block 10\n0x59adac\n0x59adc3"]
    BB11["Block 11\n0x59adc4\n0x59addb"]
    BB12["Block 12\n0x59addc\n0x59adf3"]
    BB13["Block 13\n0x59adf4\n0x59ae0b"]
    BB14["Block 14\n0x59ae0c\n0x59ae1b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ac38 | 0x59acdb | 41 |
| 1 | 0x59acdc | 0x59aceb | 4 |
| 2 | 0x59acec | 0x59ad03 | 6 |
| 3 | 0x59ad04 | 0x59ad1b | 6 |
| 4 | 0x59ad1c | 0x59ad33 | 6 |
| 5 | 0x59ad34 | 0x59ad4b | 6 |
| 6 | 0x59ad4c | 0x59ad63 | 6 |
| 7 | 0x59ad64 | 0x59ad7b | 6 |
| 8 | 0x59ad7c | 0x59ad93 | 6 |
| 9 | 0x59ad94 | 0x59adab | 6 |
| 10 | 0x59adac | 0x59adc3 | 6 |
| 11 | 0x59adc4 | 0x59addb | 6 |
| 12 | 0x59addc | 0x59adf3 | 6 |
| 13 | 0x59adf4 | 0x59ae0b | 6 |
| 14 | 0x59ae0c | 0x59ae1b | 4 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 1 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x59a900, 8) |
| call_arg | callee: (ram, 0x31c440, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0x100002ca, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x10000252, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x327610, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31aa00, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    InitialisePostLoading["InitialisePostLoading"]
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> InitialisePostLoading
    AddAudioEvent_callee["AddAudioEvent"]
    InitialisePostLoading -->|"call"| AddAudioEvent_callee
    Service_callee["Service"]
    InitialisePostLoading -->|"call"| Service_callee
    InitialisePostLoading_callee["InitialisePostLoading"]
    InitialisePostLoading -->|"call"| InitialisePostLoading_callee
    operator_new_callee["operator.new"]
    InitialisePostLoading -->|"call"| operator_new_callee
    operator_new_callee["operator.new"]
    InitialisePostLoading -->|"call"| operator_new_callee
    CPhysical_callee["CPhysical"]
    InitialisePostLoading -->|"call"| CPhysical_callee
    Initialise_callee["Initialise"]
    InitialisePostLoading -->|"call"| Initialise_callee
    OS_TimeMS_callee["OS_TimeMS"]
    InitialisePostLoading -->|"call"| OS_TimeMS_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    InitialisePostLoading -->|"call"| OS_ThreadSleep_callee
    Service_callee["Service"]
    InitialisePostLoading -->|"call"| Service_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    InitialisePostLoading -->|"call"| IsSoundBankLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialisePostLoading` | `CAudioEngine` | `0x322d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59ac5c` | No | Yes | AddAudioEvent |
| `Service` | `CAudioEngine` | `0x59a900` | `0x59ac68` | No | No |  |
| `InitialisePostLoading` | `CAECollisionAudioEntity` | `0x31c440` | `0x59ac70` | No | Yes | InitialisePostLoading |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x59ac78` | No | Yes | operator.new |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x59acb0` | No | Yes | operator.new |
| `CPhysical` | `CPhysical` | `0x327610` | `0x59acb8` | No | Yes | CPhysical |
| `Initialise` | `CAEWeaponAudioEntity` | `0x31aa00` | `0x59acc8` | No | Yes | Initialise |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x59accc` | No | Yes | OS_TimeMS |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59ace0` | No | Yes | OS_ThreadSleep |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59ace8` | No | Yes | Service |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59acf8` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ad10` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ad28` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ad40` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ad58` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ad70` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ad88` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ada0` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59adb8` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59add0` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ade8` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59ae00` | No | Yes | IsSoundBankLoaded |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942760` | — | — | DATA | No | Yes |
| `0x322d6c` | CAudioEngine::InitialisePostLoading | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877528` | — | — | INDIRECTION | No | Yes |
| `0x8cb390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAudioEngine::InitialisePostLoading | CAudioEngine | WRITE | Yes | Yes |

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

