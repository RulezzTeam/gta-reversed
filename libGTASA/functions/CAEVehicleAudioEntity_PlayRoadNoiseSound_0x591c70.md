# Function: `PlayRoadNoiseSound`

> **Qualified Name:** `CAEVehicleAudioEntity::PlayRoadNoiseSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591c70` |
| **Signature** | `void PlayRoadNoiseSound(CAEVehicleAudioEntity * this, Int16 RoadNoiseSoundID, float Frequency, float VehicleRelativeVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x591c70` .. `0x591d97` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4870
DWARF DIE: 91a68e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayRoadNoiseSound(CAEVehicleAudioEntity * this, Int16 RoadNoiseSoundID, float Frequency, float VehicleRelativeVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591c70
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlayRoadNoiseSound(CAEVehicleAudioEntity * this, Int16 RoadNoiseSoundID, float Frequency, float VehicleRelativeVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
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

/* AEVehicleAudioEntity.cpp:4870
   DWARF DIE: 91a68e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayRoadNoiseSound(CAEVehicleAudioEntity * this, Int16
   RoadNoiseSoundID, float Frequency, float VehicleRelativeVolume) */

void __thiscall
CAEVehicleAudioEntity::PlayRoadNoiseSound
          (CAEVehicleAudioEntity *this,Int16 RoadNoiseSoundID,float Frequency,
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
  if (this->m_RoadNoiseSoundID == RoadNoiseSoundID) {
    if ((RoadNoiseSoundID != -1) && (this->m_RoadNoiseSoundPtr != (CAESound *)0x0)) {
      this->m_RoadNoiseSoundPtr->m_RelativeFrequency = Frequency;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      this->m_RoadNoiseSoundPtr->m_EmittedVolume = fVar5;
    }
  }
  else {
    if (this->m_RoadNoiseSoundPtr != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(this->m_RoadNoiseSoundPtr,4,0);
      CAESound::StopSound(this->m_RoadNoiseSoundPtr);
      this->m_RoadNoiseSoundPtr = (CAESound *)0x0;
    }
    this->m_RoadNoiseSoundID = RoadNoiseSoundID;
    if (RoadNoiseSoundID != -1) {
      pCVar3 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar3->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar4->tx;
      }
      CAESound::Initialise
                (&CStack_b0,0x13,RoadNoiseSoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,0.0,
                 1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      CStack_b0.m_Environment = 4;
      CStack_b0.m_RollOffFactor = 3.0;
      CStack_b0.m_EmittedVolume = fVar5;
      CStack_b0.m_RelativeFrequency = Frequency;
      pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_b0);
      this->m_RoadNoiseSoundPtr = pCVar2;
    }
  }
  CAESound::~CAESound(&CStack_b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591c70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x591c70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x591c70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x591c88` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x591c90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x591c90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x591c94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x591c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x591c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 9 | `0x591ca0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x591ca4` | **CBRANCH** | `` | `(ram, 0x591ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x591cb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 12 | `0x591cb0` | **CBRANCH** | `` | `(ram, 0x591d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x591cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x591cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x591cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x591cb8` | **CBRANCH** | `` | `(ram, 0x591d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x591cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x591cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x591cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x591cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x591cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 22 | `0x591cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x591cc8` | **BRANCH** | `` | `(ram, 0x591d7c, 1)` | Unconditional jump to target address |
| 24 | `0x591ccc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x591ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x591cd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x591cd0` | **CBRANCH** | `` | `(ram, 0x591cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x591cdc` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 29 | `0x591cdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x591cdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x591cdc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x591cdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x591cdc` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x591ce0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x591ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x591ce4` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x591ce4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x591ce4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x591ce4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x591ce4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x591ce4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x591ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x591ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x591cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x591cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x591cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x591cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x591cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x591cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 50 | `0x591cf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x591cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 52 | `0x591cf8` | **CBRANCH** | `` | `(ram, 0x591d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x591cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x591cfc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x591cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x591d0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x591d0c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x591d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x591d10` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x591d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x591d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x591d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x591d24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x591d24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014a, 8), (unique, 0x10000152, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x591d24` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000162, 8)` | Direct copy/assignment of a value |
| 66 | `0x591d24` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x1000016a, 8)` | Direct copy/assignment of a value |
| 67 | `0x591d24` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x591d24` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x591d2c` | **LOAD** | `(unique, 0x10000071, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 70 | `0x591d4c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register, ...` | Direct function call |
| 71 | `0x591d4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x591d4c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x591d4c` | **CAST** | `(unique, 0x1000017a, 12)` | `(unique, 0x10000071, 12)` | Type cast without changing bit representation |
| 74 | `0x591d60` | **COPY** | `(stack, 0xffffffffffffffb2, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 75 | `0x591d64` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 76 | `0x591d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000082, 8), (register, 0x8, 8)` | Direct function call |
| 77 | `0x591d74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x591d74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000015a, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x591d74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x591d74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000015e, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x591d74` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x591d74` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x591d74` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 84 | `0x591d74` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 85 | `0x591d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 86 | `0x591d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x591d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x591d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x591d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x591d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x591d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x591d80` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 93 | `0x591d80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x591d80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x591d80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x591d80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x591d80` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x591d94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RoadNoiseSoundID | (register, 0x4008, 2) | ? | — | 49 | 221 | 172 |
| VehicleRelativeVolume | (register, 0x5020, 4) | ? | — | 54 | 54 | 0 |
| Frequency | (register, 0x5000, 4) | ? | — | 72 | 921 | 849 |
| fVar5 | (register, 0x5120, 4) | ? | — | 54 | 920 | 866 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 138 | 911 | 773 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 147 | 913 | 766 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 282 | 805 | 523 |
| pRVar1 | (unique, 0x1000014a, 8) | ? | — | 282 | 918 | 636 |
| pRVar1 | (unique, 0x10000152, 8) | ? | — | 282 | 919 | 637 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 238 | 240 | 2 |
| this | (register, 0x4000, 8) | ? | — | 897 | 924 | 27 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 27 | 812 | 785 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 806 | 807 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 807 | 812 | 5 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 808 | 812 | 4 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 808 | 809 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 809 | 811 | 2 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 810 | 811 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 810 | 810 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RoadNoiseSoundID | typedef Int16 sword | 1 |
| VehicleRelativeVolume | float | 1 |
| Frequency | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x591d24 | LOAD@0x591d2c |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x591cec | INDIRECT@0x591d4c, MULTIEQUAL@0x591d7c |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x591d7c | INDIRECT@0x591d80 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 56

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591c70 | — |
| block_1 | BlockNode | B1 | 0x591ccc | — |
| block_2 | BlockNode | B2 | 0x591cd4 | — |
| block_3 | BlockNode | B3 | 0x591cec | — |
| block_4 | BlockNode | B4 | 0x591cfc | — |
| block_5 | BlockNode | B5 | 0x591d24 | — |
| block_6 | BlockNode | B6 | 0x591d24 | — |
| block_7 | BlockNode | B7 | 0x591ca8 | — |
| block_8 | BlockNode | B8 | 0x591cb4 | — |
| block_9 | BlockNode | B9 | 0x591cbc | — |
| block_10 | BlockNode | B10 | 0x591d7c | — |
| stmt_0 | StmtNode | assignment | 0x591c70 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x591c70 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x591c70 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x591c88 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x591c90 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x591c90 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x591c94 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x591c94 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x591c9c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x591ca0 | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x591ca4 | 10 |
| expr_21 | ExprNode | None (ram, 0x591ccc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x591cb0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x591cb0 | 12 |
| expr_25 | ExprNode | None (ram, 0x591d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x591cb4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x591cb4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x591cb8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x591cb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x591d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x591cbc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x591cbc | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x591cc0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x591cc0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x591cc4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x591cc4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x591cc8 | 23 |
| expr_47 | ExprNode | None (ram, 0x591d7c, 1) | — | — |
| stmt_48 | StmtNode | load | 0x591ccc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x591ccc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x591cd0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x591cd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x591cec, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x591cdc | 28 |
| expr_57 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x591cdc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x78, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x591cdc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x591cdc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x78, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x591cdc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x591cdc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | load | 0x591ce0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x591ce0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x591ce4 | 36 |
| expr_73 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x591ce4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x591ce4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x591ce4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x591ce4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x591ce4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | store | 0x591ce8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x591ce8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x591cec | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x591cec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x591cec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x591cec | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x591cec | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | store | 0x591cf4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x591cf4 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x591cf8 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x591cf8 | 52 |
| expr_105 | ExprNode | None (ram, 0x591d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x591cfc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x591cfc | 54 |
| expr_109 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x591cfc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x591d0c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x591d0c | 57 |
| expr_115 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x591d0c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x591d10 | 59 |
| expr_119 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x591d10 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x591d1c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x591d20 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x591d24 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x591d24 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x591d24 | 65 |
| expr_131 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000162, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x591d24 | 66 |
| expr_133 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x591d24 | 67 |
| expr_135 | ExprNode | (unique, 0x10000162, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x591d24 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x591d2c | 69 |
| expr_139 | ExprNode | (unique, 0x10000071, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_140 | StmtNode | call | 0x591d4c | 70 |
| expr_141 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register, 0x4... | — | — |
| stmt_142 | StmtNode | assignment | 0x591d4c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x591d4c | 72 |
| expr_145 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x591d4c | 73 |
| expr_147 | ExprNode | (unique, 0x1000017a, 12) (unique, 0x10000071, 12) | — | — |
| stmt_148 | StmtNode | assignment | 0x591d60 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb2, 2) (const, 0x4, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x591d64 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x40400000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x591d74 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000082, 8), (register,... | — | — |
| stmt_154 | StmtNode | assignment | 0x591d74 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xee, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x591d74 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000015a, 4), (const, 0xee, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x591d74 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xee, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x591d74 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000015e, 4), (const, 0xee, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x591d74 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0xee, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x591d74 | 82 |
| expr_165 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x591d74 | 83 |
| expr_167 | ExprNode | (unique, 0x1000015a, 4) (register, 0x5120, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x591d74 | 84 |
| expr_169 | ExprNode | (unique, 0x1000015e, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | store | 0x591d78 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x591d78 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x591d7c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x591d7c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x591d7c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x591d7c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x591d7c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | call | 0x591d80 | 92 |
| expr_185 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x591d80 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x591d80 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x591d80 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x591d80 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x591d80 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x50, 4) | — | — |
| stmt_196 | StmtNode | return | 0x591d94 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591c70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x591c70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x591c70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x591c88 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x591c90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x591c90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 6 | 0x591c94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x591c94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 8 | 0x591c9c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x591ca0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x591ca4 | if ((register, 0x108, 1)) goto (ram, 0x591ccc, 1) |  | (ram, 0x591ccc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x591cb0 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x591cb0 | if ((unique, 0x31500, 1)) goto (ram, 0x591d7c, 1) |  | (ram, 0x591d7c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x591cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x591cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 15 | 0x591cb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x591cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x591d7c, 1) |  | (ram, 0x591d7c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x591cbc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x591cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 19 | 0x591cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x591cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 21 | 0x591cc4 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 22 | 0x591cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x591cc8 | branch((ram, 0x591d7c, 1)) |  | (ram, 0x591d7c, 1) | inferred |
| 24 | 0x591ccc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x591ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 26 | 0x591cd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x591cd0 | if ((unique, 0x31600, 1)) goto (ram, 0x591cec, 1) |  | (ram, 0x591cec, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x591cdc | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 29 | 0x591cdc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x78, 4) | inferred |
| 30 | 0x591cdc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x78, 4) | inferred |
| 31 | 0x591cdc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x78, 4) | inferred |
| 32 | 0x591cdc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x78, 4) | inferred |
| 33 | 0x591cdc | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x78, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x78, 4) | inferred |
| 34 | 0x591ce0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x591ce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 36 | 0x591ce4 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x591ce4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7c, 4) | inferred |
| 38 | 0x591ce4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7c, 4) | inferred |
| 39 | 0x591ce4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7c, 4) | inferred |
| 40 | 0x591ce4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7c, 4) | inferred |
| 41 | 0x591ce4 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x7c, 4) | inferred |
| 42 | 0x591ce8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x591ce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 44 | 0x591cec | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 45 | 0x591cec | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 46 | 0x591cec | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 47 | 0x591cec | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 48 | 0x591cec | (stack, 0xffffffffffffffb2, 2) = phi((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2) | inferred |
| 49 | 0x591cf4 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 50 | 0x591cf4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 51 | 0x591cf8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 52 | 0x591cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x591d7c, 1) |  | (ram, 0x591d7c, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x591cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x591cfc | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x591cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x591d0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x591d0c | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x591d0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 59 | 0x591d10 | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x591d10 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 61 | 0x591d1c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 62 | 0x591d20 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x591d24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x591d24 | (unique, 0x3b500, 8) = phi((unique, 0x1000014a, 8), (unique, 0x10000152, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | inferred |
| 65 | 0x591d24 | (unique, 0x1000014a, 8) = copy((unique, 0x10000162, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000162, 8) | inferred |
| 66 | 0x591d24 | (unique, 0x10000152, 8) = copy((unique, 0x1000016a, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000016a, 8) | inferred |
| 67 | 0x591d24 | (unique, 0x10000162, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000162, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x591d24 | (unique, 0x1000016a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016a, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x591d2c | (unique, 0x10000071, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000071, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 70 | 0x591d4c | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x13, 2), (register, 0x4008, 2), (unique, 0x10000172, 8), (unique, 0x1000017a, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (register... | inferred |
| 71 | 0x591d4c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | inferred |
| 72 | 0x591d4c | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x591d4c | (unique, 0x1000017a, 12) = cast((unique, 0x10000071, 12)) | (unique, 0x1000017a, 12) | (unique, 0x10000071, 12) | inferred |
| 74 | 0x591d60 | (stack, 0xffffffffffffffb2, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffffb2, 2) | (const, 0x4, 2) | inferred |
| 75 | 0x591d64 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x40400000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x40400000, 4) | inferred |
| 76 | 0x591d74 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000082, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000082, 8), (register, 0x8, 8) | inferred |
| 77 | 0x591d74 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xee, 4) | inferred |
| 78 | 0x591d74 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000015a, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000015a, 4), (const, 0xee, 4) | inferred |
| 79 | 0x591d74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xee, 4) | inferred |
| 80 | 0x591d74 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000015e, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000015e, 4), (const, 0xee, 4) | inferred |
| 81 | 0x591d74 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0xee, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0xee, 4) | inferred |
| 82 | 0x591d74 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 83 | 0x591d74 | (unique, 0x1000015a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000015a, 4) | (register, 0x5120, 4) | inferred |
| 84 | 0x591d74 | (unique, 0x1000015e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000015e, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x591d78 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 86 | 0x591d78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 87 | 0x591d7c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 88 | 0x591d7c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 89 | 0x591d7c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 90 | 0x591d7c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 91 | 0x591d7c | (stack, 0xffffffffffffffb2, 2) = phi((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (st... | inferred |
| 92 | 0x591d80 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 93 | 0x591d80 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x50, 4) | inferred |
| 94 | 0x591d80 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | inferred |
| 95 | 0x591d80 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | inferred |
| 96 | 0x591d80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | inferred |
| 97 | 0x591d80 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x50, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x50, 4) | inferred |
| 98 | 0x591d94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x591c70\n0x591ca4"]
    BB1["Block 1\n0x591ccc\n0x591cd0"]
    BB2["Block 2\n0x591cd4\n0x591ce8"]
    BB3["Block 3\n0x591cec\n0x591cf8"]
    BB4["Block 4\n0x591cfc\n0x591d24"]
    BB5["Block 5\n0x591d24\n0x591d24"]
    BB6["Block 6\n0x591d24\n0x591d78"]
    BB7["Block 7\n0x591ca8\n0x591cb0"]
    BB8["Block 8\n0x591cb4\n0x591cb8"]
    BB9["Block 9\n0x591cbc\n0x591cc8"]
    BB10["Block 10\n0x591d7c\n0x591d94"]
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
| 0 | 0x591c70 | 0x591ca4 | 0 | 2 |
| 1 | 0x591ccc | 0x591cd0 | 1 | 2 |
| 2 | 0x591cd4 | 0x591ce8 | 1 | 1 |
| 3 | 0x591cec | 0x591cf8 | 2 | 2 |
| 4 | 0x591cfc | 0x591d24 | 1 | 2 |
| 5 | 0x591d24 | 0x591d24 | 1 | 1 |
| 6 | 0x591d24 | 0x591d78 | 2 | 1 |
| 7 | 0x591ca8 | 0x591cb0 | 1 | 2 |
| 8 | 0x591cb4 | 0x591cb8 | 1 | 2 |
| 9 | 0x591cbc | 0x591cc8 | 1 | 1 |
| 10 | 0x591d7c | 0x591d94 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x591c70\n0x591ca7"]
    BB1["Block 1\n0x591ca8\n0x591cb3"]
    BB2["Block 2\n0x591cb4\n0x591cbb"]
    BB3["Block 3\n0x591cbc\n0x591ccb"]
    BB4["Block 4\n0x591ccc\n0x591cd3"]
    BB5["Block 5\n0x591cd4\n0x591ceb"]
    BB6["Block 6\n0x591cec\n0x591cfb"]
    BB7["Block 7\n0x591cfc\n0x591d7b"]
    BB8["Block 8\n0x591d7c\n0x591d97"]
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
| 0 | 0x591c70 | 0x591ca7 | 14 |
| 1 | 0x591ca8 | 0x591cb3 | 3 |
| 2 | 0x591cb4 | 0x591cbb | 2 |
| 3 | 0x591cbc | 0x591ccb | 4 |
| 4 | 0x591ccc | 0x591cd3 | 2 |
| 5 | 0x591cd4 | 0x591ceb | 6 |
| 6 | 0x591cec | 0x591cfb | 4 |
| 7 | 0x591cfc | 0x591d7b | 32 |
| 8 | 0x591d7c | 0x591d97 | 7 |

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
| parameter | RoadNoiseSoundID | typedef Int16 sword |
| parameter | VehicleRelativeVolume | float |
| parameter | Frequency | float |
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
    PlayRoadNoiseSound["PlayRoadNoiseSound"]
    ProcessVehicleRoadNoise_caller["ProcessVehicleRoadNoise"]
    ProcessVehicleRoadNoise_caller --> PlayRoadNoiseSound
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayRoadNoiseSound -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    PlayRoadNoiseSound -->|"call"| StopSound_callee
    Initialise_callee["Initialise"]
    PlayRoadNoiseSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayRoadNoiseSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayRoadNoiseSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicleRoadNoise` | `CAEVehicleAudioEntity` | `0x58c4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x591cdc` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x591ce4` | No | Yes | StopSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x591d4c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x591d74` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x591d80` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877278` | — | — | INDIRECTION | No | Yes |
| `0x8ca6d8` | — | — | DATA | No | Yes |
| `0x58c698` | CAEVehicleAudioEntity::ProcessVehicleRoadNoise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
