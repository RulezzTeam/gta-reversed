# Function: `PlayLoadedDialogue`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::PlayLoadedDialogue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57a618` |
| **Signature** | `void PlayLoadedDialogue(CAEPoliceScannerAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x57a618` .. `0x57a973` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1481
DWARF DIE: 8d7594
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayLoadedDialogue(CAEPoliceScannerAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57a618
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void PlayLoadedDialogue(CAEPoliceScannerAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CAEPoliceScannerAudioEntity * | CAEPoliceScannerAudioEntity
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEPoliceScannerAudioEntity.cpp:1481
   DWARF DIE: 8d7594
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayLoadedDialogue(CAEPoliceScannerAudioEntity * this) */

void __thiscall CAEPoliceScannerAudioEntity::PlayLoadedDialogue(CAEPoliceScannerAudioEntity *this)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CAESound CStack_b0;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: CVector vFront@[???] */
  CStack_b0.m_pPhysicalEntity = (CEntity *)0x0;
  if (s_SlotState[0] == 5) {
    iVar3 = 0;
  }
  else if (s_SlotState[1] == 5) {
    iVar3 = 1;
  }
  else if (s_SlotState[2] == 5) {
    iVar3 = 2;
  }
  else if (s_SlotState[3] == 5) {
    iVar3 = 3;
  }
  else {
    iVar3 = (uint)(s_SlotState[4] == 5) << 2;
  }
  iVar2 = iVar3 + 0x21;
  do {
    sVar1 = (short)iVar3;
    iVar4 = (int)sVar1;
    if (s_SlotState[sVar1] == 3) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fEventVolume@[???] */
      CAESound::Initialise
                (&CStack_b0,(Int16)iVar2,s_pCurrentSlots[sVar1].SoundID,&this->super_CAEAudioEntity,
                 (CVector)ZEXT812(0x3f80000000000000),
                 s_fVolumeOffset + (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0xa4],1.0,1.0,
                 1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      CStack_b0.m_ClientVariable = (float)iVar4;
      CStack_b0.m_Environment = 0x107;
      CStack_b0.m_AudioEvent = 0xa4;
      s_pSound = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_b0);
      if (s_pSound != (CAESound *)0x0) {
        s_SlotState[sVar1] = 5;
        s_nScannerPlaybackState = 7;
      }
      goto LAB_0057a954;
    }
    iVar3 = iVar4 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar4 < 4);
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x31,s_fVolumeOffset + 0.0,1.0);
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x30,0.0,1.0);
  if (s_nSectionPlaying == 0) {
    s_nSectionPlaying = 1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    s_pCurrentSlots = s_ScannerSlotSecond;
    s_nAbortPlaybackTime = CTimer::m_snTimeInMilliseconds + 5000;
    s_nPlaybackStartTime = 0;
                    /* Begin: inline void PrepSlots(CAEPoliceScannerAudioEntity * this) */
    s_SlotState[0] = (ushort)s_ScannerSlotSecond[0].SoundID >> 0xf;
    if (s_ScannerSlotSecond[0].BankID < 0) {
      s_SlotState[0] = 1;
    }
    s_SlotState[1] = (ushort)s_ScannerSlotSecond[1].SoundID >> 0xf;
    if (s_ScannerSlotSecond[1].BankID < 0) {
      s_SlotState[1] = 1;
    }
    s_SlotState[2] = (ushort)s_ScannerSlotSecond[2].SoundID >> 0xf;
    if (s_ScannerSlotSecond[2].BankID < 0) {
      s_SlotState[2] = 1;
    }
    s_SlotState[3] = (ushort)s_ScannerSlotSecond[3].SoundID >> 0xf;
    if (s_ScannerSlotSecond[3].BankID < 0) {
      s_SlotState[3] = 1;
    }
    s_SlotState[4] = (ushort)s_ScannerSlotSecond[4].SoundID >> 0xf;
    if (s_ScannerSlotSecond[4].BankID < 0) {
      s_SlotState[4] = 1;
    }
    s_nScannerPlaybackState = 2;
  }
  else {
                    /* Begin: inline void FinishedPlayingScannerDialogue(void)
                       Unresolved local var: Int16 i@[???] */
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x30,0.0,1.0);
    s_ScannerSlotFirst[4].BankID = -1;
    s_ScannerSlotFirst[4].SoundID = -1;
    s_ScannerSlotFirst[0].BankID = -1;
    s_ScannerSlotFirst[0].SoundID = -1;
    s_ScannerSlotFirst[1].BankID = -1;
    s_ScannerSlotFirst[1].SoundID = -1;
    s_ScannerSlotFirst[2].BankID = -1;
    s_ScannerSlotFirst[2].SoundID = -1;
    s_ScannerSlotFirst[3].BankID = -1;
    s_ScannerSlotFirst[3].SoundID = -1;
    s_ScannerSlotSecond[4].BankID = -1;
    s_ScannerSlotSecond[4].SoundID = -1;
    s_ScannerSlotSecond[0].BankID = -1;
    s_ScannerSlotSecond[0].SoundID = -1;
    s_ScannerSlotSecond[1].BankID = -1;
    s_ScannerSlotSecond[1].SoundID = -1;
    s_ScannerSlotSecond[2].BankID = -1;
    s_ScannerSlotSecond[2].SoundID = -1;
    s_ScannerSlotSecond[3].BankID = -1;
    s_ScannerSlotSecond[3].SoundID = -1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    s_fVolumeOffset = 0.0;
    s_nScannerPlaybackState = 0;
    s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
    s_pCurrentSlots = (tScannerSlot *)0x0;
    s_bStoppingScanner = '\0';
    s_SlotState[0] = 1;
    s_SlotState[1] = 1;
    s_SlotState[2] = 1;
    s_SlotState[3] = 1;
    s_NextNewScannerDialogueTime = CTimer::m_snTimeInMilliseconds + 10000;
    s_SlotState[4] = 1;
  }
LAB_0057a954:
  CAESound::~CAESound(&CStack_b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57a618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x57a618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57a618` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57a63c` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x57a640` | **SUBPIECE** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x57a644` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab9c8, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 6 | `0x57a648` | **CBRANCH** | `` | `(ram, 0x57a654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x57a64c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x57a650` | **BRANCH** | `` | `(ram, 0x57a6a0, 1)` | Unconditional jump to target address |
| 9 | `0x57a654` | **SUBPIECE** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9c8, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x57a658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab9ca, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 11 | `0x57a65c` | **CBRANCH** | `` | `(ram, 0x57a668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57a660` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x57a664` | **BRANCH** | `` | `(ram, 0x57a6a0, 1)` | Unconditional jump to target address |
| 14 | `0x57a668` | **SUBPIECE** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9c8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x57a66c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab9cc, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 16 | `0x57a670` | **CBRANCH** | `` | `(ram, 0x57a67c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x57a674` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 18 | `0x57a678` | **BRANCH** | `` | `(ram, 0x57a6a0, 1)` | Unconditional jump to target address |
| 19 | `0x57a67c` | **SUBPIECE** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9c8, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x57a680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab9ce, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 21 | `0x57a684` | **CBRANCH** | `` | `(ram, 0x57a690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x57a688` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 23 | `0x57a68c` | **BRANCH** | `` | `(ram, 0x57a6a0, 1)` | Unconditional jump to target address |
| 24 | `0x57a694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab9d0, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 25 | `0x57a69c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Left bit shift |
| 26 | `0x57a69c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x57a6a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x57a6a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x21, 4)` | Integer addition |
| 29 | `0x57a6a8` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x57a6a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x57a6a8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x57a6a8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x57a6a8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x57a6a8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x57a6ac` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x57a6ac` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcab9c8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x57a6ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x57a6b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 39 | `0x57a6b4` | **CBRANCH** | `` | `(ram, 0x57a7c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x57a6b4` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x57a6b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x57a6c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x57a6c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 44 | `0x57a6c4` | **CBRANCH** | `` | `(ram, 0x57a6a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x57a6e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcab9fc, 4), (const, 0x0, 4)` | Floating-point addition |
| 46 | `0x57a6f4` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000012c, 8), (const, 0x31, 4), (regis...` | Direct function call |
| 47 | `0x57a6f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57a6f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57a6f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x57a6f4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x57a6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x57a6f4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x57a6f4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x57a708` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000134, 8), (const, 0x30, 4), (const...` | Direct function call |
| 73 | `0x57a708` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x57a708` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57a708` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x57a708` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x57a708` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57a708` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57a708` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x57a708` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x57a708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x57a708` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x57a708` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x57a718` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab9e8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 99 | `0x57a718` | **CBRANCH** | `` | `(ram, 0x57a884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x57a730` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000013c, 8), (const, 0x30, 4), (const...` | Direct function call |
| 101 | `0x57a730` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x57a730` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57a730` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x57a730` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x57a730` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x57a730` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x57a730` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x57a730` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x57a730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x57a730` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x57a730` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x57a744` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 127 | `0x57a744` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 128 | `0x57a744` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 129 | `0x57a748` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 130 | `0x57a748` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 131 | `0x57a748` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 132 | `0x57a748` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 133 | `0x57a748` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 134 | `0x57a748` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 135 | `0x57a748` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 136 | `0x57a748` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 137 | `0x57a748` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 138 | `0x57a748` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 139 | `0x57a748` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 140 | `0x57a748` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 141 | `0x57a748` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 142 | `0x57a748` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 143 | `0x57a754` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 144 | `0x57a754` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 145 | `0x57a754` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 146 | `0x57a758` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 147 | `0x57a758` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 148 | `0x57a758` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 149 | `0x57a758` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 150 | `0x57a758` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 151 | `0x57a758` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 152 | `0x57a758` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 153 | `0x57a758` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 154 | `0x57a758` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 155 | `0x57a758` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 156 | `0x57a758` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 157 | `0x57a758` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 158 | `0x57a758` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 159 | `0x57a758` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 160 | `0x57a764` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x57a774` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 162 | `0x57a780` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x57a78c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x57a79c` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x57a7a4` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 166 | `0x57a7a4` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 167 | `0x57a7a4` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 168 | `0x57a7a4` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 169 | `0x57a7a4` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 170 | `0x57a7a4` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 171 | `0x57a7a4` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 172 | `0x57a7b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 173 | `0x57a7b8` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 174 | `0x57a7c0` | **BRANCH** | `` | `(ram, 0x57a954, 1)` | Unconditional jump to target address |
| 175 | `0x57a7f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0xa4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x57a7f4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x57a804` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 178 | `0x57a804` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(ram, 0xcab9d8, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x57a804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x57a808` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 181 | `0x57a808` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 182 | `0x57a810` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xcab9fc, 4), (register, 0x5020, 4)` | Floating-point addition |
| 183 | `0x57a82c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4008, 2), (uniqu...` | Direct function call |
| 184 | `0x57a82c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 185 | `0x57a82c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x57a82c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57a82c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57a82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x57a82c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57a82c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x57a82c` | **CAST** | `(unique, 0x1000018c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 209 | `0x57a838` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 210 | `0x57a83c` | **COPY** | `(stack, 0xffffffffffffffb2, 2)` | `(const, 0x107, 2)` | Direct copy/assignment of a value |
| 211 | `0x57a840` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0xa4, 4)` | Direct copy/assignment of a value |
| 212 | `0x57a854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000124, 8), (register, 0x8, 8)` | Direct function call |
| 213 | `0x57a854` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x57a854` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x57a854` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x57a854` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x57a854` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x57a854` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x57a854` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x57a854` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x57a854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x57a854` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x57a854` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x57a864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x57a864` | **CBRANCH** | `` | `(ram, 0x57a954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x57a878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 2)` | Store value to memory address |
| 241 | `0x57a878` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x57a878` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(register, 0x4000, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57a878` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x57a878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57a878` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x57a878` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcab9c8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x57a878` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x57a87c` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 263 | `0x57a880` | **BRANCH** | `` | `(ram, 0x57a954, 1)` | Unconditional jump to target address |
| 264 | `0x57a898` | **COPY** | `(ram, 0xcab9e8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 265 | `0x57a8b0` | **PTRSUB** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8), (const, 0xcab9b4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x57a8b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1388, 4)` | Integer addition |
| 267 | `0x57a8c4` | **COPY** | `(ram, 0xcab9e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x57a8c8` | **SUBPIECE** | `(ram, 0xcab9b8, 2)` | `(ram, 0xcab9b4, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x57a8d0` | **SUBPIECE** | `(ram, 0xcab9b4, 2)` | `(ram, 0xcab9b4, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x57a8d4` | **SUBPIECE** | `(ram, 0xcab9b6, 2)` | `(ram, 0xcab9b4, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x57a8d8` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xcab9b4, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 272 | `0x57a8dc` | **SUBPIECE** | `(ram, 0xcab9ba, 2)` | `(ram, 0xcab9b4, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x57a8e0` | **INT_RIGHT** | `(unique, 0x100000e2, 2)` | `(unique, 0x10000198, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x57a8e0` | **CAST** | `(unique, 0x10000198, 2)` | `(ram, 0xcab9b6, 2)` | Type cast without changing bit representation |
| 275 | `0x57a8e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 276 | `0x57a8e4` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 277 | `0x57a8e4` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x100000e2, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x57a8e8` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xcab9b8, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 279 | `0x57a8ec` | **SUBPIECE** | `(ram, 0xcab9bc, 2)` | `(ram, 0xcab9bc, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x57a8f4` | **SUBPIECE** | `(ram, 0xcab9be, 2)` | `(ram, 0xcab9bc, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x57a8f8` | **INT_RIGHT** | `(unique, 0x100000e4, 2)` | `(unique, 0x1000019a, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x57a8f8` | **CAST** | `(unique, 0x1000019a, 2)` | `(ram, 0xcab9ba, 2)` | Type cast without changing bit representation |
| 283 | `0x57a8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 284 | `0x57a8fc` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 285 | `0x57a8fc` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x100000e4, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x57a900` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xcab9bc, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 287 | `0x57a904` | **PIECE** | `(ram, 0xcab9c8, 4)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 288 | `0x57a904` | **COPY** | `(ram, 0xcab9ca, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 289 | `0x57a904` | **COPY** | `(ram, 0xcab9c8, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 290 | `0x57a908` | **INT_RIGHT** | `(unique, 0x100000e6, 2)` | `(unique, 0x1000019c, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x57a908` | **CAST** | `(unique, 0x1000019c, 2)` | `(ram, 0xcab9be, 2)` | Type cast without changing bit representation |
| 292 | `0x57a90c` | **SUBPIECE** | `(ram, 0xcab9c0, 2)` | `(ram, 0xcab9bc, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x57a910` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 294 | `0x57a910` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 295 | `0x57a910` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x100000e6, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x57a914` | **SUBPIECE** | `(ram, 0xcab9c2, 2)` | `(ram, 0xcab9bc, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x57a918` | **PIECE** | `(ram, 0xcab9c8, 6)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9c8, 4)` | Concatenate two values into a larger one |
| 298 | `0x57a918` | **COPY** | `(ram, 0xcab9cc, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 299 | `0x57a91c` | **SUBPIECE** | `(ram, 0xcab9c4, 2)` | `(ram, 0xcab9c4, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x57a920` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xcab9c0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 301 | `0x57a924` | **SUBPIECE** | `(ram, 0xcab9c6, 2)` | `(ram, 0xcab9c4, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x57a928` | **INT_RIGHT** | `(unique, 0x100000e8, 2)` | `(unique, 0x1000019e, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 303 | `0x57a928` | **CAST** | `(unique, 0x1000019e, 2)` | `(ram, 0xcab9c2, 2)` | Type cast without changing bit representation |
| 304 | `0x57a92c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 305 | `0x57a92c` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 306 | `0x57a92c` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x100000e8, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x57a930` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xcab9c4, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 308 | `0x57a93c` | **INT_RIGHT** | `(unique, 0x100000ea, 2)` | `(unique, 0x100001a0, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x57a93c` | **CAST** | `(unique, 0x100001a0, 2)` | `(ram, 0xcab9c6, 2)` | Type cast without changing bit representation |
| 310 | `0x57a940` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9c8, 6)` | Concatenate two values into a larger one |
| 311 | `0x57a940` | **COPY** | `(ram, 0xcab9ce, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 312 | `0x57a948` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 313 | `0x57a948` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 314 | `0x57a948` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x100000ea, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x57a950` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 316 | `0x57a954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x57a954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x57a954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x57a954` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(unique, 0x23d00, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (unique, 0x3c500, 2), (ram, 0xcab9d0, 2), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (unique, 0x23d00, 4), (ram, 0xcab9e4, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (register, 0x4000, 8), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x57a954` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x57a958` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 341 | `0x57a958` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x57a958` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x57a958` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x57a958` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x57a958` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x57a958` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x57a958` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x57a958` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x57a958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x57a958` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x57a970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 366 | `0x57a970` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 367 | `0x57a970` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 368 | `0x57a970` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 369 | `0x57a970` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 370 | `0x57a970` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 371 | `0x57a970` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 372 | `0x57a970` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 373 | `0x57a970` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 374 | `0x57a970` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 375 | `0x57a970` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 376 | `0x57a970` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 377 | `0x57a970` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 378 | `0x57a970` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 379 | `0x57a970` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 380 | `0x57a970` | **COPY** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2)` | Direct copy/assignment of a value |
| 381 | `0x57a970` | **COPY** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8)` | Direct copy/assignment of a value |
| 382 | `0x57a970` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 383 | `0x57a970` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 384 | `0x57a970` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 385 | `0x57a970` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 80 | 1342 | 1262 |
| iVar3 | (unique, 0x4fd00, 4) | ? | — | 667 | 1341 | 674 |
| iVar3 | (register, 0x4048, 4) | ? | — | 776 | 1342 | 566 |
| iVar3 | (register, 0x4048, 4) | ? | — | 54 | 1342 | 1288 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1340 | 1341 | 1 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1341 | 1347 | 6 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1341 | 1346 | 5 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1341 | 1345 | 4 |
| iVar4 | (register, 0x4098, 4) | ? | — | 80 | 1356 | 1276 |
| sVar1 | (unique, 0x7c400, 2) | ? | — | 776 | 1762 | 986 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 54 | 1353 | 1299 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 97 | 1353 | 1256 |
| iVar2 | (register, 0x4008, 4) | ? | — | 97 | 1353 | 1256 |
| this | (register, 0x4000, 8) | ? | — | 1816 | 1816 | 0 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 30 | 1461 | 1431 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1461 | 1462 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1462 | 1465 | 3 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1463 | 1465 | 2 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1459 | 1460 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1460 | 1465 | 5 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1464 | 1465 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1464 | 1464 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPoliceScannerAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4048, 4) | 0x57a6a8 | SUBPIECE@0x57a6a8 |
| iVar3 | (register, 0x4048, 4) | 0x57a6a0 | INT_ADD@0x57a6a4, MULTIEQUAL@0x57a6a8 |
| iVar2 | (register, 0x4008, 4) | 0x57a6a8 | SUBPIECE@0x57a82c, INT_ADD@0x57a6c0 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x57a954 | INDIRECT@0x57a958 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 52

## Decompiler AST

Nodes: 801 | Edges: 800

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57a618 | — |
| block_1 | BlockNode | B1 | 0x57a654 | — |
| block_2 | BlockNode | B2 | 0x57a668 | — |
| block_3 | BlockNode | B3 | 0x57a67c | — |
| block_4 | BlockNode | B4 | 0x57a690 | — |
| block_5 | BlockNode | B5 | 0x57a688 | — |
| block_6 | BlockNode | B6 | 0x57a674 | — |
| block_7 | BlockNode | B7 | 0x57a660 | — |
| block_8 | BlockNode | B8 | 0x57a64c | — |
| block_9 | BlockNode | B9 | 0x57a6a0 | — |
| block_10 | BlockNode | B10 | 0x57a6a8 | — |
| block_11 | BlockNode | B11 | 0x57a7c4 | — |
| block_12 | BlockNode | B12 | 0x57a868 | — |
| block_13 | BlockNode | B13 | 0x57a6b8 | — |
| block_14 | BlockNode | B14 | 0x57a6c8 | — |
| block_15 | BlockNode | B15 | 0x57a884 | — |
| block_16 | BlockNode | B16 | 0x57a8e4 | — |
| block_17 | BlockNode | B17 | 0x57a8e4 | — |
| block_18 | BlockNode | B18 | 0x57a8fc | — |
| block_19 | BlockNode | B19 | 0x57a8fc | — |
| block_20 | BlockNode | B20 | 0x57a910 | — |
| block_21 | BlockNode | B21 | 0x57a910 | — |
| block_22 | BlockNode | B22 | 0x57a92c | — |
| block_23 | BlockNode | B23 | 0x57a92c | — |
| block_24 | BlockNode | B24 | 0x57a948 | — |
| block_25 | BlockNode | B25 | 0x57a948 | — |
| block_26 | BlockNode | B26 | 0x57a71c | — |
| block_27 | BlockNode | B27 | 0x57a954 | — |
| stmt_0 | StmtNode | assignment | 0x57a618 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57a618 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57a618 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57a63c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57a640 | 4 |
| expr_9 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57a644 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcab9c8, 2), (const, 0x5, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x57a648 | 6 |
| expr_13 | ExprNode | None (ram, 0x57a654, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57a64c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x57a650 | 8 |
| expr_17 | ExprNode | None (ram, 0x57a6a0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57a654 | 9 |
| expr_19 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9c8, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57a658 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xcab9ca, 2), (const, 0x5, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x57a65c | 11 |
| expr_23 | ExprNode | None (ram, 0x57a668, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57a660 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x57a664 | 13 |
| expr_27 | ExprNode | None (ram, 0x57a6a0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57a668 | 14 |
| expr_29 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9c8, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57a66c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xcab9cc, 2), (const, 0x5, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x57a670 | 16 |
| expr_33 | ExprNode | None (ram, 0x57a67c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57a674 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x57a678 | 18 |
| expr_37 | ExprNode | None (ram, 0x57a6a0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x57a67c | 19 |
| expr_39 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9c8, 8), (const, 0x6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57a680 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xcab9ce, 2), (const, 0x5, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x57a684 | 21 |
| expr_43 | ExprNode | None (ram, 0x57a690, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57a688 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x57a68c | 23 |
| expr_47 | ExprNode | None (ram, 0x57a6a0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57a694 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xcab9d0, 2), (const, 0x5, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x57a69c | 25 |
| expr_51 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57a69c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x57a6a0 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x57a6a4 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x21, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57a6a8 | 29 |
| expr_59 | ExprNode | (unique, 0x7c400, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57a6a8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x57a6a8 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57a6a8 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x7c400, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x57a6a8 | 33 |
| expr_67 | ExprNode | (register, 0x4098, 8) (unique, 0x7c400, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x57a6a8 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (unique, 0x7c400, 2) | — | — |
| stmt_70 | StmtNode | load | 0x57a6ac | 35 |
| expr_71 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x57a6ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xcab9c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57a6ac | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x57a6b0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x3, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x57a6b4 | 39 |
| expr_79 | ExprNode | None (ram, 0x57a7c4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x57a6b4 | 40 |
| expr_81 | ExprNode | (register, 0x4098, 4) (unique, 0x7c400, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x57a6b8 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57a6c0 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57a6c4 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 4), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x57a6c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x57a6a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x57a6e8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0xcab9fc, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x57a6f4 | 46 |
| expr_93 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000012c, 8), (const, 0x31, 4), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x57a6f4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57a6f4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57a6f4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57a6f4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57a6f4 | 51 |
| expr_103 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57a6f4 | 52 |
| expr_105 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x89, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57a6f4 | 53 |
| expr_107 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x89, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57a6f4 | 54 |
| expr_109 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x89, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57a6f4 | 55 |
| expr_111 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x89, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57a6f4 | 56 |
| expr_113 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x89, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57a6f4 | 57 |
| expr_115 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x89, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57a6f4 | 58 |
| expr_117 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x89, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57a6f4 | 59 |
| expr_119 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x89, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57a6f4 | 60 |
| expr_121 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57a6f4 | 61 |
| expr_123 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x89, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57a6f4 | 62 |
| expr_125 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57a6f4 | 63 |
| expr_127 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57a6f4 | 64 |
| expr_129 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57a6f4 | 65 |
| expr_131 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57a6f4 | 66 |
| expr_133 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57a6f4 | 67 |
| expr_135 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x89, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x57a6f4 | 68 |
| expr_137 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x89, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x57a6f4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x57a6f4 | 70 |
| expr_141 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57a6f4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x57a708 | 72 |
| expr_145 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000134, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x57a708 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x98, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57a708 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x98, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57a708 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57a708 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57a708 | 77 |
| expr_155 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57a708 | 78 |
| expr_157 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x98, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57a708 | 79 |
| expr_159 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x98, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57a708 | 80 |
| expr_161 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x98, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57a708 | 81 |
| expr_163 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x98, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57a708 | 82 |
| expr_165 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x98, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57a708 | 83 |
| expr_167 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x98, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x57a708 | 84 |
| expr_169 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x98, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57a708 | 85 |
| expr_171 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x98, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57a708 | 86 |
| expr_173 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x98, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57a708 | 87 |
| expr_175 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x98, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57a708 | 88 |
| expr_177 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x98, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57a708 | 89 |
| expr_179 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x98, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x57a708 | 90 |
| expr_181 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x98, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57a708 | 91 |
| expr_183 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0x98, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57a708 | 92 |
| expr_185 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x98, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57a708 | 93 |
| expr_187 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57a708 | 94 |
| expr_189 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x57a708 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x57a708 | 96 |
| expr_193 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57a708 | 97 |
| expr_195 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x57a718 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab9e8, 2), (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x57a718 | 99 |
| expr_199 | ExprNode | None (ram, 0x57a884, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x57a730 | 100 |
| expr_201 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000013c, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x57a730 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xb3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57a730 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57a730 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57a730 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0xb3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x57a730 | 105 |
| expr_211 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0xb3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57a730 | 106 |
| expr_213 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0xb3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x57a730 | 107 |
| expr_215 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0xb3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x57a730 | 108 |
| expr_217 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0xb3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x57a730 | 109 |
| expr_219 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0xb3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57a730 | 110 |
| expr_221 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0xb3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57a730 | 111 |
| expr_223 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0xb3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x57a730 | 112 |
| expr_225 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x57a730 | 113 |
| expr_227 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x57a730 | 114 |
| expr_229 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x57a730 | 115 |
| expr_231 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0xb3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x57a730 | 116 |
| expr_233 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x57a730 | 117 |
| expr_235 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0xb3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57a730 | 118 |
| expr_237 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0xb3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57a730 | 119 |
| expr_239 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0xb3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x57a730 | 120 |
| expr_241 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0xb3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x57a730 | 121 |
| expr_243 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0xb3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57a730 | 122 |
| expr_245 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x57a730 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x57a730 | 124 |
| expr_249 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x57a730 | 125 |
| expr_251 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x57a744 | 126 |
| expr_253 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x57a744 | 127 |
| expr_255 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x57a744 | 128 |
| expr_257 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x57a748 | 129 |
| expr_259 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57a748 | 130 |
| expr_261 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57a748 | 131 |
| expr_263 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x57a748 | 132 |
| expr_265 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x57a748 | 133 |
| expr_267 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x57a748 | 134 |
| expr_269 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x57a748 | 135 |
| expr_271 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x57a748 | 136 |
| expr_273 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x57a748 | 137 |
| expr_275 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x57a748 | 138 |
| expr_277 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x57a748 | 139 |
| expr_279 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x57a748 | 140 |
| expr_281 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x57a748 | 141 |
| expr_283 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x57a748 | 142 |
| expr_285 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x57a754 | 143 |
| expr_287 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x57a754 | 144 |
| expr_289 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x57a754 | 145 |
| expr_291 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x57a758 | 146 |
| expr_293 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x57a758 | 147 |
| expr_295 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57a758 | 148 |
| expr_297 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x57a758 | 149 |
| expr_299 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x57a758 | 150 |
| expr_301 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x57a758 | 151 |
| expr_303 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x57a758 | 152 |
| expr_305 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x57a758 | 153 |
| expr_307 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x57a758 | 154 |
| expr_309 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x57a758 | 155 |
| expr_311 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x57a758 | 156 |
| expr_313 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x57a758 | 157 |
| expr_315 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x57a758 | 158 |
| expr_317 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x57a758 | 159 |
| expr_319 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x57a764 | 160 |
| expr_321 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57a774 | 161 |
| expr_323 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x57a780 | 162 |
| expr_325 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x57a78c | 163 |
| expr_327 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57a79c | 164 |
| expr_329 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x57a7a4 | 165 |
| expr_331 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x57a7a4 | 166 |
| expr_333 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x57a7a4 | 167 |
| expr_335 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x57a7a4 | 168 |
| expr_337 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x57a7a4 | 169 |
| expr_339 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x57a7a4 | 170 |
| expr_341 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x57a7a4 | 171 |
| expr_343 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x57a7b0 | 172 |
| expr_345 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57a7b8 | 173 |
| expr_347 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x57a7c0 | 174 |
| expr_349 | ExprNode | None (ram, 0x57a954, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x57a7f4 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0xa4, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x57a7f4 | 176 |
| expr_353 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x57a804 | 177 |
| expr_355 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x57a804 | 178 |
| expr_357 | ExprNode | (unique, 0x1000016c, 8) (ram, 0xcab9d8, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x57a804 | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016c, 8), (const, 0x2, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x57a808 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x57a808 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x57a810 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (ram, 0xcab9fc, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | call | 0x57a82c | 183 |
| expr_367 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4008, 2), (unique, ... | — | — |
| stmt_368 | StmtNode | assignment | 0x57a82c | 184 |
| expr_369 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3f80000000000000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x57a82c | 185 |
| expr_371 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x57a82c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x22b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57a82c | 187 |
| expr_375 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x22b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57a82c | 188 |
| expr_377 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x22b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57a82c | 189 |
| expr_379 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x22b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57a82c | 190 |
| expr_381 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x22b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57a82c | 191 |
| expr_383 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x22b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57a82c | 192 |
| expr_385 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x22b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57a82c | 193 |
| expr_387 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x22b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57a82c | 194 |
| expr_389 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x22b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x57a82c | 195 |
| expr_391 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x22b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x57a82c | 196 |
| expr_393 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x22b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57a82c | 197 |
| expr_395 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x22b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57a82c | 198 |
| expr_397 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x22b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57a82c | 199 |
| expr_399 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x22b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57a82c | 200 |
| expr_401 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x22b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57a82c | 201 |
| expr_403 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0x22b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57a82c | 202 |
| expr_405 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x22b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57a82c | 203 |
| expr_407 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x22b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57a82c | 204 |
| expr_409 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x22b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57a82c | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57a82c | 206 |
| expr_413 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x22b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57a82c | 207 |
| expr_415 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57a82c | 208 |
| expr_417 | ExprNode | (unique, 0x1000018c, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_418 | StmtNode | assignment | 0x57a838 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x4098, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57a83c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb2, 2) (const, 0x107, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x57a840 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0xa4, 4) | — | — |
| stmt_424 | StmtNode | call | 0x57a854 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000124, 8), (register,... | — | — |
| stmt_426 | StmtNode | assignment | 0x57a854 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x23f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x57a854 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x23f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x57a854 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5000, 4), (const, 0x23f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x57a854 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x23f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x57a854 | 217 |
| expr_435 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x23f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x57a854 | 218 |
| expr_437 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x23f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x57a854 | 219 |
| expr_439 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x23f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x57a854 | 220 |
| expr_441 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x23f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57a854 | 221 |
| expr_443 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x23f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57a854 | 222 |
| expr_445 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x23f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x57a854 | 223 |
| expr_447 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x23f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57a854 | 224 |
| expr_449 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x23f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x57a854 | 225 |
| expr_451 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x23f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x57a854 | 226 |
| expr_453 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x23f, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x57a854 | 227 |
| expr_455 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x23f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x57a854 | 228 |
| expr_457 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x23f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x57a854 | 229 |
| expr_459 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x23f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x57a854 | 230 |
| expr_461 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x23f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x57a854 | 231 |
| expr_463 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0x23f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x57a854 | 232 |
| expr_465 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x23f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x57a854 | 233 |
| expr_467 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x23f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x57a854 | 234 |
| expr_469 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x23f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x57a854 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57a618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x57a618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x57a618 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x57a63c | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x57a640 | (ram, 0xcab9c8, 2) = subpiece((ram, 0xcab9c8, 8), (const, 0x0, 8)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x57a644 | (register, 0x108, 1) = int_equal((ram, 0xcab9c8, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (ram, 0xcab9c8, 2), (const, 0x5, 2) | inferred |
| 6 | 0x57a648 | if ((register, 0x108, 1)) goto (ram, 0x57a654, 1) |  | (ram, 0x57a654, 1), (register, 0x108, 1) | inferred |
| 7 | 0x57a64c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x57a650 | branch((ram, 0x57a6a0, 1)) |  | (ram, 0x57a6a0, 1) | inferred |
| 9 | 0x57a654 | (ram, 0xcab9ca, 2) = subpiece((ram, 0xcab9c8, 8), (const, 0x2, 8)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9c8, 8), (const, 0x2, 8) | inferred |
| 10 | 0x57a658 | (register, 0x108, 1) = int_equal((ram, 0xcab9ca, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (ram, 0xcab9ca, 2), (const, 0x5, 2) | inferred |
| 11 | 0x57a65c | if ((register, 0x108, 1)) goto (ram, 0x57a668, 1) |  | (ram, 0x57a668, 1), (register, 0x108, 1) | inferred |
| 12 | 0x57a660 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x57a664 | branch((ram, 0x57a6a0, 1)) |  | (ram, 0x57a6a0, 1) | inferred |
| 14 | 0x57a668 | (ram, 0xcab9cc, 2) = subpiece((ram, 0xcab9c8, 8), (const, 0x4, 8)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9c8, 8), (const, 0x4, 8) | inferred |
| 15 | 0x57a66c | (register, 0x108, 1) = int_equal((ram, 0xcab9cc, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (ram, 0xcab9cc, 2), (const, 0x5, 2) | inferred |
| 16 | 0x57a670 | if ((register, 0x108, 1)) goto (ram, 0x57a67c, 1) |  | (ram, 0x57a67c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x57a674 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 18 | 0x57a678 | branch((ram, 0x57a6a0, 1)) |  | (ram, 0x57a6a0, 1) | inferred |
| 19 | 0x57a67c | (ram, 0xcab9ce, 2) = subpiece((ram, 0xcab9c8, 8), (const, 0x6, 8)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9c8, 8), (const, 0x6, 8) | inferred |
| 20 | 0x57a680 | (register, 0x108, 1) = int_equal((ram, 0xcab9ce, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (ram, 0xcab9ce, 2), (const, 0x5, 2) | inferred |
| 21 | 0x57a684 | if ((register, 0x108, 1)) goto (ram, 0x57a690, 1) |  | (ram, 0x57a690, 1), (register, 0x108, 1) | inferred |
| 22 | 0x57a688 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 23 | 0x57a68c | branch((ram, 0x57a6a0, 1)) |  | (ram, 0x57a6a0, 1) | inferred |
| 24 | 0x57a694 | (register, 0x108, 1) = int_equal((ram, 0xcab9d0, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (ram, 0xcab9d0, 2), (const, 0x5, 2) | inferred |
| 25 | 0x57a69c | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 26 | 0x57a69c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 27 | 0x57a6a0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x4fd00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 28 | 0x57a6a4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x21, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x21, 4) | exact |
| 29 | 0x57a6a8 | (unique, 0x7c400, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 30 | 0x57a6a8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x57a6a8 | (register, 0x4008, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4008, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x57a6a8 | (register, 0x4098, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4098, 8) | (unique, 0x7c400, 2) | inferred |
| 33 | 0x57a6a8 | (register, 0x4098, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4098, 8) | (unique, 0x7c400, 2) | inferred |
| 34 | 0x57a6a8 | (register, 0x4098, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4098, 8) | (unique, 0x7c400, 2) | inferred |
| 35 | 0x57a6ac | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x57a6ac | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9c8, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcab9c8, 8) | inferred |
| 37 | 0x57a6ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8), (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 38 | 0x57a6b0 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x3, 2) | inferred |
| 39 | 0x57a6b4 | if ((register, 0x108, 1)) goto (ram, 0x57a7c4, 1) |  | (ram, 0x57a7c4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x57a6b4 | (register, 0x4098, 4) = int_sext((unique, 0x7c400, 2)) | (register, 0x4098, 4) | (unique, 0x7c400, 2) | inferred |
| 41 | 0x57a6b8 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 42 | 0x57a6c0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 43 | 0x57a6c4 | (unique, 0x2400, 1) = int_sless((register, 0x4098, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (register, 0x4098, 4), (const, 0x4, 4) | inferred |
| 44 | 0x57a6c4 | if ((unique, 0x2400, 1)) goto (ram, 0x57a6a8, 1) |  | (ram, 0x57a6a8, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x57a6e8 | (register, 0x5000, 4) = float_add((ram, 0xcab9fc, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0xcab9fc, 4), (const, 0x0, 4) | inferred |
| 46 | 0x57a6f4 | (ram, 0x31f390, 8)((unique, 0x1000012c, 8), (const, 0x31, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000012c, 8), (const, 0x31, 4), (reg... | inferred |
| 47 | 0x57a6f4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x89, 4) | inferred |
| 48 | 0x57a6f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x89, 4) | inferred |
| 49 | 0x57a6f4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x89, 4) | inferred |
| 50 | 0x57a6f4 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x89, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x89, 4) | inferred |
| 51 | 0x57a6f4 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x89, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x89, 4) | inferred |
| 52 | 0x57a6f4 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x89, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x89, 4) | inferred |
| 53 | 0x57a6f4 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x89, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x89, 4) | inferred |
| 54 | 0x57a6f4 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x89, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x89, 4) | inferred |
| 55 | 0x57a6f4 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x89, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x89, 4) | inferred |
| 56 | 0x57a6f4 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x89, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x89, 4) | inferred |
| 57 | 0x57a6f4 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x89, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x89, 4) | inferred |
| 58 | 0x57a6f4 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x89, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x89, 4) | inferred |
| 59 | 0x57a6f4 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x89, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x89, 4) | inferred |
| 60 | 0x57a6f4 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x89, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x89, 4) | inferred |
| 61 | 0x57a6f4 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x89, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x89, 4) | inferred |
| 62 | 0x57a6f4 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x89, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x89, 4) | inferred |
| 63 | 0x57a6f4 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x89, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x89, 4) | inferred |
| 64 | 0x57a6f4 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x89, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x89, 4) | inferred |
| 65 | 0x57a6f4 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x89, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x89, 4) | inferred |
| 66 | 0x57a6f4 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x89, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x89, 4) | inferred |
| 67 | 0x57a6f4 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x89, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x89, 4) | inferred |
| 68 | 0x57a6f4 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x89, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x89, 4) | inferred |
| 69 | 0x57a6f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 70 | 0x57a6f4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x89, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x89, 4) | inferred |
| 71 | 0x57a6f4 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 72 | 0x57a708 | (ram, 0x31f390, 8)((unique, 0x10000134, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000134, 8), (const, 0x30, 4), (con... | inferred |
| 73 | 0x57a708 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x98, 4) | inferred |
| 74 | 0x57a708 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x98, 4) | inferred |
| 75 | 0x57a708 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x98, 4) | inferred |
| 76 | 0x57a708 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x98, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x98, 4) | inferred |
| 77 | 0x57a708 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x98, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x98, 4) | inferred |
| 78 | 0x57a708 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x98, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x98, 4) | inferred |
| 79 | 0x57a708 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x98, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x98, 4) | inferred |
| 80 | 0x57a708 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x98, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x98, 4) | inferred |
| 81 | 0x57a708 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x98, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x98, 4) | inferred |
| 82 | 0x57a708 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x98, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x98, 4) | inferred |
| 83 | 0x57a708 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x98, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x98, 4) | inferred |
| 84 | 0x57a708 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x98, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x98, 4) | inferred |
| 85 | 0x57a708 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x98, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x98, 4) | inferred |
| 86 | 0x57a708 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x98, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x98, 4) | inferred |
| 87 | 0x57a708 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x98, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x98, 4) | inferred |
| 88 | 0x57a708 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x98, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x98, 4) | inferred |
| 89 | 0x57a708 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x98, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x98, 4) | inferred |
| 90 | 0x57a708 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x98, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x98, 4) | inferred |
| 91 | 0x57a708 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x98, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x98, 4) | inferred |
| 92 | 0x57a708 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x98, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x98, 4) | inferred |
| 93 | 0x57a708 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x98, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x98, 4) | inferred |
| 94 | 0x57a708 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x98, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x98, 4) | inferred |
| 95 | 0x57a708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 96 | 0x57a708 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x98, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x98, 4) | inferred |
| 97 | 0x57a708 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 98 | 0x57a718 | (unique, 0x31500, 1) = int_equal((ram, 0xcab9e8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab9e8, 2), (const, 0x0, 2) | inferred |
| 99 | 0x57a718 | if ((unique, 0x31500, 1)) goto (ram, 0x57a884, 1) |  | (ram, 0x57a884, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x57a730 | (ram, 0x31f390, 8)((unique, 0x1000013c, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000013c, 8), (const, 0x30, 4), (con... | inferred |
| 101 | 0x57a730 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb3, 4) | inferred |
| 102 | 0x57a730 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb3, 4) | inferred |
| 103 | 0x57a730 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4) | inferred |
| 104 | 0x57a730 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0xb3, 4) | inferred |
| 105 | 0x57a730 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xb3, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xb3, 4) | inferred |
| 106 | 0x57a730 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xb3, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xb3, 4) | inferred |
| 107 | 0x57a730 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xb3, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xb3, 4) | inferred |
| 108 | 0x57a730 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0xb3, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0xb3, 4) | inferred |
| 109 | 0x57a730 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0xb3, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0xb3, 4) | inferred |
| 110 | 0x57a730 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0xb3, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0xb3, 4) | inferred |
| 111 | 0x57a730 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0xb3, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0xb3, 4) | inferred |
| 112 | 0x57a730 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0xb3, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0xb3, 4) | inferred |
| 113 | 0x57a730 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0xb3, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0xb3, 4) | inferred |
| 114 | 0x57a730 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0xb3, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0xb3, 4) | inferred |
| 115 | 0x57a730 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0xb3, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0xb3, 4) | inferred |
| 116 | 0x57a730 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xb3, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xb3, 4) | inferred |
| 117 | 0x57a730 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0xb3, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0xb3, 4) | inferred |
| 118 | 0x57a730 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0xb3, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0xb3, 4) | inferred |
| 119 | 0x57a730 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0xb3, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0xb3, 4) | inferred |
| 120 | 0x57a730 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0xb3, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0xb3, 4) | inferred |
| 121 | 0x57a730 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0xb3, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0xb3, 4) | inferred |
| 122 | 0x57a730 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xb3, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xb3, 4) | inferred |
| 123 | 0x57a730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 124 | 0x57a730 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb3, 4) | inferred |
| 125 | 0x57a730 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 126 | 0x57a744 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 127 | 0x57a744 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 128 | 0x57a744 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 129 | 0x57a748 | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 130 | 0x57a748 | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 131 | 0x57a748 | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 132 | 0x57a748 | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 133 | 0x57a748 | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 134 | 0x57a748 | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 135 | 0x57a748 | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 136 | 0x57a748 | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 137 | 0x57a748 | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 138 | 0x57a748 | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 139 | 0x57a748 | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 140 | 0x57a748 | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 141 | 0x57a748 | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 142 | 0x57a748 | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 143 | 0x57a754 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 144 | 0x57a754 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 145 | 0x57a754 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 146 | 0x57a758 | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 147 | 0x57a758 | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 148 | 0x57a758 | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 149 | 0x57a758 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 150 | 0x57a758 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 151 | 0x57a758 | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 152 | 0x57a758 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 153 | 0x57a758 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 154 | 0x57a758 | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 155 | 0x57a758 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 156 | 0x57a758 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 157 | 0x57a758 | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 158 | 0x57a758 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 159 | 0x57a758 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 160 | 0x57a764 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x57a774 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 162 | 0x57a780 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x57a78c | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x57a79c | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x57a7a4 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 166 | 0x57a7a4 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 167 | 0x57a7a4 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 168 | 0x57a7a4 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 169 | 0x57a7a4 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 170 | 0x57a7a4 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 171 | 0x57a7a4 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 172 | 0x57a7b0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 173 | 0x57a7b8 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 174 | 0x57a7c0 | branch((ram, 0x57a954, 1)) |  | (ram, 0x57a954, 1) | inferred |
| 175 | 0x57a7f4 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0xa4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0xa4, 8), (const, 0x1, 8) | inferred |
| 176 | 0x57a7f4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x57a804 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 178 | 0x57a804 | (unique, 0x1000016c, 8) = ptradd((ram, 0xcab9d8, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000016c, 8) | (ram, 0xcab9d8, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 179 | 0x57a804 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016c, 8), (const, 0x2, 8) | inferred |
| 180 | 0x57a808 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 181 | 0x57a808 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 182 | 0x57a810 | (register, 0x5060, 4) = float_add((ram, 0xcab9fc, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (ram, 0xcab9fc, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x57a82c | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4008, 2), (unique, 0x4a500, 2), (unique, 0x10000184, 8), (unique, 0x1000018c, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4008, 2), (uni... | inferred |
| 184 | 0x57a82c | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f80000000000000, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3f80000000000000, 8) | inferred |
| 185 | 0x57a82c | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 186 | 0x57a82c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x22b, 4) | inferred |
| 187 | 0x57a82c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x22b, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x22b, 4) | inferred |
| 188 | 0x57a82c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x22b, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x22b, 4) | inferred |
| 189 | 0x57a82c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x22b, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x22b, 4) | inferred |
| 190 | 0x57a82c | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x22b, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x22b, 4) | inferred |
| 191 | 0x57a82c | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x22b, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x22b, 4) | inferred |
| 192 | 0x57a82c | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x22b, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x22b, 4) | inferred |
| 193 | 0x57a82c | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x22b, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x22b, 4) | inferred |
| 194 | 0x57a82c | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x22b, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x22b, 4) | inferred |
| 195 | 0x57a82c | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x22b, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x22b, 4) | inferred |
| 196 | 0x57a82c | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x22b, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x22b, 4) | inferred |
| 197 | 0x57a82c | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x22b, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x22b, 4) | inferred |
| 198 | 0x57a82c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x22b, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x22b, 4) | inferred |
| 199 | 0x57a82c | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x22b, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x22b, 4) | inferred |
| 200 | 0x57a82c | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x22b, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x22b, 4) | inferred |
| 201 | 0x57a82c | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x22b, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x22b, 4) | inferred |
| 202 | 0x57a82c | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x22b, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x22b, 4) | inferred |
| 203 | 0x57a82c | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x22b, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x22b, 4) | inferred |
| 204 | 0x57a82c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x22b, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x22b, 4) | inferred |
| 205 | 0x57a82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 206 | 0x57a82c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x22b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x22b, 4) | inferred |
| 207 | 0x57a82c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 208 | 0x57a82c | (unique, 0x1000018c, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000018c, 12) | (VARIABLE, 0x0, 12) | inferred |
| 209 | 0x57a838 | (register, 0x5000, 4) = int2float((register, 0x4098, 4)) | (register, 0x5000, 4) | (register, 0x4098, 4) | inferred |
| 210 | 0x57a83c | (stack, 0xffffffffffffffb2, 2) = copy((const, 0x107, 2)) | (stack, 0xffffffffffffffb2, 2) | (const, 0x107, 2) | inferred |
| 211 | 0x57a840 | (stack, 0xffffffffffffff68, 4) = copy((const, 0xa4, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0xa4, 4) | inferred |
| 212 | 0x57a854 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000124, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000124, 8), (register, 0x8, 8) | inferred |
| 213 | 0x57a854 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x23f, 4) | inferred |
| 214 | 0x57a854 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x23f, 4) | inferred |
| 215 | 0x57a854 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5000, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (const, 0x23f, 4) | inferred |
| 216 | 0x57a854 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x23f, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x23f, 4) | inferred |
| 217 | 0x57a854 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x23f, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x23f, 4) | inferred |
| 218 | 0x57a854 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x23f, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x23f, 4) | inferred |
| 219 | 0x57a854 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x23f, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x23f, 4) | inferred |
| 220 | 0x57a854 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x23f, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x23f, 4) | inferred |
| 221 | 0x57a854 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x23f, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x23f, 4) | inferred |
| 222 | 0x57a854 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x23f, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x23f, 4) | inferred |
| 223 | 0x57a854 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x23f, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x23f, 4) | inferred |
| 224 | 0x57a854 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x23f, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x23f, 4) | inferred |
| 225 | 0x57a854 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x23f, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x23f, 4) | inferred |
| 226 | 0x57a854 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x23f, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x23f, 4) | inferred |
| 227 | 0x57a854 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x23f, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x23f, 4) | inferred |
| 228 | 0x57a854 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x23f, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x23f, 4) | inferred |
| 229 | 0x57a854 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x23f, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x23f, 4) | inferred |
| 230 | 0x57a854 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x23f, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x23f, 4) | inferred |
| 231 | 0x57a854 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x23f, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x23f, 4) | inferred |
| 232 | 0x57a854 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x23f, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x23f, 4) | inferred |
| 233 | 0x57a854 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x23f, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x23f, 4) | inferred |
| 234 | 0x57a854 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x23f, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x23f, 4) | inferred |
| 235 | 0x57a854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 236 | 0x57a854 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x23f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x23f, 4) | inferred |
| 237 | 0x57a854 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 238 | 0x57a864 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x57a864 | if ((unique, 0x31600, 1)) goto (ram, 0x57a954, 1) |  | (ram, 0x57a954, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x57a878 | *((unique, 0xe300, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 2) | exact |
| 241 | 0x57a878 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x253, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x253, 4) | inferred |
| 242 | 0x57a878 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x253, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x253, 4) | inferred |
| 243 | 0x57a878 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x253, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x253, 4) | inferred |
| 244 | 0x57a878 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x253, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x253, 4) | inferred |
| 245 | 0x57a878 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x253, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x253, 4) | inferred |
| 246 | 0x57a878 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x253, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x253, 4) | inferred |
| 247 | 0x57a878 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x253, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x253, 4) | inferred |
| 248 | 0x57a878 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x253, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x253, 4) | inferred |
| 249 | 0x57a878 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x253, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x253, 4) | inferred |
| 250 | 0x57a878 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x253, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x253, 4) | inferred |
| 251 | 0x57a878 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x253, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x253, 4) | inferred |
| 252 | 0x57a878 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x253, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x253, 4) | inferred |
| 253 | 0x57a878 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x253, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x253, 4) | inferred |
| 254 | 0x57a878 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x253, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x253, 4) | inferred |
| 255 | 0x57a878 | (ram, 0xcab9f0, 8) = indirect((register, 0x4000, 8), (const, 0x253, 4)) | (ram, 0xcab9f0, 8) | (register, 0x4000, 8), (const, 0x253, 4) | inferred |
| 256 | 0x57a878 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x253, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x253, 4) | inferred |
| 257 | 0x57a878 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x253, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x253, 4) | inferred |
| 258 | 0x57a878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x253, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x253, 4) | inferred |
| 259 | 0x57a878 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x253, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x253, 4) | inferred |
| 260 | 0x57a878 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9c8, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcab9c8, 8) | inferred |
| 261 | 0x57a878 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8), (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 262 | 0x57a87c | (ram, 0xcab996, 2) = copy((const, 0x7, 2)) | (ram, 0xcab996, 2) | (const, 0x7, 2) | inferred |
| 263 | 0x57a880 | branch((ram, 0x57a954, 1)) |  | (ram, 0x57a954, 1) | inferred |
| 264 | 0x57a898 | (ram, 0xcab9e8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9e8, 2) | (const, 0x1, 2) | inferred |
| 265 | 0x57a8b0 | (ram, 0xcab9d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9b4, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8), (const, 0xcab9b4, 8) | inferred |
| 266 | 0x57a8b8 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x1388, 4) | exact |
| 267 | 0x57a8c4 | (ram, 0xcab9e0, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9e0, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x57a8c8 | (ram, 0xcab9b8, 2) = subpiece((ram, 0xcab9b4, 8), (const, 0x4, 8)) | (ram, 0xcab9b8, 2) | (ram, 0xcab9b4, 8), (const, 0x4, 8) | inferred |
| 269 | 0x57a8d0 | (ram, 0xcab9b4, 2) = subpiece((ram, 0xcab9b4, 8), (const, 0x0, 8)) | (ram, 0xcab9b4, 2) | (ram, 0xcab9b4, 8), (const, 0x0, 8) | inferred |
| 270 | 0x57a8d4 | (ram, 0xcab9b6, 2) = subpiece((ram, 0xcab9b4, 8), (const, 0x2, 8)) | (ram, 0xcab9b6, 2) | (ram, 0xcab9b4, 8), (const, 0x2, 8) | inferred |
| 271 | 0x57a8d8 | (register, 0x107, 1) = int_sless((ram, 0xcab9b4, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (ram, 0xcab9b4, 2), (const, 0x0, 2) | inferred |
| 272 | 0x57a8dc | (ram, 0xcab9ba, 2) = subpiece((ram, 0xcab9b4, 8), (const, 0x6, 8)) | (ram, 0xcab9ba, 2) | (ram, 0xcab9b4, 8), (const, 0x6, 8) | inferred |
| 273 | 0x57a8e0 | (unique, 0x100000e2, 2) = int_right((unique, 0x10000198, 2), (const, 0xf, 4)) | (unique, 0x100000e2, 2) | (unique, 0x10000198, 2), (const, 0xf, 4) | inferred |
| 274 | 0x57a8e0 | (unique, 0x10000198, 2) = cast((ram, 0xcab9b6, 2)) | (unique, 0x10000198, 2) | (ram, 0xcab9b6, 2) | inferred |
| 275 | 0x57a8e4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 276 | 0x57a8e4 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 277 | 0x57a8e4 | (unique, 0x3c500, 2) = phi((unique, 0x100000e2, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x100000e2, 2), (unique, 0x3c500, 2) | inferred |
| 278 | 0x57a8e8 | (register, 0x107, 1) = int_sless((ram, 0xcab9b8, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (ram, 0xcab9b8, 2), (const, 0x0, 2) | inferred |
| 279 | 0x57a8ec | (ram, 0xcab9bc, 2) = subpiece((ram, 0xcab9bc, 8), (const, 0x0, 8)) | (ram, 0xcab9bc, 2) | (ram, 0xcab9bc, 8), (const, 0x0, 8) | inferred |
| 280 | 0x57a8f4 | (ram, 0xcab9be, 2) = subpiece((ram, 0xcab9bc, 8), (const, 0x2, 8)) | (ram, 0xcab9be, 2) | (ram, 0xcab9bc, 8), (const, 0x2, 8) | inferred |
| 281 | 0x57a8f8 | (unique, 0x100000e4, 2) = int_right((unique, 0x1000019a, 2), (const, 0xf, 4)) | (unique, 0x100000e4, 2) | (unique, 0x1000019a, 2), (const, 0xf, 4) | inferred |
| 282 | 0x57a8f8 | (unique, 0x1000019a, 2) = cast((ram, 0xcab9ba, 2)) | (unique, 0x1000019a, 2) | (ram, 0xcab9ba, 2) | inferred |
| 283 | 0x57a8fc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 284 | 0x57a8fc | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 285 | 0x57a8fc | (unique, 0x3c500, 2) = phi((unique, 0x100000e4, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x100000e4, 2), (unique, 0x3c500, 2) | inferred |
| 286 | 0x57a900 | (register, 0x107, 1) = int_sless((ram, 0xcab9bc, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (ram, 0xcab9bc, 2), (const, 0x0, 2) | inferred |
| 287 | 0x57a904 | (ram, 0xcab9c8, 4) = piece((ram, 0xcab9ca, 2), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 4) | (ram, 0xcab9ca, 2), (ram, 0xcab9c8, 2) | inferred |
| 288 | 0x57a904 | (ram, 0xcab9ca, 2) = copy((unique, 0x3c500, 2)) | (ram, 0xcab9ca, 2) | (unique, 0x3c500, 2) | inferred |
| 289 | 0x57a904 | (ram, 0xcab9c8, 2) = copy((unique, 0x3c500, 2)) | (ram, 0xcab9c8, 2) | (unique, 0x3c500, 2) | inferred |
| 290 | 0x57a908 | (unique, 0x100000e6, 2) = int_right((unique, 0x1000019c, 2), (const, 0xf, 4)) | (unique, 0x100000e6, 2) | (unique, 0x1000019c, 2), (const, 0xf, 4) | inferred |
| 291 | 0x57a908 | (unique, 0x1000019c, 2) = cast((ram, 0xcab9be, 2)) | (unique, 0x1000019c, 2) | (ram, 0xcab9be, 2) | inferred |
| 292 | 0x57a90c | (ram, 0xcab9c0, 2) = subpiece((ram, 0xcab9bc, 8), (const, 0x4, 8)) | (ram, 0xcab9c0, 2) | (ram, 0xcab9bc, 8), (const, 0x4, 8) | inferred |
| 293 | 0x57a910 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 294 | 0x57a910 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 295 | 0x57a910 | (unique, 0x3c500, 2) = phi((unique, 0x100000e6, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x100000e6, 2), (unique, 0x3c500, 2) | inferred |
| 296 | 0x57a914 | (ram, 0xcab9c2, 2) = subpiece((ram, 0xcab9bc, 8), (const, 0x6, 8)) | (ram, 0xcab9c2, 2) | (ram, 0xcab9bc, 8), (const, 0x6, 8) | inferred |
| 297 | 0x57a918 | (ram, 0xcab9c8, 6) = piece((ram, 0xcab9cc, 2), (ram, 0xcab9c8, 4)) | (ram, 0xcab9c8, 6) | (ram, 0xcab9cc, 2), (ram, 0xcab9c8, 4) | inferred |
| 298 | 0x57a918 | (ram, 0xcab9cc, 2) = copy((unique, 0x3c500, 2)) | (ram, 0xcab9cc, 2) | (unique, 0x3c500, 2) | inferred |
| 299 | 0x57a91c | (ram, 0xcab9c4, 2) = subpiece((ram, 0xcab9c4, 4), (const, 0x0, 8)) | (ram, 0xcab9c4, 2) | (ram, 0xcab9c4, 4), (const, 0x0, 8) | inferred |
| 300 | 0x57a920 | (register, 0x107, 1) = int_sless((ram, 0xcab9c0, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (ram, 0xcab9c0, 2), (const, 0x0, 2) | inferred |
| 301 | 0x57a924 | (ram, 0xcab9c6, 2) = subpiece((ram, 0xcab9c4, 4), (const, 0x2, 8)) | (ram, 0xcab9c6, 2) | (ram, 0xcab9c4, 4), (const, 0x2, 8) | inferred |
| 302 | 0x57a928 | (unique, 0x100000e8, 2) = int_right((unique, 0x1000019e, 2), (const, 0xf, 4)) | (unique, 0x100000e8, 2) | (unique, 0x1000019e, 2), (const, 0xf, 4) | inferred |
| 303 | 0x57a928 | (unique, 0x1000019e, 2) = cast((ram, 0xcab9c2, 2)) | (unique, 0x1000019e, 2) | (ram, 0xcab9c2, 2) | inferred |
| 304 | 0x57a92c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 305 | 0x57a92c | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 306 | 0x57a92c | (unique, 0x3c500, 2) = phi((unique, 0x100000e8, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x100000e8, 2), (unique, 0x3c500, 2) | inferred |
| 307 | 0x57a930 | (register, 0x107, 1) = int_sless((ram, 0xcab9c4, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (ram, 0xcab9c4, 2), (const, 0x0, 2) | inferred |
| 308 | 0x57a93c | (unique, 0x100000ea, 2) = int_right((unique, 0x100001a0, 2), (const, 0xf, 4)) | (unique, 0x100000ea, 2) | (unique, 0x100001a0, 2), (const, 0xf, 4) | inferred |
| 309 | 0x57a93c | (unique, 0x100001a0, 2) = cast((ram, 0xcab9c6, 2)) | (unique, 0x100001a0, 2) | (ram, 0xcab9c6, 2) | inferred |
| 310 | 0x57a940 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9c8, 6)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ce, 2), (ram, 0xcab9c8, 6) | inferred |
| 311 | 0x57a940 | (ram, 0xcab9ce, 2) = copy((unique, 0x3c500, 2)) | (ram, 0xcab9ce, 2) | (unique, 0x3c500, 2) | inferred |
| 312 | 0x57a948 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 313 | 0x57a948 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 314 | 0x57a948 | (unique, 0x3c500, 2) = phi((unique, 0x100000ea, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x100000ea, 2), (unique, 0x3c500, 2) | inferred |
| 315 | 0x57a950 | (ram, 0xcab996, 2) = copy((const, 0x2, 2)) | (ram, 0xcab996, 2) | (const, 0x2, 2) | inferred |
| 316 | 0x57a954 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 317 | 0x57a954 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 318 | 0x57a954 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 319 | 0x57a954 | (stack, 0xffffffffffffffb2, 2) = phi((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (st... | inferred |
| 320 | 0x57a954 | (ram, 0xcab990, 4) = phi((unique, 0x23d00, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (unique, 0x23d00, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram,... | inferred |
| 321 | 0x57a954 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0... | inferred |
| 322 | 0x57a954 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0... | inferred |
| 323 | 0x57a954 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0... | inferred |
| 324 | 0x57a954 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0... | inferred |
| 325 | 0x57a954 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0... | inferred |
| 326 | 0x57a954 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0... | inferred |
| 327 | 0x57a954 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0... | inferred |
| 328 | 0x57a954 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0... | inferred |
| 329 | 0x57a954 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0... | inferred |
| 330 | 0x57a954 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (unique, 0x3c500, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (unique, 0x3c500, 2), (ram, 0xcab9d0, 2), (ram,... | inferred |
| 331 | 0x57a954 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0... | inferred |
| 332 | 0x57a954 | (ram, 0xcab9e0, 4) = phi((ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0... | inferred |
| 333 | 0x57a954 | (ram, 0xcab9e4, 4) = phi((ram, 0xcab9e4, 4), (unique, 0x23d00, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (unique, 0x23d00, 4), (ram, 0xcab9e4, 4), (ram,... | inferred |
| 334 | 0x57a954 | (ram, 0xcab9e8, 2) = phi((ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0... | inferred |
| 335 | 0x57a954 | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (register, 0x4000, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (register, 0x4000, 8), (ram... | inferred |
| 336 | 0x57a954 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0... | inferred |
| 337 | 0x57a954 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0... | inferred |
| 338 | 0x57a954 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 339 | 0x57a954 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 340 | 0x57a958 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 341 | 0x57a958 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x107, 4) | inferred |
| 342 | 0x57a958 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x107, 4) | inferred |
| 343 | 0x57a958 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x107, 4) | inferred |
| 344 | 0x57a958 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x107, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x107, 4) | inferred |
| 345 | 0x57a958 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x107, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x107, 4) | inferred |
| 346 | 0x57a958 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x107, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x107, 4) | inferred |
| 347 | 0x57a958 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x107, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x107, 4) | inferred |
| 348 | 0x57a958 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x107, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x107, 4) | inferred |
| 349 | 0x57a958 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x107, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x107, 4) | inferred |
| 350 | 0x57a958 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x107, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x107, 4) | inferred |
| 351 | 0x57a958 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x107, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x107, 4) | inferred |
| 352 | 0x57a958 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x107, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x107, 4) | inferred |
| 353 | 0x57a958 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x107, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x107, 4) | inferred |
| 354 | 0x57a958 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x107, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x107, 4) | inferred |
| 355 | 0x57a958 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x107, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x107, 4) | inferred |
| 356 | 0x57a958 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x107, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x107, 4) | inferred |
| 357 | 0x57a958 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x107, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x107, 4) | inferred |
| 358 | 0x57a958 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x107, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x107, 4) | inferred |
| 359 | 0x57a958 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x107, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x107, 4) | inferred |
| 360 | 0x57a958 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x107, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x107, 4) | inferred |
| 361 | 0x57a958 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x107, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x107, 4) | inferred |
| 362 | 0x57a958 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x107, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x107, 4) | inferred |
| 363 | 0x57a958 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 364 | 0x57a958 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x107, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x107, 4) | inferred |
| 365 | 0x57a970 | return  |  | (const, 0x0, 8) | inferred |
| 366 | 0x57a970 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 367 | 0x57a970 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 368 | 0x57a970 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 369 | 0x57a970 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 370 | 0x57a970 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 371 | 0x57a970 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 372 | 0x57a970 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 373 | 0x57a970 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 374 | 0x57a970 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 375 | 0x57a970 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 376 | 0x57a970 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 377 | 0x57a970 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 378 | 0x57a970 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 379 | 0x57a970 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 380 | 0x57a970 | (ram, 0xcab9e8, 2) = copy((ram, 0xcab9e8, 2)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2) | inferred |
| 381 | 0x57a970 | (ram, 0xcab9f0, 8) = copy((ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8) | inferred |
| 382 | 0x57a970 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 383 | 0x57a970 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 384 | 0x57a970 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 385 | 0x57a970 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x57a618\n0x57a648"]
    BB1["Block 1\n0x57a654\n0x57a65c"]
    BB2["Block 2\n0x57a668\n0x57a670"]
    BB3["Block 3\n0x57a67c\n0x57a684"]
    BB4["Block 4\n0x57a690\n0x57a69c"]
    BB5["Block 5\n0x57a688\n0x57a68c"]
    BB6["Block 6\n0x57a674\n0x57a678"]
    BB7["Block 7\n0x57a660\n0x57a664"]
    BB8["Block 8\n0x57a64c\n0x57a650"]
    BB9["Block 9\n0x57a6a0\n0x57a6a4"]
    BB10["Block 10\n0x57a6a8\n0x57a6b4"]
    BB11["Block 11\n0x57a7c4\n0x57a864"]
    BB12["Block 12\n0x57a868\n0x57a880"]
    BB13["Block 13\n0x57a6b8\n0x57a6c4"]
    BB14["Block 14\n0x57a6c8\n0x57a718"]
    BB15["Block 15\n0x57a884\n0x57a8e4"]
    BB16["Block 16\n0x57a8e4\n0x57a8e4"]
    BB17["Block 17\n0x57a8e4\n0x57a8fc"]
    BB18["Block 18\n0x57a8fc\n0x57a8fc"]
    BB19["Block 19\n0x57a8fc\n0x57a910"]
    BB20["Block 20\n0x57a910\n0x57a910"]
    BB21["Block 21\n0x57a910\n0x57a92c"]
    BB22["Block 22\n0x57a92c\n0x57a92c"]
    BB23["Block 23\n0x57a92c\n0x57a948"]
    BB24["Block 24\n0x57a948\n0x57a948"]
    BB25["Block 25\n0x57a948\n0x57a950"]
    BB26["Block 26\n0x57a71c\n0x57a7c0"]
    BB27["Block 27\n0x57a954\n0x57a970"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB27
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57a618 | 0x57a648 | 0 | 2 |
| 1 | 0x57a654 | 0x57a65c | 1 | 2 |
| 2 | 0x57a668 | 0x57a670 | 1 | 2 |
| 3 | 0x57a67c | 0x57a684 | 1 | 2 |
| 4 | 0x57a690 | 0x57a69c | 1 | 1 |
| 5 | 0x57a688 | 0x57a68c | 1 | 1 |
| 6 | 0x57a674 | 0x57a678 | 1 | 1 |
| 7 | 0x57a660 | 0x57a664 | 1 | 1 |
| 8 | 0x57a64c | 0x57a650 | 1 | 1 |
| 9 | 0x57a6a0 | 0x57a6a4 | 5 | 1 |
| 10 | 0x57a6a8 | 0x57a6b4 | 2 | 2 |
| 11 | 0x57a7c4 | 0x57a864 | 1 | 2 |
| 12 | 0x57a868 | 0x57a880 | 1 | 1 |
| 13 | 0x57a6b8 | 0x57a6c4 | 1 | 2 |
| 14 | 0x57a6c8 | 0x57a718 | 1 | 2 |
| 15 | 0x57a884 | 0x57a8e4 | 1 | 2 |
| 16 | 0x57a8e4 | 0x57a8e4 | 1 | 1 |
| 17 | 0x57a8e4 | 0x57a8fc | 2 | 2 |
| 18 | 0x57a8fc | 0x57a8fc | 1 | 1 |
| 19 | 0x57a8fc | 0x57a910 | 2 | 2 |
| 20 | 0x57a910 | 0x57a910 | 1 | 1 |
| 21 | 0x57a910 | 0x57a92c | 2 | 2 |
| 22 | 0x57a92c | 0x57a92c | 1 | 1 |
| 23 | 0x57a92c | 0x57a948 | 2 | 2 |
| 24 | 0x57a948 | 0x57a948 | 1 | 1 |
| 25 | 0x57a948 | 0x57a950 | 2 | 1 |
| 26 | 0x57a71c | 0x57a7c0 | 1 | 1 |
| 27 | 0x57a954 | 0x57a970 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x57a618\n0x57a64b"]
    BB1["Block 1\n0x57a64c\n0x57a653"]
    BB2["Block 2\n0x57a654\n0x57a65f"]
    BB3["Block 3\n0x57a660\n0x57a667"]
    BB4["Block 4\n0x57a668\n0x57a673"]
    BB5["Block 5\n0x57a674\n0x57a67b"]
    BB6["Block 6\n0x57a67c\n0x57a687"]
    BB7["Block 7\n0x57a688\n0x57a68f"]
    BB8["Block 8\n0x57a690\n0x57a69f"]
    BB9["Block 9\n0x57a6a0\n0x57a6a7"]
    BB10["Block 10\n0x57a6a8\n0x57a6b7"]
    BB11["Block 11\n0x57a6b8\n0x57a6c7"]
    BB12["Block 12\n0x57a6c8\n0x57a71b"]
    BB13["Block 13\n0x57a71c\n0x57a7c3"]
    BB14["Block 14\n0x57a7c4\n0x57a867"]
    BB15["Block 15\n0x57a868\n0x57a883"]
    BB16["Block 16\n0x57a884\n0x57a953"]
    BB17["Block 17\n0x57a954\n0x57a973"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57a618 | 0x57a64b | 13 |
| 1 | 0x57a64c | 0x57a653 | 2 |
| 2 | 0x57a654 | 0x57a65f | 3 |
| 3 | 0x57a660 | 0x57a667 | 2 |
| 4 | 0x57a668 | 0x57a673 | 3 |
| 5 | 0x57a674 | 0x57a67b | 2 |
| 6 | 0x57a67c | 0x57a687 | 3 |
| 7 | 0x57a688 | 0x57a68f | 2 |
| 8 | 0x57a690 | 0x57a69f | 4 |
| 9 | 0x57a6a0 | 0x57a6a7 | 2 |
| 10 | 0x57a6a8 | 0x57a6b7 | 4 |
| 11 | 0x57a6b8 | 0x57a6c7 | 4 |
| 12 | 0x57a6c8 | 0x57a71b | 21 |
| 13 | 0x57a71c | 0x57a7c3 | 42 |
| 14 | 0x57a7c4 | 0x57a867 | 41 |
| 15 | 0x57a868 | 0x57a883 | 7 |
| 16 | 0x57a884 | 0x57a953 | 52 |
| 17 | 0x57a954 | 0x57a973 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPoliceScannerAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayLoadedDialogue["PlayLoadedDialogue"]
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> PlayLoadedDialogue
    Service_caller["Service"]
    Service_caller --> PlayLoadedDialogue
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PlayLoadedDialogue -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PlayLoadedDialogue -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PlayLoadedDialogue -->|"call"| ReportFrontendAudioEvent_callee
    Initialise_callee["Initialise"]
    PlayLoadedDialogue -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayLoadedDialogue -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayLoadedDialogue -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateParameters` | `CAEPoliceScannerAudioEntity` | `0x57a490` |
| `Service` | `CAEPoliceScannerAudioEntity` | `0x57a974` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57a6f4` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57a708` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57a730` | No | Yes | ReportFrontendAudioEvent |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x57a82c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x57a854` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x57a958` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8769e8` | — | — | INDIRECTION | No | Yes |
| `0x8c8438` | — | — | DATA | No | Yes |
| `0x57a614` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57aafc` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
