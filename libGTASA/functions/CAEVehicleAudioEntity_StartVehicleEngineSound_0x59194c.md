# Function: `StartVehicleEngineSound`

> **Qualified Name:** `CAEVehicleAudioEntity::StartVehicleEngineSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59194c` |
| **Signature** | `void StartVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float Volume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x59194c` .. `0x591a4b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3845
DWARF DIE: 91a2b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float Volume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59194c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void StartVehicleEngineSound(CAEVehicleAudioEntity * this, Int16 SoundType, float Frequency, float Volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CAESound * | CAESound
 */

/* AEVehicleAudioEntity.cpp:3845
   DWARF DIE: 91a2b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartVehicleEngineSound(CAEVehicleAudioEntity * this, Int16
   SoundType, float Frequency, float Volume) */

void __thiscall
CAEVehicleAudioEntity::StartVehicleEngineSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,float Frequency,float Volume)

{
  RwV3d *pRVar1;
  Int16 SoundID;
  CAESound *pCVar2;
  CEntity *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  CAESound CStack_b0;
  
                    /* Unresolved local var: Int16 SoundId@[???]
                       Unresolved local var: float fRollOff@[???]
                       Unresolved local var: CAESound LocalSound@[???] */
                    /* Begin: inline void CAESound(CAESound * this) */
  CStack_b0.m_pPhysicalEntity = (CEntity *)0x0;
  pCVar2 = this->m_EngineSounds[SoundType].SoundPtr;
  fVar5 = this->m_fEventVolume + Volume;
  if (pCVar2 == (CAESound *)0x0) {
    if (SoundType == 2) {
      SoundID = 1;
    }
    else {
      if (SoundType != 1) goto LAB_00591a30;
      SoundID = 0;
    }
    pCVar3 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar3->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar4->tx;
    }
    CAESound::Initialise
              (&CStack_b0,this->m_DummySlot,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,0.0
               ,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
    CStack_b0.m_Environment = 4;
    CStack_b0.m_RollOffFactor = 2.0;
    CStack_b0.m_EmittedVolume = fVar5;
    CStack_b0.m_RelativeFrequency = Frequency;
    pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_b0);
    this->m_EngineSounds[SoundType].SoundPtr = pCVar2;
  }
  else {
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
    pCVar2->m_RelativeFrequency = Frequency;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
    pCVar2->m_EmittedVolume = fVar5;
  }
LAB_00591a30:
  CAESound::~CAESound(&CStack_b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59194c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59194c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59194c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x591964` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x59196c` | **INT_SEXT** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x59196c` | **INT_SEXT** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x591970` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x591970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x591974` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x591974` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x591974` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x100000d0, 8), (unique, 0x100000b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x591974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x591978` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 13 | `0x59197c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x59197c` | **CBRANCH** | `` | `(ram, 0x59198c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x591980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x591980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x591984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 18 | `0x591984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x591988` | **BRANCH** | `` | `(ram, 0x591a30, 1)` | Unconditional jump to target address |
| 20 | `0x591990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 21 | `0x591994` | **CBRANCH** | `` | `(ram, 0x5919ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x59199c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 23 | `0x5919a0` | **CBRANCH** | `` | `(ram, 0x591a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5919a4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 25 | `0x5919a8` | **BRANCH** | `` | `(ram, 0x5919b0, 1)` | Unconditional jump to target address |
| 26 | `0x5919ac` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 27 | `0x5919b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x5919b0` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5919b0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5919b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5919b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x5919b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5919c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5919c0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5919c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5919c4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5919c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5919d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5919d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x5919d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5919d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000180, 8), (unique, 0x10000188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5919d8` | **COPY** | `(unique, 0x10000180, 8)` | `(unique, 0x10000198, 8)` | Direct copy/assignment of a value |
| 43 | `0x5919d8` | **COPY** | `(unique, 0x10000188, 8)` | `(unique, 0x100001a0, 8)` | Direct copy/assignment of a value |
| 44 | `0x5919d8` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x5919d8` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x5919e0` | **LOAD** | `(unique, 0x10000063, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 47 | `0x5919fc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5919fc` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000128, 8), (unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5919fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x591a00` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (regist...` | Direct function call |
| 51 | `0x591a00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x591a00` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x591a00` | **CAST** | `(unique, 0x100001b0, 12)` | `(unique, 0x10000063, 12)` | Type cast without changing bit representation |
| 54 | `0x591a14` | **COPY** | `(stack, 0xffffffffffffffb2, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 55 | `0x591a18` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 56 | `0x591a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000070, 8), (register, 0x8, 8)` | Direct function call |
| 57 | `0x591a28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x591a28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000190, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x591a28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x591a28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000194, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x591a28` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x591a28` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x591a28` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 64 | `0x591a28` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 65 | `0x591a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x591a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x591a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x591a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x591a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x591a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x591a34` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 72 | `0x591a34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x591a34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x591a34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x591a34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x591a34` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x591a48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4010, 2) | ? | — | 211 | 661 | 450 |
| SoundID | (register, 0x4010, 2) | ? | — | 659 | 661 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 660 | 661 | 1 |
| SoundType | (register, 0x4008, 2) | ? | — | 95 | 671 | 576 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 271 | 612 | 341 |
| pRVar1 | (unique, 0x10000180, 8) | ? | — | 271 | 696 | 425 |
| pRVar1 | (unique, 0x10000188, 8) | ? | — | 271 | 697 | 426 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 23 | 618 | 595 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 615 | 616 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 616 | 618 | 2 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 617 | 618 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 617 | 617 | 0 |
| Volume | (register, 0x5020, 4) | ? | — | 46 | 46 | 0 |
| Frequency | (register, 0x5000, 4) | ? | — | 54 | 699 | 645 |
| this | (register, 0x4000, 8) | ? | — | 672 | 702 | 30 |
| fVar5 | (register, 0x5120, 4) | ? | — | 46 | 698 | 652 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 131 | 683 | 552 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 120 | 681 | 561 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 228 | 230 | 2 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 45 | 695 | 650 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundType | typedef Int16 sword | 1 |
| Volume | float | 1 |
| Frequency | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SoundID | (register, 0x4010, 2) | 0x5919b0 | CALL@0x591a00 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5919d8 | LOAD@0x5919e0 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x591a30 | INDIRECT@0x591a34 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 51

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59194c | — |
| block_1 | BlockNode | B1 | 0x59198c | — |
| block_2 | BlockNode | B2 | 0x5919ac | — |
| block_3 | BlockNode | B3 | 0x591998 | — |
| block_4 | BlockNode | B4 | 0x5919a4 | — |
| block_5 | BlockNode | B5 | 0x5919b0 | — |
| block_6 | BlockNode | B6 | 0x5919d8 | — |
| block_7 | BlockNode | B7 | 0x5919d8 | — |
| block_8 | BlockNode | B8 | 0x591980 | — |
| block_9 | BlockNode | B9 | 0x591a30 | — |
| stmt_0 | StmtNode | assignment | 0x59194c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59194c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59194c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x591964 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59196c | 4 |
| expr_9 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x59196c | 5 |
| expr_11 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 2) | — | — |
| stmt_12 | StmtNode | load | 0x591970 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x591970 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_16 | StmtNode | load | 0x591974 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x591974 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x591974 | 10 |
| expr_21 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000d0, 8), (unique, 0x100000b0, 8), (co... | — | — |
| stmt_22 | StmtNode | assignment | 0x591974 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x591978 | 12 |
| expr_25 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59197c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x59197c | 14 |
| expr_29 | ExprNode | None (ram, 0x59198c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x591980 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x591980 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | store | 0x591984 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x591984 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x591988 | 19 |
| expr_39 | ExprNode | None (ram, 0x591a30, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x591990 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x591994 | 21 |
| expr_43 | ExprNode | None (ram, 0x5919ac, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x59199c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x5919a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x591a30, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5919a4 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 2) (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x5919a8 | 25 |
| expr_51 | ExprNode | None (ram, 0x5919b0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5919ac | 26 |
| expr_53 | ExprNode | (register, 0x4010, 2) (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | load | 0x5919b0 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5919b0 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5919b0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5919b0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5919b4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5919b4 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5919c0 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5919c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5919c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5919c4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000108, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5919c4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5919d0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5919d4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5919d8 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5919d8 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000180, 8), (unique, 0x10000188, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5919d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000198, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5919d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5919d8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000198, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5919d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5919e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000063, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5919fc | 47 |
| expr_95 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5919fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000128, 8), (unique, 0x100000b8, 8), (co... | — | — |
| stmt_98 | StmtNode | assignment | 0x5919fc | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x591a00 | 50 |
| expr_101 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (register,... | — | — |
| stmt_102 | StmtNode | assignment | 0x591a00 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x591a00 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x591a00 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b0, 12) (unique, 0x10000063, 12) | — | — |
| stmt_108 | StmtNode | assignment | 0x591a14 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb2, 2) (const, 0x4, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x591a18 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x40000000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x591a28 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000070, 8), (register,... | — | — |
| stmt_114 | StmtNode | assignment | 0x591a28 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xe4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x591a28 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000190, 4), (const, 0xe4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x591a28 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x591a28 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000194, 4), (const, 0xe4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x591a28 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0xe4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x591a28 | 62 |
| expr_125 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x591a28 | 63 |
| expr_127 | ExprNode | (unique, 0x10000190, 4) (register, 0x5120, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x591a28 | 64 |
| expr_129 | ExprNode | (unique, 0x10000194, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x591a2c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x591a30 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x591a30 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x591a30 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x591a30 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x591a30 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | call | 0x591a34 | 71 |
| expr_143 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x591a34 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x591a34 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x591a34 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x591a34 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x591a34 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x3c, 4) | — | — |
| stmt_154 | StmtNode | return | 0x591a48 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59194c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x59194c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x59194c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x591964 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x59196c | (unique, 0x100000b0, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100000b0, 8) | (register, 0x4008, 2) | inferred |
| 5 | 0x59196c | (unique, 0x100000b8, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100000b8, 8) | (register, 0x4008, 2) | inferred |
| 6 | 0x591970 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x591970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 8 | 0x591974 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x591974 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 10 | 0x591974 | (unique, 0x10000138, 8) = ptradd((unique, 0x100000d0, 8), (unique, 0x100000b0, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000d0, 8), (unique, 0x100000b0, 8), (const, 0x10, 8) | inferred |
| 11 | 0x591974 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 12 | 0x591978 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x59197c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x59197c | if ((unique, 0x31600, 1)) goto (ram, 0x59198c, 1) |  | (ram, 0x59198c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x591980 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x591980 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 17 | 0x591984 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 18 | 0x591984 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 19 | 0x591988 | branch((ram, 0x591a30, 1)) |  | (ram, 0x591a30, 1) | inferred |
| 20 | 0x591990 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 21 | 0x591994 | if ((register, 0x108, 1)) goto (ram, 0x5919ac, 1) |  | (ram, 0x5919ac, 1), (register, 0x108, 1) | inferred |
| 22 | 0x59199c | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 23 | 0x5919a0 | if ((register, 0x108, 1)) goto (ram, 0x591a30, 1) |  | (ram, 0x591a30, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5919a4 | (register, 0x4010, 2) = copy((const, 0x0, 2)) | (register, 0x4010, 2) | (const, 0x0, 2) | inferred |
| 25 | 0x5919a8 | branch((ram, 0x5919b0, 1)) |  | (ram, 0x5919b0, 1) | inferred |
| 26 | 0x5919ac | (register, 0x4010, 2) = copy((const, 0x1, 2)) | (register, 0x4010, 2) | (const, 0x1, 2) | inferred |
| 27 | 0x5919b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x5919b0 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 29 | 0x5919b0 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5919b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5919b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x5919b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 33 | 0x5919c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5919c0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5919c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x18, 8) | inferred |
| 36 | 0x5919c4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5919c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5919d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 39 | 0x5919d4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5919d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5919d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000180, 8), (unique, 0x10000188, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000180, 8), (unique, 0x10000188, 8) | inferred |
| 42 | 0x5919d8 | (unique, 0x10000180, 8) = copy((unique, 0x10000198, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000198, 8) | inferred |
| 43 | 0x5919d8 | (unique, 0x10000188, 8) = copy((unique, 0x100001a0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100001a0, 8) | inferred |
| 44 | 0x5919d8 | (unique, 0x10000198, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000198, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x5919d8 | (unique, 0x100001a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a0, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x5919e0 | (unique, 0x10000063, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000063, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 47 | 0x5919fc | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 48 | 0x5919fc | (unique, 0x10000160, 8) = ptradd((unique, 0x10000128, 8), (unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000128, 8), (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 49 | 0x5919fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 50 | 0x591a00 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (unique, 0x4a500, 2), (register, 0x4010, 2), (unique, 0x100001a8, 8), (unique, 0x100001b0, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x4a500, 2), (regi... | inferred |
| 51 | 0x591a00 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd3, 4) | inferred |
| 52 | 0x591a00 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 53 | 0x591a00 | (unique, 0x100001b0, 12) = cast((unique, 0x10000063, 12)) | (unique, 0x100001b0, 12) | (unique, 0x10000063, 12) | inferred |
| 54 | 0x591a14 | (stack, 0xffffffffffffffb2, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffffb2, 2) | (const, 0x4, 2) | inferred |
| 55 | 0x591a18 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x40000000, 4) | inferred |
| 56 | 0x591a28 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000070, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000070, 8), (register, 0x8, 8) | inferred |
| 57 | 0x591a28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe4, 4) | inferred |
| 58 | 0x591a28 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000190, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000190, 4), (const, 0xe4, 4) | inferred |
| 59 | 0x591a28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe4, 4) | inferred |
| 60 | 0x591a28 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000194, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000194, 4), (const, 0xe4, 4) | inferred |
| 61 | 0x591a28 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0xe4, 4) | inferred |
| 62 | 0x591a28 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 63 | 0x591a28 | (unique, 0x10000190, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000190, 4) | (register, 0x5120, 4) | inferred |
| 64 | 0x591a28 | (unique, 0x10000194, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000194, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x591a2c | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 66 | 0x591a30 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 67 | 0x591a30 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 68 | 0x591a30 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 69 | 0x591a30 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 70 | 0x591a30 | (stack, 0xffffffffffffffb2, 2) = phi((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2), (st... | inferred |
| 71 | 0x591a34 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 72 | 0x591a34 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3c, 4) | inferred |
| 73 | 0x591a34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3c, 4) | inferred |
| 74 | 0x591a34 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3c, 4) | inferred |
| 75 | 0x591a34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3c, 4) | inferred |
| 76 | 0x591a34 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x3c, 4) | inferred |
| 77 | 0x591a48 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x59194c\n0x59197c"]
    BB1["Block 1\n0x59198c\n0x591994"]
    BB2["Block 2\n0x5919ac\n0x5919ac"]
    BB3["Block 3\n0x591998\n0x5919a0"]
    BB4["Block 4\n0x5919a4\n0x5919a8"]
    BB5["Block 5\n0x5919b0\n0x5919d8"]
    BB6["Block 6\n0x5919d8\n0x5919d8"]
    BB7["Block 7\n0x5919d8\n0x591a2c"]
    BB8["Block 8\n0x591980\n0x591988"]
    BB9["Block 9\n0x591a30\n0x591a48"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59194c | 0x59197c | 0 | 2 |
| 1 | 0x59198c | 0x591994 | 1 | 2 |
| 2 | 0x5919ac | 0x5919ac | 1 | 1 |
| 3 | 0x591998 | 0x5919a0 | 1 | 2 |
| 4 | 0x5919a4 | 0x5919a8 | 1 | 1 |
| 5 | 0x5919b0 | 0x5919d8 | 2 | 2 |
| 6 | 0x5919d8 | 0x5919d8 | 1 | 1 |
| 7 | 0x5919d8 | 0x591a2c | 2 | 1 |
| 8 | 0x591980 | 0x591988 | 1 | 1 |
| 9 | 0x591a30 | 0x591a48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x59194c\n0x59197f"]
    BB1["Block 1\n0x591980\n0x59198b"]
    BB2["Block 2\n0x59198c\n0x591997"]
    BB3["Block 3\n0x591998\n0x5919a3"]
    BB4["Block 4\n0x5919a4\n0x5919ab"]
    BB5["Block 5\n0x5919ac\n0x5919af"]
    BB6["Block 6\n0x5919b0\n0x591a2f"]
    BB7["Block 7\n0x591a30\n0x591a4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59194c | 0x59197f | 13 |
| 1 | 0x591980 | 0x59198b | 3 |
| 2 | 0x59198c | 0x591997 | 3 |
| 3 | 0x591998 | 0x5919a3 | 3 |
| 4 | 0x5919a4 | 0x5919ab | 2 |
| 5 | 0x5919ac | 0x5919af | 1 |
| 6 | 0x5919b0 | 0x591a2f | 32 |
| 7 | 0x591a30 | 0x591a4b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundType | typedef Int16 sword |
| parameter | Volume | float |
| parameter | Frequency | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartVehicleEngineSound["StartVehicleEngineSound"]
    ProcessDummyStateTransition_caller["ProcessDummyStateTransition"]
    ProcessDummyStateTransition_caller --> StartVehicleEngineSound
    Initialise_callee["Initialise"]
    StartVehicleEngineSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    StartVehicleEngineSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    StartVehicleEngineSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyStateTransition` | `CAEVehicleAudioEntity` | `0x58fb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x591a00` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x591a28` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x591a34` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877248` | — | — | INDIRECTION | No | Yes |
| `0x8ca628` | — | — | DATA | No | Yes |
| `0x5907fc` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
