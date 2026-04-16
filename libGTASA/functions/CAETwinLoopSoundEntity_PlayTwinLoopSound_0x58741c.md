# Function: `PlayTwinLoopSound`

> **Qualified Name:** `CAETwinLoopSoundEntity::PlayTwinLoopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58741c` |
| **Signature** | `void PlayTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency, float RollOffFactor, float Doppler, UInt16 Environment)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x58741c` .. `0x5875cb` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:255
DWARF DIE: 906410
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency, float RollOffFactor, float Doppler, UInt16 Environment)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58741c
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void PlayTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency, float RollOffFactor, float Doppler, UInt16 Environment)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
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
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: short | short
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CAESound * | CAESound
 */

/* AETwinLoopSoundManager.cpp:255
   DWARF DIE: 906410
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position,
   float Volume, float RelativeFrequency, float RollOffFactor, float Doppler, UInt16 Environment) */

void __thiscall
CAETwinLoopSoundEntity::PlayTwinLoopSound
          (CAETwinLoopSoundEntity *this,CVector Position,float Volume,float RelativeFrequency,
          float RollOffFactor,float Doppler,UInt16 Environment)

{
  uint32 uVar1;
  short sVar2;
  Int32 IVar3;
  CAESound *pCVar4;
  CAESound CStack_f0;
  
                    /* Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: Int16 SoundStartPos@[???] */
  CStack_f0.m_pPhysicalEntity = (CEntity *)0x0;
  if (this->m_pFirstSoundPtr != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pFirstSoundPtr);
  }
  if (this->m_pSecondSoundPtr != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pSecondSoundPtr);
  }
  CStack_f0.m_nPlayTime = this->m_StartPercentFirst;
  if (CStack_f0.m_nPlayTime == -1) {
    IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,99);
    CStack_f0.m_nPlayTime = (Int16)IVar3;
  }
  CAESound::Initialise
            (&CStack_f0,this->m_BankSlotID,this->m_FirstSoundID,&this->super_CAEAudioEntity,Position
             ,Volume,RollOffFactor,RelativeFrequency,Doppler,'\0',Environment | 0x24,0.0,0);
  pCVar4 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
  sVar2 = this->m_StartPercentSecond;
  this->m_pFirstSoundPtr = pCVar4;
  if (sVar2 == -1) {
    IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,99);
    sVar2 = (short)IVar3;
  }
  CAESound::Initialise
            (&CStack_f0,this->m_BankSlotID,this->m_SecondSoundID,&this->super_CAEAudioEntity,
             Position,-100.0,RollOffFactor,RelativeFrequency,Doppler,'\0',Environment | 0x24,0.0,0);
  CStack_f0.m_nPlayTime = sVar2;
  pCVar4 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
  this->m_pSecondSoundPtr = pCVar4;
  uVar1 = CTimer::m_snTimeInMillisecondsPauseMode;
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
  IVar3 = CAEAudioUtility::GetRandomNumberInRange
                    ((uint)this->m_MinSwapTime,(uint)this->m_MaxSwapTime);
  this->m_SwapTime = IVar3 + uVar1;
  this->m_bPlayingFirst = '\x01';
  CAESound::~CAESound(&CStack_f0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58741c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x58741c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58741c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58741c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58741c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x587444` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x587448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x587448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58746c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x58746c` | **CBRANCH** | `` | `(ram, 0x587474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x587470` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x587470` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x587470` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x587474` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x587474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x587474` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x587474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x587478` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x587478` | **CBRANCH** | `` | `(ram, 0x587480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x58747c` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x58747c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x58747c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x587480` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x587480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x587480` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x587480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x587488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 27 | `0x58748c` | **CBRANCH** | `` | `(ram, 0x5874a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x587498` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x63, 4)` | Direct function call |
| 29 | `0x587498` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x587498` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x587498` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5874a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x5874a0` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5874a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5874a0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5874a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5874a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x5874a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5874ac` | **INT_OR** | `(unique, 0x5a100, 2)` | `(register, 0x4008, 2), (const, 0x24, 2)` | Bitwise OR |
| 40 | `0x5874e4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (unique...` | Direct function call |
| 41 | `0x5874e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5874e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5874e4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5874f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000096, 8), (register, 0x8, 8)` | Direct function call |
| 45 | `0x5874f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5874f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(register, 0x40a8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5874f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5874f8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5874fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x5874fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x587500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 52 | `0x587500` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x587500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x587504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 55 | `0x587508` | **CBRANCH** | `` | `(ram, 0x58751c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x587514` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x63, 4)` | Direct function call |
| 57 | `0x587514` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x587514` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x587514` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x587514` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x58751c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x58751c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x58751c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x58751c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x587520` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x587520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x587524` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x587524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x58755c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (unique...` | Direct function call |
| 70 | `0x58755c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x58755c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x58755c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x58755c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x587570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x1000009e, 8), (register, 0x8, 8)` | Direct function call |
| 75 | `0x587570` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x587570` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(unique, 0x10000142, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x587570` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x587570` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x587570` | **COPY** | `(unique, 0x10000142, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 80 | `0x587574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x587574` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x587574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x587574` | **COPY** | `(unique, 0x1000013e, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 84 | `0x587580` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x587580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x587584` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x587584` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58758c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 89 | `0x58758c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x58758c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x58758c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x58758c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x58758c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x587590` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x1000013e, 4)` | Integer addition |
| 95 | `0x58759c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 96 | `0x58759c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x58759c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5875a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x5875a0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5875a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5875a4` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 102 | `0x5875a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5875a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5875a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5875c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x5875c8` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Position | (VARIABLE, 0x0, 12) | ? | — | 145 | 222 | 77 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 43 | 1599 | 1556 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1586 | 1599 | 13 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1587 | 1599 | 12 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1587 | 1598 | 11 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1588 | 1598 | 10 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1588 | 1597 | 9 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1589 | 1597 | 8 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1589 | 1590 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1590 | 1596 | 6 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1591 | 1596 | 5 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1592 | 1596 | 4 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1592 | 1593 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1593 | 1594 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1594 | 1595 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1595 | 1595 | 0 |
| RelativeFrequency | (register, 0x5080, 4) | ? | — | 145 | 222 | 77 |
| Volume | (register, 0x5060, 4) | ? | — | 145 | 145 | 0 |
| uVar1 | (unique, 0x1000013e, 4) | ? | — | 251 | 1845 | 1594 |
| Doppler | (register, 0x50c0, 4) | ? | — | 145 | 222 | 77 |
| RollOffFactor | (register, 0x50a0, 4) | ? | — | 145 | 222 | 77 |
| Environment | (register, 0x4008, 2) | ? | — | 1521 | 1521 | 0 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 156 | 1585 | 1429 |
| sVar2 | (register, 0x4000, 2) | ? | — | 1584 | 1585 | 1 |
| sVar2 | (register, 0x40a8, 2) | ? | — | 1585 | 1846 | 261 |
| this | (register, 0x4000, 8) | ? | — | 1831 | 1848 | 17 |
| IVar3 | (register, 0x4000, 4) | ? | — | 99 | 1581 | 1482 |
| IVar3 | (register, 0x4000, 4) | ? | — | 175 | 1584 | 1409 |
| IVar3 | (register, 0x4000, 4) | ? | — | 247 | 251 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 154 | 159 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 231 | 233 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| RelativeFrequency | float | 1 |
| Volume | float | 1 |
| Doppler | float | 1 |
| RollOffFactor | float | 1 |
| Environment | typedef UInt16 word | 1 |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x587474 | INDIRECT@0x58747c, MULTIEQUAL@0x587480 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x587480 | INDIRECT@0x587498, MULTIEQUAL@0x5874a0 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x5874a0 | INDIRECT@0x5874e4 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x58751c | INDIRECT@0x58755c |
| sVar2 | (register, 0x40a8, 2) | 0x58751c | COPY@0x587570 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 78

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58741c | — |
| block_1 | BlockNode | B1 | 0x587470 | — |
| block_2 | BlockNode | B2 | 0x587474 | — |
| block_3 | BlockNode | B3 | 0x58747c | — |
| block_4 | BlockNode | B4 | 0x587480 | — |
| block_5 | BlockNode | B5 | 0x587490 | — |
| block_6 | BlockNode | B6 | 0x5874a0 | — |
| block_7 | BlockNode | B7 | 0x58750c | — |
| block_8 | BlockNode | B8 | 0x58751c | — |
| stmt_0 | StmtNode | assignment | 0x58741c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58741c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58741c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58741c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58741c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x587444 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x587448 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587448 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58746c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x58746c | 9 |
| expr_19 | ExprNode | None (ram, 0x587474, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x587470 | 10 |
| expr_21 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x587470 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x587470 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | load | 0x587474 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x587474 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x587474 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x587474 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x587478 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x587478 | 18 |
| expr_37 | ExprNode | None (ram, 0x587480, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x58747c | 19 |
| expr_39 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58747c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x58747c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | load | 0x587480 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x587480 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x587480 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x587480 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x587488 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x58748c | 27 |
| expr_55 | ExprNode | None (ram, 0x5874a0, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x587498 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x63, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x587498 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x587498 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x587498 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5874a0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5874a0 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5874a0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x5874a0 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5874a0 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5874a4 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5874a4 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5874ac | 39 |
| expr_79 | ExprNode | (unique, 0x5a100, 2) (register, 0x4008, 2), (const, 0x24, 2) | — | — |
| stmt_80 | StmtNode | call | 0x5874e4 | 40 |
| expr_81 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (unique, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x5874e4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x91, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5874e4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x91, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5874e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x5874f8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000096, 8), (register,... | — | — |
| stmt_90 | StmtNode | assignment | 0x5874f8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x9a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5874f8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 2) (register, 0x40a8, 2), (const, 0x9a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5874f8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x9a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5874f8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5874fc | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5874fc | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x587500 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x587500 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x9f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x587500 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x587504 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x587508 | 55 |
| expr_111 | ExprNode | None (ram, 0x58751c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x587514 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x63, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x587514 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x587514 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xaf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x587514 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0xaf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x587514 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xaf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x58751c | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x58751c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x58751c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x58751c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_130 | StmtNode | load | 0x587520 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x587520 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_134 | StmtNode | load | 0x587524 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x587524 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_138 | StmtNode | call | 0x58755c | 69 |
| expr_139 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (unique, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x58755c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xde, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x58755c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0xde, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x58755c | 72 |
| expr_145 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xde, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x58755c | 73 |
| expr_147 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x587570 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x1000009e, 8), (register,... | — | — |
| stmt_150 | StmtNode | assignment | 0x587570 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xe7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x587570 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 2) (unique, 0x10000142, 2), (const, 0xe7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x587570 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x587570 | 78 |
| expr_157 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x587570 | 79 |
| expr_159 | ExprNode | (unique, 0x10000142, 2) (register, 0x40a8, 2) | — | — |
| stmt_160 | StmtNode | store | 0x587574 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x587574 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x587574 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x587574 | 83 |
| expr_167 | ExprNode | (unique, 0x1000013e, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_168 | StmtNode | load | 0x587580 | 84 |
| expr_169 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x587580 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa6, 8) | — | — |
| stmt_172 | StmtNode | load | 0x587584 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x587584 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x58758c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x58758c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x58758c | 90 |
| expr_181 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x58758c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xf7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x58758c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0xf7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x58758c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xf7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x587590 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x1000013e, 4) | — | — |
| stmt_190 | StmtNode | store | 0x58759c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x58759c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x102, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58759c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5875a0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5875a0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x105, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5875a0 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_202 | StmtNode | call | 0x5875a4 | 101 |
| expr_203 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5875a4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x107, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5875a4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x107, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5875a4 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x107, 4) | — | — |
| stmt_210 | StmtNode | return | 0x5875c8 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5875c8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58741c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x58741c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 2 | 0x58741c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 3 | 0x58741c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 4 | 0x58741c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 5 | 0x587444 | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x587448 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x587448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 8 | 0x58746c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x58746c | if ((unique, 0x31600, 1)) goto (ram, 0x587474, 1) |  | (ram, 0x587474, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x587470 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x587470 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x47, 4) | inferred |
| 12 | 0x587470 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x47, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x47, 4) | inferred |
| 13 | 0x587474 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x587474 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 15 | 0x587474 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 16 | 0x587474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 17 | 0x587478 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x587478 | if ((unique, 0x31600, 1)) goto (ram, 0x587480, 1) |  | (ram, 0x587480, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x58747c | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x58747c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x4d, 4) | inferred |
| 21 | 0x58747c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x4d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x587480 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x587480 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 24 | 0x587480 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 25 | 0x587480 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 26 | 0x587488 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 27 | 0x58748c | if ((register, 0x108, 1)) goto (ram, 0x5874a0, 1) |  | (ram, 0x5874a0, 1), (register, 0x108, 1) | inferred |
| 28 | 0x587498 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x63, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x63, 4) | inferred |
| 29 | 0x587498 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x587498 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x63, 4) | inferred |
| 31 | 0x587498 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x63, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x63, 4) | inferred |
| 32 | 0x5874a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x5874a0 | (register, 0x40a8, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x40a8, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 34 | 0x5874a0 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 35 | 0x5874a0 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 36 | 0x5874a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 37 | 0x5874a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x5874a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 39 | 0x5874ac | (unique, 0x5a100, 2) = int_or((register, 0x4008, 2), (const, 0x24, 2)) | (unique, 0x5a100, 2) | (register, 0x4008, 2), (const, 0x24, 2) | inferred |
| 40 | 0x5874e4 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x10000144, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x50a0, 4), (register, 0x5080, 4), (register, 0x50c0, 4), (const, 0x0, 1), (unique, 0x5a100, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (uniq... | inferred |
| 41 | 0x5874e4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x91, 4) | inferred |
| 42 | 0x5874e4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x91, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x91, 4) | inferred |
| 43 | 0x5874e4 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5874f8 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000096, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000096, 8), (register, 0x8, 8) | inferred |
| 45 | 0x5874f8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x9a, 4) | inferred |
| 46 | 0x5874f8 | (stack, 0xffffffffffffff78, 2) = indirect((register, 0x40a8, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffff78, 2) | (register, 0x40a8, 2), (const, 0x9a, 4) | inferred |
| 47 | 0x5874f8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x9a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x9a, 4) | inferred |
| 48 | 0x5874f8 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 49 | 0x5874fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x5874fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 51 | 0x587500 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 52 | 0x587500 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x9f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x9f, 4) | inferred |
| 53 | 0x587500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 54 | 0x587504 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 55 | 0x587508 | if ((register, 0x108, 1)) goto (ram, 0x58751c, 1) |  | (ram, 0x58751c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x587514 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x63, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x63, 4) | inferred |
| 57 | 0x587514 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x587514 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xaf, 4) | inferred |
| 59 | 0x587514 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0xaf, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0xaf, 4) | inferred |
| 60 | 0x587514 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xaf, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xaf, 4) | inferred |
| 61 | 0x58751c | (register, 0x40a8, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x40a8, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 62 | 0x58751c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 63 | 0x58751c | (stack, 0xffffffffffffff78, 2) = phi((stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2) | inferred |
| 64 | 0x58751c | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 65 | 0x587520 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x587520 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 67 | 0x587524 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x587524 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 69 | 0x58755c | (ram, 0x32c6b0, 8)((register, 0x8, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x1000014c, 8), (VARIABLE, 0x0, 12), (const, 0xc2c80000, 4), (register, 0x50a0, 4), (register, 0x5080, 4), (register, 0x50c0, 4), (const, 0x0, 1), (unique, 0x5a100, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (uniq... | inferred |
| 70 | 0x58755c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xde, 4) | inferred |
| 71 | 0x58755c | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0xde, 4) | inferred |
| 72 | 0x58755c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xde, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xde, 4) | inferred |
| 73 | 0x58755c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x587570 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x1000009e, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x1000009e, 8), (register, 0x8, 8) | inferred |
| 75 | 0x587570 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe7, 4) | inferred |
| 76 | 0x587570 | (stack, 0xffffffffffffff78, 2) = indirect((unique, 0x10000142, 2), (const, 0xe7, 4)) | (stack, 0xffffffffffffff78, 2) | (unique, 0x10000142, 2), (const, 0xe7, 4) | inferred |
| 77 | 0x587570 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe7, 4) | inferred |
| 78 | 0x587570 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 79 | 0x587570 | (unique, 0x10000142, 2) = copy((register, 0x40a8, 2)) | (unique, 0x10000142, 2) | (register, 0x40a8, 2) | inferred |
| 80 | 0x587574 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 81 | 0x587574 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe9, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe9, 4) | inferred |
| 82 | 0x587574 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 83 | 0x587574 | (unique, 0x1000013e, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x1000013e, 4) | (ram, 0xcdc560, 4) | inferred |
| 84 | 0x587580 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x587580 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa6, 8) | inferred |
| 86 | 0x587584 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x587584 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 88 | 0x58758c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 89 | 0x58758c | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 90 | 0x58758c | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 91 | 0x58758c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xf7, 4) | inferred |
| 92 | 0x58758c | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0xf7, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0xf7, 4) | inferred |
| 93 | 0x58758c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf7, 4) | inferred |
| 94 | 0x587590 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x1000013e, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x1000013e, 4) | exact |
| 95 | 0x58759c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 96 | 0x58759c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x102, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x102, 4) | inferred |
| 97 | 0x58759c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 98 | 0x5875a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 99 | 0x5875a0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x105, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x105, 4) | inferred |
| 100 | 0x5875a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 101 | 0x5875a4 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 102 | 0x5875a4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x107, 4) | inferred |
| 103 | 0x5875a4 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x107, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x107, 4) | inferred |
| 104 | 0x5875a4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x107, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x107, 4) | inferred |
| 105 | 0x5875c8 | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x5875c8 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x58741c\n0x58746c"]
    BB1["Block 1\n0x587470\n0x587470"]
    BB2["Block 2\n0x587474\n0x587478"]
    BB3["Block 3\n0x58747c\n0x58747c"]
    BB4["Block 4\n0x587480\n0x58748c"]
    BB5["Block 5\n0x587490\n0x58749c"]
    BB6["Block 6\n0x5874a0\n0x587508"]
    BB7["Block 7\n0x58750c\n0x587518"]
    BB8["Block 8\n0x58751c\n0x5875c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58741c | 0x58746c | 0 | 2 |
| 1 | 0x587470 | 0x587470 | 1 | 1 |
| 2 | 0x587474 | 0x587478 | 2 | 2 |
| 3 | 0x58747c | 0x58747c | 1 | 1 |
| 4 | 0x587480 | 0x58748c | 2 | 2 |
| 5 | 0x587490 | 0x58749c | 1 | 1 |
| 6 | 0x5874a0 | 0x587508 | 2 | 2 |
| 7 | 0x58750c | 0x587518 | 1 | 1 |
| 8 | 0x58751c | 0x5875c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x58741c\n0x58746f"]
    BB1["Block 1\n0x587470\n0x587473"]
    BB2["Block 2\n0x587474\n0x58747b"]
    BB3["Block 3\n0x58747c\n0x58747f"]
    BB4["Block 4\n0x587480\n0x58748f"]
    BB5["Block 5\n0x587490\n0x58749f"]
    BB6["Block 6\n0x5874a0\n0x58750b"]
    BB7["Block 7\n0x58750c\n0x58751b"]
    BB8["Block 8\n0x58751c\n0x5875cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58741c | 0x58746f | 21 |
| 1 | 0x587470 | 0x587473 | 1 |
| 2 | 0x587474 | 0x58747b | 2 |
| 3 | 0x58747c | 0x58747f | 1 |
| 4 | 0x587480 | 0x58748f | 4 |
| 5 | 0x587490 | 0x58749f | 4 |
| 6 | 0x5874a0 | 0x58750b | 27 |
| 7 | 0x58750c | 0x58751b | 4 |
| 8 | 0x58751c | 0x5875cb | 44 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | RelativeFrequency | float |
| parameter | Volume | float |
| parameter | Doppler | float |
| parameter | RollOffFactor | float |
| parameter | Environment | typedef UInt16 word |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayTwinLoopSound["PlayTwinLoopSound"]
    PlayTwinLoopSound_caller["PlayTwinLoopSound"]
    PlayTwinLoopSound_caller --> PlayTwinLoopSound
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayTwinLoopSound -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayTwinLoopSound -->|"call"| StopSoundAndForget_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayTwinLoopSound -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    PlayTwinLoopSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayTwinLoopSound -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayTwinLoopSound -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    PlayTwinLoopSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayTwinLoopSound -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayTwinLoopSound -->|"call"| GetRandomNumberInRange_callee
    _CAESound_callee["~CAESound"]
    PlayTwinLoopSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x325220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x587470` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x58747c` | No | Yes | StopSoundAndForget |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x587498` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5874e4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5874f8` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x587514` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x58755c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x587570` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x58758c` | No | Yes | GetRandomNumberInRange |
| `~CAESound` | `CAESound` | `0x326db0` | `0x5875a4` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439c0` | — | — | DATA | No | Yes |
| `0x32522c` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | COMPUTED_CALL | Yes | Yes |
| `0x876ff8` | — | — | INDIRECTION | No | Yes |
| `0x8c9c00` | — | — | DATA | No | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
