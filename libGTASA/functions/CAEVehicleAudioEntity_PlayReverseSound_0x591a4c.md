# Function: `PlayReverseSound`

> **Qualified Name:** `CAEVehicleAudioEntity::PlayReverseSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591a4c` |
| **Signature** | `void PlayReverseSound(CAEVehicleAudioEntity * this, Int16 ReverseSoundID, float Frequency, float VehicleRelativeVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x591a4c` .. `0x591b6b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4990
DWARF DIE: 91a48e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayReverseSound(CAEVehicleAudioEntity * this, Int16 ReverseSoundID, float Frequency, float VehicleRelativeVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591a4c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlayReverseSound(CAEVehicleAudioEntity * this, Int16 ReverseSoundID, float Frequency, float VehicleRelativeVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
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
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:4990
   DWARF DIE: 91a48e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayReverseSound(CAEVehicleAudioEntity * this, Int16
   ReverseSoundID, float Frequency, float VehicleRelativeVolume) */

void __thiscall
CAEVehicleAudioEntity::PlayReverseSound
          (CAEVehicleAudioEntity *this,Int16 ReverseSoundID,float Frequency,
          float VehicleRelativeVolume)

{
  RwV3d *pRVar1;
  CAESound *pCVar2;
  CEntity *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  CAESound CStack_b0;
  
                    /* Unresolved local var: float Volume@[???]
                       Unresolved local var: CAESound LocalSound@[???] */
                    /* Begin: inline void CAESound(CAESound * this) */
  CStack_b0.m_pPhysicalEntity = (CEntity *)0x0;
  fVar5 = this->m_fEventVolume + VehicleRelativeVolume;
  if (this->m_ReverseSoundID == ReverseSoundID) {
    if ((ReverseSoundID != -1) && (this->m_ReverseSoundPtr != (CAESound *)0x0)) {
      this->m_ReverseSoundPtr->m_RelativeFrequency = Frequency;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      this->m_ReverseSoundPtr->m_EmittedVolume = fVar5;
    }
  }
  else {
    if (this->m_ReverseSoundPtr != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(this->m_ReverseSoundPtr,4,0);
      CAESound::StopSound(this->m_ReverseSoundPtr);
      this->m_ReverseSoundPtr = (CAESound *)0x0;
    }
    this->m_ReverseSoundID = ReverseSoundID;
    if (ReverseSoundID != -1) {
      pCVar3 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar3->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar4->tx;
      }
      CAESound::Initialise
                (&CStack_b0,0x13,ReverseSoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,0.0,1.0
                 ,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      CStack_b0.m_Environment = 4;
      CStack_b0.m_EmittedVolume = fVar5;
      CStack_b0.m_RelativeFrequency = Frequency;
      pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_b0);
      this->m_ReverseSoundPtr = pCVar2;
    }
  }
  CAESound::~CAESound(&CStack_b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591a4c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x591a4c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x591a4c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x591a64` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x591a6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x591a6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x591a70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x591a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x591a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 9 | `0x591a7c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x591a80` | **CBRANCH** | `` | `(ram, 0x591aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x591a8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 12 | `0x591a8c` | **CBRANCH** | `` | `(ram, 0x591b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x591a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x591a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x591a94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x591a94` | **CBRANCH** | `` | `(ram, 0x591b50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x591a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x591a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x591a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x591a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x591aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 22 | `0x591aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x591aa4` | **BRANCH** | `` | `(ram, 0x591b50, 1)` | Unconditional jump to target address |
| 24 | `0x591aa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x591aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x591aac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x591aac` | **CBRANCH** | `` | `(ram, 0x591ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x591ab8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 29 | `0x591ab8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x591ab8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x591ab8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x591ab8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x591abc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x591abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x591ac0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x591ac0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x591ac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x591ac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x591ac0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x591ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x591ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x591ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x591ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x591ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x591ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x591ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 47 | `0x591ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x591ad4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 49 | `0x591ad4` | **CBRANCH** | `` | `(ram, 0x591b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x591ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x591ad8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x591ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x591ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x591ae8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x591ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x591aec` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x591aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x591af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x591afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x591b00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x591b00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014a, 8), (unique, 0x10000152, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x591b00` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000162, 8)` | Direct copy/assignment of a value |
| 63 | `0x591b00` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x1000016a, 8)` | Direct copy/assignment of a value |
| 64 | `0x591b00` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x591b00` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x591b08` | **LOAD** | `(unique, 0x10000071, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 67 | `0x591b28` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register, ...` | Direct function call |
| 68 | `0x591b28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x591b28` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x591b28` | **CAST** | `(unique, 0x1000017a, 12)` | `(unique, 0x10000071, 12)` | Type cast without changing bit representation |
| 71 | `0x591b38` | **COPY** | `(stack, 0xffffffffffffffb2, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 72 | `0x591b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000082, 8), (register, 0x8, 8)` | Direct function call |
| 73 | `0x591b48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x591b48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000015a, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x591b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000015e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x591b48` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x591b48` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x591b48` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 79 | `0x591b48` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 80 | `0x591b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x591b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x591b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x591b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x591b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x591b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x591b54` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 87 | `0x591b54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x591b54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x591b54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x591b54` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x591b68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 27 | 808 | 781 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 802 | 803 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 803 | 808 | 5 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 804 | 808 | 4 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 804 | 805 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 805 | 807 | 2 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 806 | 807 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 806 | 806 | 0 |
| Frequency | (register, 0x5000, 4) | ? | — | 72 | 910 | 838 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 235 | 237 | 2 |
| ReverseSoundID | (register, 0x4008, 2) | ? | — | 49 | 221 | 172 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 279 | 801 | 522 |
| pRVar1 | (unique, 0x1000014a, 8) | ? | — | 279 | 907 | 628 |
| pRVar1 | (unique, 0x10000152, 8) | ? | — | 279 | 908 | 629 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 147 | 902 | 755 |
| VehicleRelativeVolume | (register, 0x5020, 4) | ? | — | 54 | 54 | 0 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 138 | 900 | 762 |
| this | (register, 0x4000, 8) | ? | — | 886 | 913 | 27 |
| fVar5 | (register, 0x5120, 4) | ? | — | 54 | 909 | 855 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Frequency | float | 1 |
| ReverseSoundID | typedef Int16 sword | 1 |
| VehicleRelativeVolume | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x591ac8 | INDIRECT@0x591b28, MULTIEQUAL@0x591b50 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x591b50 | INDIRECT@0x591b54 |
| pRVar1 | (unique, 0x3b500, 8) | 0x591b00 | LOAD@0x591b08 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 56

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591a4c | — |
| block_1 | BlockNode | B1 | 0x591aa8 | — |
| block_2 | BlockNode | B2 | 0x591ab0 | — |
| block_3 | BlockNode | B3 | 0x591ac8 | — |
| block_4 | BlockNode | B4 | 0x591ad8 | — |
| block_5 | BlockNode | B5 | 0x591b00 | — |
| block_6 | BlockNode | B6 | 0x591b00 | — |
| block_7 | BlockNode | B7 | 0x591a84 | — |
| block_8 | BlockNode | B8 | 0x591a90 | — |
| block_9 | BlockNode | B9 | 0x591a98 | — |
| block_10 | BlockNode | B10 | 0x591b50 | — |
| stmt_0 | StmtNode | assignment | 0x591a4c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x591a4c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x591a4c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x591a64 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x591a6c | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x591a6c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x591a70 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x591a70 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x591a78 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x591a7c | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x591a80 | 10 |
| expr_21 | ExprNode | None (ram, 0x591aa8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x591a8c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x591a8c | 12 |
| expr_25 | ExprNode | None (ram, 0x591b50, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x591a90 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x591a90 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x591a94 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x591a94 | 16 |
| expr_33 | ExprNode | None (ram, 0x591b50, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x591a98 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x591a98 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x591a9c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x591a9c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_42 | StmtNode | store | 0x591aa0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x591aa0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x591aa4 | 23 |
| expr_47 | ExprNode | None (ram, 0x591b50, 1) | — | — |
| stmt_48 | StmtNode | load | 0x591aa8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x591aa8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x591aac | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x591aac | 27 |
| expr_55 | ExprNode | None (ram, 0x591ac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x591ab8 | 28 |
| expr_57 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x591ab8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x78, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x591ab8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x591ab8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x591ab8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | load | 0x591abc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x591abc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_70 | StmtNode | call | 0x591ac0 | 35 |
| expr_71 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x591ac0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x591ac0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x591ac0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x591ac0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | store | 0x591ac4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x591ac4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x591ac8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x591ac8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x591ac8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x591ac8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | store | 0x591ad0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x591ad0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x591ad4 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x591ad4 | 49 |
| expr_99 | ExprNode | None (ram, 0x591b50, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x591ad8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x591ad8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x591ad8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x591ae8 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x591ae8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x591ae8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x591aec | 56 |
| expr_113 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x591aec | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x591af8 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x591afc | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x591b00 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x591b00 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x591b00 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000162, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x591b00 | 63 |
| expr_127 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x591b00 | 64 |
| expr_129 | ExprNode | (unique, 0x10000162, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x591b00 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x591b08 | 66 |
| expr_133 | ExprNode | (unique, 0x10000071, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_134 | StmtNode | call | 0x591b28 | 67 |
| expr_135 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register, 0x4... | — | — |
| stmt_136 | StmtNode | assignment | 0x591b28 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x591b28 | 69 |
| expr_139 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x591b28 | 70 |
| expr_141 | ExprNode | (unique, 0x1000017a, 12) (unique, 0x10000071, 12) | — | — |
| stmt_142 | StmtNode | assignment | 0x591b38 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb2, 2) (const, 0x4, 2) | — | — |
| stmt_144 | StmtNode | call | 0x591b48 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000082, 8), (register,... | — | — |
| stmt_146 | StmtNode | assignment | 0x591b48 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xeb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x591b48 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000015a, 4), (const, 0xeb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x591b48 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000015e, 4), (const, 0xeb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x591b48 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0xeb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x591b48 | 77 |
| expr_155 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x591b48 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015a, 4) (register, 0x5120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x591b48 | 79 |
| expr_159 | ExprNode | (unique, 0x1000015e, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | store | 0x591b4c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x591b4c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x591b50 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x591b50 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x591b50 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x591b50 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | call | 0x591b54 | 86 |
| expr_173 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x591b54 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x591b54 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x591b54 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x591b54 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x50, 4) | — | — |
| stmt_182 | StmtNode | return | 0x591b68 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591a4c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x591a4c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x591a4c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x591a64 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x591a6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x591a6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 6 | 0x591a70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x591a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 8 | 0x591a78 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x591a7c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x591a80 | if ((register, 0x108, 1)) goto (ram, 0x591aa8, 1) |  | (ram, 0x591aa8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x591a8c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x591a8c | if ((unique, 0x31500, 1)) goto (ram, 0x591b50, 1) |  | (ram, 0x591b50, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x591a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x591a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 15 | 0x591a94 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x591a94 | if ((unique, 0x31600, 1)) goto (ram, 0x591b50, 1) |  | (ram, 0x591b50, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x591a98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x591a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 19 | 0x591a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x591a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 21 | 0x591aa0 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 22 | 0x591aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x591aa4 | branch((ram, 0x591b50, 1)) |  | (ram, 0x591b50, 1) | inferred |
| 24 | 0x591aa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x591aa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 26 | 0x591aac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x591aac | if ((unique, 0x31600, 1)) goto (ram, 0x591ac8, 1) |  | (ram, 0x591ac8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x591ab8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 29 | 0x591ab8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x78, 4) | inferred |
| 30 | 0x591ab8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x78, 4) | inferred |
| 31 | 0x591ab8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | inferred |
| 32 | 0x591ab8 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x78, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x78, 4) | inferred |
| 33 | 0x591abc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x591abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 35 | 0x591ac0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x591ac0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7c, 4) | inferred |
| 37 | 0x591ac0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7c, 4) | inferred |
| 38 | 0x591ac0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7c, 4) | inferred |
| 39 | 0x591ac0 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4) | inferred |
| 40 | 0x591ac4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x591ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 42 | 0x591ac8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 43 | 0x591ac8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 44 | 0x591ac8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 45 | 0x591ac8 | (stack, 0xffffffffffffffb2, 2) = phi((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2) | inferred |
| 46 | 0x591ad0 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 47 | 0x591ad0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 48 | 0x591ad4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 49 | 0x591ad4 | if ((unique, 0x31500, 1)) goto (ram, 0x591b50, 1) |  | (ram, 0x591b50, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x591ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x591ad8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x591ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 53 | 0x591ae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x591ae8 | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x591ae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 56 | 0x591aec | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x591aec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 58 | 0x591af8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 59 | 0x591afc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x591b00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x591b00 | (unique, 0x3b500, 8) = phi((unique, 0x1000014a, 8), (unique, 0x10000152, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | inferred |
| 62 | 0x591b00 | (unique, 0x1000014a, 8) = copy((unique, 0x10000162, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000162, 8) | inferred |
| 63 | 0x591b00 | (unique, 0x10000152, 8) = copy((unique, 0x1000016a, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000016a, 8) | inferred |
| 64 | 0x591b00 | (unique, 0x10000162, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000162, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x591b00 | (unique, 0x1000016a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016a, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x591b08 | (unique, 0x10000071, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000071, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 67 | 0x591b28 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x13, 2), (register, 0x4008, 2), (unique, 0x10000172, 8), (unique, 0x1000017a, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register... | inferred |
| 68 | 0x591b28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | inferred |
| 69 | 0x591b28 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x591b28 | (unique, 0x1000017a, 12) = cast((unique, 0x10000071, 12)) | (unique, 0x1000017a, 12) | (unique, 0x10000071, 12) | inferred |
| 71 | 0x591b38 | (stack, 0xffffffffffffffb2, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffffb2, 2) | (const, 0x4, 2) | inferred |
| 72 | 0x591b48 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000082, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000082, 8), (register, 0x8, 8) | inferred |
| 73 | 0x591b48 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xeb, 4) | inferred |
| 74 | 0x591b48 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000015a, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000015a, 4), (const, 0xeb, 4) | inferred |
| 75 | 0x591b48 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000015e, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000015e, 4), (const, 0xeb, 4) | inferred |
| 76 | 0x591b48 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0xeb, 4) | inferred |
| 77 | 0x591b48 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 78 | 0x591b48 | (unique, 0x1000015a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000015a, 4) | (register, 0x5120, 4) | inferred |
| 79 | 0x591b48 | (unique, 0x1000015e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000015e, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x591b4c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 81 | 0x591b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 82 | 0x591b50 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 83 | 0x591b50 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 84 | 0x591b50 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 85 | 0x591b50 | (stack, 0xffffffffffffffb2, 2) = phi((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (st... | inferred |
| 86 | 0x591b54 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 87 | 0x591b54 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x50, 4) | inferred |
| 88 | 0x591b54 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | inferred |
| 89 | 0x591b54 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | inferred |
| 90 | 0x591b54 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x50, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x50, 4) | inferred |
| 91 | 0x591b68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x591a4c\n0x591a80"]
    BB1["Block 1\n0x591aa8\n0x591aac"]
    BB2["Block 2\n0x591ab0\n0x591ac4"]
    BB3["Block 3\n0x591ac8\n0x591ad4"]
    BB4["Block 4\n0x591ad8\n0x591b00"]
    BB5["Block 5\n0x591b00\n0x591b00"]
    BB6["Block 6\n0x591b00\n0x591b4c"]
    BB7["Block 7\n0x591a84\n0x591a8c"]
    BB8["Block 8\n0x591a90\n0x591a94"]
    BB9["Block 9\n0x591a98\n0x591aa4"]
    BB10["Block 10\n0x591b50\n0x591b68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591a4c | 0x591a80 | 0 | 2 |
| 1 | 0x591aa8 | 0x591aac | 1 | 2 |
| 2 | 0x591ab0 | 0x591ac4 | 1 | 1 |
| 3 | 0x591ac8 | 0x591ad4 | 2 | 2 |
| 4 | 0x591ad8 | 0x591b00 | 1 | 2 |
| 5 | 0x591b00 | 0x591b00 | 1 | 1 |
| 6 | 0x591b00 | 0x591b4c | 2 | 1 |
| 7 | 0x591a84 | 0x591a8c | 1 | 2 |
| 8 | 0x591a90 | 0x591a94 | 1 | 2 |
| 9 | 0x591a98 | 0x591aa4 | 1 | 1 |
| 10 | 0x591b50 | 0x591b68 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x591a4c\n0x591a83"]
    BB1["Block 1\n0x591a84\n0x591a8f"]
    BB2["Block 2\n0x591a90\n0x591a97"]
    BB3["Block 3\n0x591a98\n0x591aa7"]
    BB4["Block 4\n0x591aa8\n0x591aaf"]
    BB5["Block 5\n0x591ab0\n0x591ac7"]
    BB6["Block 6\n0x591ac8\n0x591ad7"]
    BB7["Block 7\n0x591ad8\n0x591b4f"]
    BB8["Block 8\n0x591b50\n0x591b6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591a4c | 0x591a83 | 14 |
| 1 | 0x591a84 | 0x591a8f | 3 |
| 2 | 0x591a90 | 0x591a97 | 2 |
| 3 | 0x591a98 | 0x591aa7 | 4 |
| 4 | 0x591aa8 | 0x591aaf | 2 |
| 5 | 0x591ab0 | 0x591ac7 | 6 |
| 6 | 0x591ac8 | 0x591ad7 | 4 |
| 7 | 0x591ad8 | 0x591b4f | 30 |
| 8 | 0x591b50 | 0x591b6b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Frequency | float |
| parameter | ReverseSoundID | typedef Int16 sword |
| parameter | VehicleRelativeVolume | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayReverseSound["PlayReverseSound"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> PlayReverseSound
    ProcessReverseGear_caller["ProcessReverseGear"]
    ProcessReverseGear_caller --> PlayReverseSound
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayReverseSound -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    PlayReverseSound -->|"call"| StopSound_callee
    Initialise_callee["Initialise"]
    PlayReverseSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayReverseSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayReverseSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessReverseGear` | `CAEVehicleAudioEntity` | `0x58f79c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x591ab8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x591ac0` | No | Yes | StopSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x591b28` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x591b48` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x591b54` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877250` | — | — | INDIRECTION | No | Yes |
| `0x8ca650` | — | — | DATA | No | Yes |
| `0x58f878` | CAEVehicleAudioEntity::ProcessReverseGear | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b6b8` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
