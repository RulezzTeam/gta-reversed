# Function: `CAESound`

> **Qualified Name:** `CAESound::CAESound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583418` |
| **Signature** | `void CAESound(CAESound * this, CAESound * CS)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x583418` .. `0x583523` |

## Function Metadata

**Comment:**

AESoundManager.cpp:99
DWARF DIE: 8f4cb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAESound(CAESound * this, CAESound * CS)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583418
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void CAESound(CAESound * this, CAESound * CS)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * * | CEntity
 */

/* AESoundManager.cpp:99
   DWARF DIE: 8f4cb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAESound(CAESound * this, CAESound * CS) */

void __thiscall CAESound::CAESound(CAESound *this,CAESound *CS)

{
  Int16 IVar1;
  RwReal RVar2;
  CEntity **ppAddress;
  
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
  ppAddress = &this->m_pPhysicalEntity;
  *ppAddress = (CEntity *)0x0;
  this->m_nLength = IVar1;
  if (CS->m_pPhysicalEntity != (CEntity *)0x0) {
    *ppAddress = CS->m_pPhysicalEntity;
    CEntity::RegisterReference(CS->m_pPhysicalEntity,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583418` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x583418` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 3 | `0x583420` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583424` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x583424` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x583428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 7 | `0x583428` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58342c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x58342c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x583430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11 | `0x583430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x583434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x583434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x583438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x583438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58343c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x58343c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x583440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x583440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x583444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x583444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x583448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x583448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58344c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x58344c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x583450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x583450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x583454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x583454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x583458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x583458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58345c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x58345c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x583460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x583460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x583464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x583464` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x583464` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x583464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x583468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x583468` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x583468` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x583468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58346c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x58346c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58346c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x58346c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x58346c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x58346c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58346c` | **LOAD** | `(unique, 0x100002c2, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 51 | `0x58346c` | **LOAD** | `(unique, 0x100002c6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 52 | `0x583470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002c2, 4)` | Store value to memory address |
| 53 | `0x583470` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x583470` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x583470` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x583470` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x583470` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x583470` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x583470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x100002c6, 4)` | Store value to memory address |
| 60 | `0x583474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x583474` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x583474` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x583474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x583478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x583478` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x583478` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x583478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x58347c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x58347c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x58347c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58347c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58347c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x58347c` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58347c` | **LOAD** | `(unique, 0x1000032a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 75 | `0x58347c` | **LOAD** | `(unique, 0x1000032e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 76 | `0x583480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (unique, 0x1000032a, 4)` | Store value to memory address |
| 77 | `0x583480` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x583480` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x583480` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x583480` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x583480` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x583480` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x583480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000032e, 4)` | Store value to memory address |
| 84 | `0x583484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x583484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x583488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x583488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58348c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x58348c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x583490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x583490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x583494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x583494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x583498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x583498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58349c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x58349c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5834a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x5834a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5834a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x5834a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5834a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x5834a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5834ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x5834ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5834b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 107 | `0x5834b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5834b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x5834b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5834b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 111 | `0x5834b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5834bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x5834bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5834c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 115 | `0x5834c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5834c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 117 | `0x5834c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5834c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 119 | `0x5834c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5834cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x5834cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5834d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 123 | `0x5834d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5834d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x5834d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5834d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 127 | `0x5834d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5834dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x5834dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5834e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 131 | `0x5834e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5834e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x5834e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5834e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 135 | `0x5834e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5834ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 137 | `0x5834ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5834f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 139 | `0x5834f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5834f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x5834f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5834f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 143 | `0x5834f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5834fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x5834fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x583500` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x583500` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x583504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 149 | `0x583504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x583508` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x583508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x58350c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x58350c` | **CBRANCH** | `` | `(ram, 0x583520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x583510` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 155 | `0x583514` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x583514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x58351c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Direct function call |
| 158 | `0x58351c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x583520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 258 | 364 | 106 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 148 | 156 | 8 |
| RVar2 | (unique, 0x100002c6, 4) | ? | — | 345 | 352 | 7 |
| RVar2 | (unique, 0x1000032e, 4) | ? | — | 360 | 367 | 7 |
| ppAddress | (register, 0x4040, 8) | ? | — | 153 | 322 | 169 |
| CS | (register, 0x4008, 8) | ? | — | 257 | 356 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |
| CS | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 75

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583418 | — |
| block_1 | BlockNode | B1 | 0x583520 | — |
| block_2 | BlockNode | B2 | 0x583510 | — |
| stmt_0 | StmtNode | load | 0x583418 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583418 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x583420 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (unique, 0x4a500, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x583420 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x583424 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x583424 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | store | 0x583428 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x583428 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | load | 0x58342c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58342c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x583430 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583430 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x583434 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x583434 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | store | 0x583438 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x583438 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x58343c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58343c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x583440 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x583440 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_40 | StmtNode | load | 0x583444 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x583444 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | store | 0x583448 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x583448 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x58344c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58344c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | store | 0x583450 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x583450 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | load | 0x583454 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x583454 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | store | 0x583458 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x583458 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x58345c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58345c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x583460 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x583460 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | load | 0x583464 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x583464 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x583464 | 38 |
| expr_77 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x583464 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x583468 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x583468 | 41 |
| expr_83 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x583468 | 42 |
| expr_85 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x583468 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58346c | 44 |
| expr_89 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58346c | 45 |
| expr_91 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58346c | 46 |
| expr_93 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58346c | 47 |
| expr_95 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58346c | 48 |
| expr_97 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58346c | 49 |
| expr_99 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x58346c | 50 |
| expr_101 | ExprNode | (unique, 0x100002c2, 4) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_102 | StmtNode | load | 0x58346c | 51 |
| expr_103 | ExprNode | (unique, 0x100002c6, 4) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_104 | StmtNode | store | 0x583470 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002c2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x583470 | 53 |
| expr_107 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x583470 | 54 |
| expr_109 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x583470 | 55 |
| expr_111 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x583470 | 56 |
| expr_113 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x583470 | 57 |
| expr_115 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x583470 | 58 |
| expr_117 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x583470 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x100002c6, 4) | — | — |
| stmt_120 | StmtNode | load | 0x583474 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x583474 | 61 |
| expr_123 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x583474 | 62 |
| expr_125 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x583474 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000252, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x583478 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x583478 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x583478 | 66 |
| expr_133 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x583478 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x58347c | 68 |
| expr_137 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58347c | 69 |
| expr_139 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58347c | 70 |
| expr_141 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58347c | 71 |
| expr_143 | ExprNode | (unique, 0x10000312, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58347c | 72 |
| expr_145 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58347c | 73 |
| expr_147 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x58347c | 74 |
| expr_149 | ExprNode | (unique, 0x1000032a, 4) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_150 | StmtNode | load | 0x58347c | 75 |
| expr_151 | ExprNode | (unique, 0x1000032e, 4) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_152 | StmtNode | store | 0x583480 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000342, 8), (unique, 0x1000032a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x583480 | 77 |
| expr_155 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x583480 | 78 |
| expr_157 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x583480 | 79 |
| expr_159 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x583480 | 80 |
| expr_161 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x583480 | 81 |
| expr_163 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x583480 | 82 |
| expr_165 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x583480 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000032e, 4) | — | — |
| stmt_168 | StmtNode | load | 0x583484 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x583484 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_172 | StmtNode | store | 0x583488 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x583488 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_176 | StmtNode | load | 0x58348c | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58348c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_180 | StmtNode | store | 0x583490 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x583490 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_184 | StmtNode | load | 0x583494 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x583494 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_188 | StmtNode | store | 0x583498 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x583498 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_192 | StmtNode | load | 0x58349c | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58349c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5834a0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5834a0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5834a4 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5834a4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5834a8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5834a8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5834ac | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5834ac | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5c, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5834b0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5834b0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5834b4 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5834b4 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_220 | StmtNode | store | 0x5834b8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5834b8 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5834bc | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5834bc | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x62, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5834c0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x5834c0 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5834c4 | 116 |
| expr_233 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5834c4 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_236 | StmtNode | store | 0x5834c8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5834c8 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5834cc | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5834cc | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_244 | StmtNode | store | 0x5834d0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x5834d0 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5834d4 | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5834d4 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x6a, 8) | — | — |
| stmt_252 | StmtNode | store | 0x5834d8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x5834d8 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_256 | StmtNode | load | 0x5834dc | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5834dc | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5834e0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5834e0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5834e4 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5834e4 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x70, 8) | — | — |
| stmt_268 | StmtNode | store | 0x5834e8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5834e8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5834ec | 136 |
| expr_273 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5834ec | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x74, 8) | — | — |
| stmt_276 | StmtNode | store | 0x5834f0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x5834f0 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_280 | StmtNode | load | 0x5834f4 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5834f4 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_284 | StmtNode | store | 0x5834f8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5834f8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5834fc | 144 |
| expr_289 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5834fc | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x7c, 8) | — | — |
| stmt_292 | StmtNode | store | 0x583500 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x583500 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | store | 0x583504 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x583504 | 149 |
| expr_299 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_300 | StmtNode | load | 0x583508 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x583508 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x58350c | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x58350c | 153 |
| expr_307 | ExprNode | None (ram, 0x583520, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | store | 0x583510 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_310 | StmtNode | load | 0x583514 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x583514 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | call | 0x58351c | 157 |
| expr_315 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | return | 0x58351c | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | return | 0x583520 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583418 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x583418 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x583420 | *((unique, 0x10000012, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (unique, 0x4a500, 2) | exact |
| 3 | 0x583420 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x583424 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x583424 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 6 | 0x583428 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 7 | 0x583428 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 8 | 0x58342c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x58342c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x583430 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 11 | 0x583430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x583434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x583434 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 14 | 0x583438 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x583438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x58343c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x58343c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x583440 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x583440 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 20 | 0x583444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x583444 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 22 | 0x583448 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x583448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x58344c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x58344c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 26 | 0x583450 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x583450 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x583454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x583454 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 30 | 0x583458 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x583458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x58345c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x58345c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x583460 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x583460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x583464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x583464 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 38 | 0x583464 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x583464 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 40 | 0x583468 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x583468 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x583468 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 43 | 0x583468 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 44 | 0x58346c | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 45 | 0x58346c | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 46 | 0x58346c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x58346c | (unique, 0x100002aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002aa, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 48 | 0x58346c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 49 | 0x58346c | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x4, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x58346c | (unique, 0x100002c2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c2, 4) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 51 | 0x58346c | (unique, 0x100002c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c6, 4) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 52 | 0x583470 | *((unique, 0x100002da, 8)) = (unique, 0x100002c2, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002c2, 4) | exact |
| 53 | 0x583470 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x583470 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 55 | 0x583470 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x583470 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x583470 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x583470 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 59 | 0x583470 | *((unique, 0x100002f2, 8)) = (unique, 0x100002c6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x100002c6, 4) | exact |
| 60 | 0x583474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x583474 | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 62 | 0x583474 | (unique, 0x10000252, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 63 | 0x583474 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000252, 8), (const, 0x8, 8) | inferred |
| 64 | 0x583478 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x583478 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 66 | 0x583478 | (unique, 0x10000262, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 67 | 0x583478 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 68 | 0x58347c | (unique, 0x100002fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x100002fa, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 69 | 0x58347c | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 70 | 0x58347c | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 71 | 0x58347c | (unique, 0x10000312, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x10000312, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 72 | 0x58347c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 73 | 0x58347c | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x4, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x4, 8) | inferred |
| 74 | 0x58347c | (unique, 0x1000032a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032a, 4) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 75 | 0x58347c | (unique, 0x1000032e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032e, 4) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 76 | 0x583480 | *((unique, 0x10000342, 8)) = (unique, 0x1000032a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (unique, 0x1000032a, 4) | exact |
| 77 | 0x583480 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 78 | 0x583480 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 79 | 0x583480 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x583480 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 81 | 0x583480 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x583480 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 83 | 0x583480 | *((unique, 0x1000035a, 8)) = (unique, 0x1000032e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000032e, 4) | exact |
| 84 | 0x583484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x583484 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 86 | 0x583488 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x583488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 88 | 0x58348c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x58348c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 90 | 0x583490 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x583490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 92 | 0x583494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x583494 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 94 | 0x583498 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x583498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 96 | 0x58349c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x58349c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54, 8) | inferred |
| 98 | 0x5834a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x5834a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 100 | 0x5834a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x5834a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 102 | 0x5834a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x5834a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 104 | 0x5834ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x5834ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5c, 8) | inferred |
| 106 | 0x5834b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 107 | 0x5834b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 108 | 0x5834b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x5834b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 110 | 0x5834b8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 111 | 0x5834b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 112 | 0x5834bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x5834bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x62, 8) | inferred |
| 114 | 0x5834c0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 115 | 0x5834c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 116 | 0x5834c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 117 | 0x5834c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 118 | 0x5834c8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 119 | 0x5834c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 120 | 0x5834cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x5834cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 122 | 0x5834d0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 123 | 0x5834d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 124 | 0x5834d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x5834d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6a, 8) | inferred |
| 126 | 0x5834d8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 127 | 0x5834d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 128 | 0x5834dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x5834dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c, 8) | inferred |
| 130 | 0x5834e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 131 | 0x5834e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 132 | 0x5834e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x5834e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x70, 8) | inferred |
| 134 | 0x5834e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 135 | 0x5834e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 136 | 0x5834ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 137 | 0x5834ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x74, 8) | inferred |
| 138 | 0x5834f0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 139 | 0x5834f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 140 | 0x5834f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x5834f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 142 | 0x5834f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 143 | 0x5834f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 144 | 0x5834fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x5834fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x7c, 8) | inferred |
| 146 | 0x583500 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 147 | 0x583500 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 148 | 0x583504 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 149 | 0x583504 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 150 | 0x583508 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x583508 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 152 | 0x58350c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 153 | 0x58350c | if ((unique, 0x31600, 1)) goto (ram, 0x583520, 1) |  | (ram, 0x583520, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x583510 | *((register, 0x4040, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 155 | 0x583514 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x583514 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 157 | 0x58351c | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x4040, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 158 | 0x58351c | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x583520 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x583418\n0x58350c"]
    BB1["Block 1\n0x583520\n0x583520"]
    BB2["Block 2\n0x583510\n0x58351c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583418 | 0x58350c | 0 | 2 |
| 1 | 0x583520 | 0x583520 | 1 | 0 |
| 2 | 0x583510 | 0x58351c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x583418\n0x58350f"]
    BB1["Block 1\n0x583510\n0x58351f"]
    BB2["Block 2\n0x583520\n0x583523"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583418 | 0x58350f | 62 |
| 1 | 0x583510 | 0x58351f | 4 |
| 2 | 0x583520 | 0x583523 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |
| parameter | CS | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000342, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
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
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CAESound["CAESound"]
    RegisterReference_callee["RegisterReference"]
    CAESound -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x58351c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876c78` | — | — | INDIRECTION | No | Yes |
| `0x8c8e98` | — | — | DATA | No | Yes |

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

