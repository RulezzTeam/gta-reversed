# Function: `operator=`

> **Qualified Name:** `CAESound::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583584` |
| **Signature** | `CAESound * operator=(CAESound * this, CAESound * CS)` |
| **Return Type** | `CAESound *` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x583584` .. `0x5836d3` |

## Function Metadata

**Comment:**

AESoundManager.cpp:157
DWARF DIE: 8f4d89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAESound * operator=(CAESound * this, CAESound * CS)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583584
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: CAESound * operator=(CAESound * this, CAESound * CS)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * * | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AESoundManager.cpp:157
   DWARF DIE: 8f4d89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAESound * operator=(CAESound * this, CAESound * CS) */

CAESound * __thiscall CAESound::operator=(CAESound *this,CAESound *CS)

{
  Int16 IVar1;
  RwReal RVar2;
  CEntity **ppAddress;
  
  if (this != CS) {
    ppAddress = &this->m_pPhysicalEntity;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
      *ppAddress = (CEntity *)0x0;
    }
    this->m_BankSlotID = CS->m_BankSlotID;
    this->m_SoundID = CS->m_SoundID;
    this->m_pAudioEntity = CS->m_pAudioEntity;
    this->m_AudioEvent = CS->m_AudioEvent;
    this->m_ClientVariable = CS->m_ClientVariable;
    this->m_EmittedVolume = CS->m_EmittedVolume;
    this->m_RollOffFactor = CS->m_RollOffFactor;
    this->m_RelativeFrequency = CS->m_RelativeFrequency;
    this->m_FrequencyVariance = CS->m_FrequencyVariance;
    (this->m_Position).super_RwV3d.z = (CS->m_Position).super_RwV3d.z;
    RVar2 = (CS->m_Position).super_RwV3d.y;
    (this->m_Position).super_RwV3d.x = (CS->m_Position).super_RwV3d.x;
    (this->m_Position).super_RwV3d.y = RVar2;
    (this->m_PositionLastFrame).super_RwV3d.z = (CS->m_PositionLastFrame).super_RwV3d.z;
    RVar2 = (CS->m_PositionLastFrame).super_RwV3d.y;
    (this->m_PositionLastFrame).super_RwV3d.x = (CS->m_PositionLastFrame).super_RwV3d.x;
    (this->m_PositionLastFrame).super_RwV3d.y = RVar2;
    this->m_FramePositionLastUpdated = CS->m_FramePositionLastUpdated;
    this->m_TimePositionUpdated = CS->m_TimePositionUpdated;
    this->m_TimeLastPositionUpdated = CS->m_TimeLastPositionUpdated;
    this->m_fDistanceFromCamera = CS->m_fDistanceFromCamera;
    this->m_fDistanceFromCameraLastFrame = CS->m_fDistanceFromCameraLastFrame;
    this->m_Doppler = CS->m_Doppler;
    this->m_FrameDelay = CS->m_FrameDelay;
    this->m_Environment = CS->m_Environment;
    this->m_bCurrentlyInUse = CS->m_bCurrentlyInUse;
    this->m_nPlayTime = CS->m_nPlayTime;
    this->m_bPhysicallyPlaying = CS->m_bPhysicallyPlaying;
    this->m_ListenerVolume = CS->m_ListenerVolume;
    this->m_RelativePlaybackFrequency = CS->m_RelativePlaybackFrequency;
    this->m_bRequestedStopped = CS->m_bRequestedStopped;
    this->m_fHeadroom = CS->m_fHeadroom;
    IVar1 = CS->m_nLength;
    this->m_pPhysicalEntity = (CEntity *)0x0;
    this->m_nLength = IVar1;
    if (CS->m_pPhysicalEntity != (CEntity *)0x0) {
      *ppAddress = CS->m_pPhysicalEntity;
      CEntity::RegisterReference(CS->m_pPhysicalEntity,ppAddress);
    }
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58359c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5835a0` | **CBRANCH** | `` | `(ram, 0x5836c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5835a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 3 | `0x5835a8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5835ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5835ac` | **CBRANCH** | `` | `(ram, 0x5835bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5835b4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 7 | `0x5835b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x5835bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 9 | `0x5835bc` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5835c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 11 | `0x5835c0` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5835c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x5835c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5835c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 15 | `0x5835c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5835cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5835cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5835d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 19 | `0x5835d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5835d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5835d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5835d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x5835d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5835dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5835dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5835e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x5835e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5835e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5835e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5835e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x5835e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5835ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5835ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5835f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x5835f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5835f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5835f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5835f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x5835f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5835fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5835fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x583600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x583600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x583604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x583604` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x583604` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x583604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x583608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x583608` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x583608` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x583608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58360c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x58360c` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x58360c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x58360c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58360c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x58360c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58360c` | **LOAD** | `(unique, 0x100002dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 59 | `0x58360c` | **LOAD** | `(unique, 0x100002e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 60 | `0x583610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (unique, 0x100002dd, 4)` | Store value to memory address |
| 61 | `0x583610` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x583610` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x583610` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x583610` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x583610` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x583610` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x583610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x100002e1, 4)` | Store value to memory address |
| 68 | `0x583614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x583614` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x583614` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x583614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x583618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x583618` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x583618` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x583618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x58361c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58361c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x58361c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x58361c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x58361c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x58361c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x58361c` | **LOAD** | `(unique, 0x10000345, 4)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 83 | `0x58361c` | **LOAD** | `(unique, 0x10000349, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 84 | `0x583620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000345, 4)` | Store value to memory address |
| 85 | `0x583620` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x583620` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x583620` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x583620` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x583620` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x583620` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x583620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000349, 4)` | Store value to memory address |
| 92 | `0x583624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x583624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x583628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x583628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58362c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x58362c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x583630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x583630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x583634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x583634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x583638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x583638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x58363c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x58363c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x583640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 107 | `0x583640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x583644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x583644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x583648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 111 | `0x583648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x58364c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x58364c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x583650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x583650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x583654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x583654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x583658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 119 | `0x583658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x58365c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x58365c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x583660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 123 | `0x583660` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x583664` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x583664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x583668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 127 | `0x583668` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x58366c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x58366c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x583670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 131 | `0x583670` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x583674` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x583674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x583678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 135 | `0x583678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x58367c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x58367c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x583680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x583680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x583684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x583684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x583688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 143 | `0x583688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x58368c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x58368c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x583690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 147 | `0x583690` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x583694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x583694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x583698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 151 | `0x583698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x58369c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x58369c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5836a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x5836a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5836a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 157 | `0x5836a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5836a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x5836a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5836ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x5836ac` | **CBRANCH** | `` | `(ram, 0x5836c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5836b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 163 | `0x5836b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x5836b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5836bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 166 | `0x5836c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 167 | `0x5836d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a8, 8) | ? | — | 36 | 404 | 368 |
| this | (register, 0x4000, 8) | ? | — | 28 | 512 | 484 |
| RVar2 | (unique, 0x100002e1, 4) | ? | — | 493 | 500 | 7 |
| RVar2 | (unique, 0x10000349, 4) | ? | — | 508 | 515 | 7 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 192 | 199 | 7 |
| CS | (register, 0x4008, 8) | ? | — | 28 | 504 | 476 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |
| CS | CAESound * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAESound * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 81

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583584 | — |
| block_1 | BlockNode | B1 | 0x5835a4 | — |
| block_2 | BlockNode | B2 | 0x5835b0 | — |
| block_3 | BlockNode | B3 | 0x5835bc | — |
| block_4 | BlockNode | B4 | 0x5836b0 | — |
| block_5 | BlockNode | B5 | 0x5836c0 | — |
| stmt_0 | StmtNode | assignment | 0x58359c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5835a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5836c0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5835a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5835a8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5835ac | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5835ac | 5 |
| expr_11 | ExprNode | None (ram, 0x5835bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5835b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5835b8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5835bc | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5835bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5835c0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5835c0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5835c4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5835c4 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5835c8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5835c8 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5835cc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5835cc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5835d0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5835d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5835d4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5835d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5835d8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5835d8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5835dc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5835dc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5835e0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5835e0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5835e4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5835e4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5835e8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5835e8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5835ec | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5835ec | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5835f0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5835f0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5835f4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5835f4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5835f8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5835f8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5835fc | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5835fc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x583600 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x583600 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_88 | StmtNode | load | 0x583604 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x583604 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x583604 | 46 |
| expr_93 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x583604 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x583608 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x583608 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x583608 | 50 |
| expr_101 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x583608 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025d, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58360c | 52 |
| expr_105 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58360c | 53 |
| expr_107 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58360c | 54 |
| expr_109 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58360c | 55 |
| expr_111 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58360c | 56 |
| expr_113 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58360c | 57 |
| expr_115 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x58360c | 58 |
| expr_117 | ExprNode | (unique, 0x100002dd, 4) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_118 | StmtNode | load | 0x58360c | 59 |
| expr_119 | ExprNode | (unique, 0x100002e1, 4) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_120 | StmtNode | store | 0x583610 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f5, 8), (unique, 0x100002dd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x583610 | 61 |
| expr_123 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x583610 | 62 |
| expr_125 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x583610 | 63 |
| expr_127 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x583610 | 64 |
| expr_129 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x583610 | 65 |
| expr_131 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x583610 | 66 |
| expr_133 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x583610 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x100002e1, 4) | — | — |
| stmt_136 | StmtNode | load | 0x583614 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x583614 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x583614 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x583614 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026d, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x583618 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x583618 | 73 |
| expr_147 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x583618 | 74 |
| expr_149 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x583618 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x58361c | 76 |
| expr_153 | ExprNode | (unique, 0x10000315, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58361c | 77 |
| expr_155 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58361c | 78 |
| expr_157 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x58361c | 79 |
| expr_159 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58361c | 80 |
| expr_161 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x58361c | 81 |
| expr_163 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x58361c | 82 |
| expr_165 | ExprNode | (unique, 0x10000345, 4) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_166 | StmtNode | load | 0x58361c | 83 |
| expr_167 | ExprNode | (unique, 0x10000349, 4) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_168 | StmtNode | store | 0x583620 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000345, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x583620 | 85 |
| expr_171 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x583620 | 86 |
| expr_173 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x583620 | 87 |
| expr_175 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x583620 | 88 |
| expr_177 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x583620 | 89 |
| expr_179 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x583620 | 90 |
| expr_181 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x583620 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000349, 4) | — | — |
| stmt_184 | StmtNode | load | 0x583624 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x583624 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_188 | StmtNode | store | 0x583628 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x583628 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_192 | StmtNode | load | 0x58362c | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58362c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_196 | StmtNode | store | 0x583630 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x583630 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_200 | StmtNode | load | 0x583634 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x583634 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_204 | StmtNode | store | 0x583638 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x583638 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_208 | StmtNode | load | 0x58363c | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x58363c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54, 8) | — | — |
| stmt_212 | StmtNode | store | 0x583640 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x583640 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_216 | StmtNode | load | 0x583644 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x583644 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_220 | StmtNode | store | 0x583648 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x583648 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_224 | StmtNode | load | 0x58364c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58364c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5c, 8) | — | — |
| stmt_228 | StmtNode | store | 0x583650 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x583650 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_232 | StmtNode | load | 0x583654 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x583654 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_236 | StmtNode | store | 0x583658 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x583658 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_240 | StmtNode | load | 0x58365c | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58365c | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x62, 8) | — | — |
| stmt_244 | StmtNode | store | 0x583660 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x583660 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_248 | StmtNode | load | 0x583664 | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x583664 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_252 | StmtNode | store | 0x583668 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x583668 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_256 | StmtNode | load | 0x58366c | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58366c | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_260 | StmtNode | store | 0x583670 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x583670 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_264 | StmtNode | load | 0x583674 | 132 |
| expr_265 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x583674 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x6a, 8) | — | — |
| stmt_268 | StmtNode | store | 0x583678 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x583678 | 135 |
| expr_271 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_272 | StmtNode | load | 0x58367c | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x58367c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c, 8) | — | — |
| stmt_276 | StmtNode | store | 0x583680 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x583680 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_280 | StmtNode | load | 0x583684 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x583684 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x70, 8) | — | — |
| stmt_284 | StmtNode | store | 0x583688 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x583688 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_288 | StmtNode | load | 0x58368c | 144 |
| expr_289 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x58368c | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x74, 8) | — | — |
| stmt_292 | StmtNode | store | 0x583690 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x583690 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_296 | StmtNode | load | 0x583694 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x583694 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_300 | StmtNode | store | 0x583698 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x583698 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_304 | StmtNode | load | 0x58369c | 152 |
| expr_305 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x58369c | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x7c, 8) | — | — |
| stmt_308 | StmtNode | store | 0x5836a0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5836a0 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5836a4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x5836a4 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_316 | StmtNode | load | 0x5836a8 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5836a8 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5836ac | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x5836ac | 161 |
| expr_323 | ExprNode | None (ram, 0x5836c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | store | 0x5836b0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5836b4 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5836b4 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | call | 0x5836bc | 165 |
| expr_331 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5836c0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | return | 0x5836d0 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58359c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5835a0 | if ((register, 0x108, 1)) goto (ram, 0x5836c0, 1) |  | (ram, 0x5836c0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5835a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 3 | 0x5835a8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5835ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5835ac | if ((unique, 0x31600, 1)) goto (ram, 0x5835bc, 1) |  | (ram, 0x5835bc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5835b4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 7 | 0x5835b8 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 8 | 0x5835bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 9 | 0x5835bc | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5835c0 | *((unique, 0x1000002d, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x4a500, 2) | exact |
| 11 | 0x5835c0 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5835c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x5835c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 14 | 0x5835c8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 15 | 0x5835c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 16 | 0x5835cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5835cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5835d0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 19 | 0x5835d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5835d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5835d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 22 | 0x5835d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x5835d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5835dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5835dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x5835e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x5835e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x5835e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5835e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 30 | 0x5835e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x5835e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x5835ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5835ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 34 | 0x5835f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x5835f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 36 | 0x5835f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5835f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 38 | 0x5835f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x5835f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x5835fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5835fc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x583600 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x583600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x583604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x583604 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 46 | 0x583604 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 47 | 0x583604 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 48 | 0x583608 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x583608 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x583608 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 51 | 0x583608 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0x8, 8) | inferred |
| 52 | 0x58360c | (unique, 0x100002ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002ad, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 53 | 0x58360c | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 54 | 0x58360c | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 55 | 0x58360c | (unique, 0x100002c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 56 | 0x58360c | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x58360c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x4, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x4, 8) | inferred |
| 58 | 0x58360c | (unique, 0x100002dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002dd, 4) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 59 | 0x58360c | (unique, 0x100002e1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e1, 4) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 60 | 0x583610 | *((unique, 0x100002f5, 8)) = (unique, 0x100002dd, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (unique, 0x100002dd, 4) | exact |
| 61 | 0x583610 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x583610 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 63 | 0x583610 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 64 | 0x583610 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 65 | 0x583610 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 66 | 0x583610 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x4, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x4, 8) | inferred |
| 67 | 0x583610 | *((unique, 0x1000030d, 8)) = (unique, 0x100002e1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x100002e1, 4) | exact |
| 68 | 0x583614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x583614 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 70 | 0x583614 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 71 | 0x583614 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026d, 8), (const, 0x8, 8) | inferred |
| 72 | 0x583618 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x583618 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 74 | 0x583618 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 75 | 0x583618 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 76 | 0x58361c | (unique, 0x10000315, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x10000315, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 77 | 0x58361c | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 78 | 0x58361c | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 79 | 0x58361c | (unique, 0x1000032d, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 80 | 0x58361c | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x58361c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | inferred |
| 82 | 0x58361c | (unique, 0x10000345, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000345, 4) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 83 | 0x58361c | (unique, 0x10000349, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000349, 4) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 84 | 0x583620 | *((unique, 0x1000035d, 8)) = (unique, 0x10000345, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000345, 4) | exact |
| 85 | 0x583620 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 86 | 0x583620 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x583620 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 88 | 0x583620 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 89 | 0x583620 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 90 | 0x583620 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x4, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | inferred |
| 91 | 0x583620 | *((unique, 0x10000375, 8)) = (unique, 0x10000349, 4) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000349, 4) | exact |
| 92 | 0x583624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x583624 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 94 | 0x583628 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x583628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 96 | 0x58362c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x58362c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 98 | 0x583630 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x583630 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 100 | 0x583634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x583634 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 102 | 0x583638 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x583638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 104 | 0x58363c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x58363c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54, 8) | inferred |
| 106 | 0x583640 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 107 | 0x583640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 108 | 0x583644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x583644 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 110 | 0x583648 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 111 | 0x583648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 112 | 0x58364c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x58364c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5c, 8) | inferred |
| 114 | 0x583650 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x583650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 116 | 0x583654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x583654 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 118 | 0x583658 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 119 | 0x583658 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 120 | 0x58365c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x58365c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x62, 8) | inferred |
| 122 | 0x583660 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 123 | 0x583660 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 124 | 0x583664 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x583664 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 126 | 0x583668 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 127 | 0x583668 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 128 | 0x58366c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x58366c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 130 | 0x583670 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 131 | 0x583670 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 132 | 0x583674 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x583674 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6a, 8) | inferred |
| 134 | 0x583678 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 135 | 0x583678 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 136 | 0x58367c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x58367c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c, 8) | inferred |
| 138 | 0x583680 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x583680 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 140 | 0x583684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x583684 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x70, 8) | inferred |
| 142 | 0x583688 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 143 | 0x583688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 144 | 0x58368c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x58368c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x74, 8) | inferred |
| 146 | 0x583690 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 147 | 0x583690 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 148 | 0x583694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x583694 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 150 | 0x583698 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 151 | 0x583698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 152 | 0x58369c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x58369c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x7c, 8) | inferred |
| 154 | 0x5836a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 155 | 0x5836a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 156 | 0x5836a4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 157 | 0x5836a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 158 | 0x5836a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x5836a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 160 | 0x5836ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5836ac | if ((unique, 0x31600, 1)) goto (ram, 0x5836c0, 1) |  | (ram, 0x5836c0, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x5836b0 | *((register, 0x40a8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 163 | 0x5836b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x5836b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 165 | 0x5836bc | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 166 | 0x5836c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x5836d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x583584\n0x5835a0"]
    BB1["Block 1\n0x5835a4\n0x5835ac"]
    BB2["Block 2\n0x5835b0\n0x5835b8"]
    BB3["Block 3\n0x5835bc\n0x5836ac"]
    BB4["Block 4\n0x5836b0\n0x5836bc"]
    BB5["Block 5\n0x5836c0\n0x5836d0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583584 | 0x5835a0 | 0 | 2 |
| 1 | 0x5835a4 | 0x5835ac | 1 | 2 |
| 2 | 0x5835b0 | 0x5835b8 | 1 | 1 |
| 3 | 0x5835bc | 0x5836ac | 2 | 2 |
| 4 | 0x5836b0 | 0x5836bc | 1 | 1 |
| 5 | 0x5836c0 | 0x5836d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x583584\n0x5835a3"]
    BB1["Block 1\n0x5835a4\n0x5835af"]
    BB2["Block 2\n0x5835b0\n0x5835bb"]
    BB3["Block 3\n0x5835bc\n0x5836af"]
    BB4["Block 4\n0x5836b0\n0x5836bf"]
    BB5["Block 5\n0x5836c0\n0x5836d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583584 | 0x5835a3 | 8 |
| 1 | 0x5835a4 | 0x5835af | 3 |
| 2 | 0x5835b0 | 0x5835bb | 3 |
| 3 | 0x5835bc | 0x5836af | 61 |
| 4 | 0x5836b0 | 0x5836bf | 4 |
| 5 | 0x5836c0 | 0x5836d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |
| parameter | CS | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002f5, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    RequestNewSound_caller["RequestNewSound"]
    RequestNewSound_caller --> operator_
    CleanUpOldReference_callee["CleanUpOldReference"]
    operator_ -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    operator_ -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestNewSound` | `CAESoundManager` | `0x584a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5835b4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5836bc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876c90` | — | — | INDIRECTION | No | Yes |
| `0x8c8ef0` | — | — | DATA | No | Yes |
| `0x584a84` | CAESoundManager::RequestNewSound | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAESound::operator= | CAESound | WRITE | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

