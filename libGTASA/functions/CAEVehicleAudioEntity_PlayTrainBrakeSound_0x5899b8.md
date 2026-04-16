# Function: `PlayTrainBrakeSound`

> **Qualified Name:** `CAEVehicleAudioEntity::PlayTrainBrakeSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5899b8` |
| **Signature** | `void PlayTrainBrakeSound(CAEVehicleAudioEntity * this, Int16 SurfaceSoundID, float Frequency, float VehicleRelativeVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x5899b8` .. `0x589b13` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9608
DWARF DIE: 913983
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayTrainBrakeSound(CAEVehicleAudioEntity * this, Int16 SurfaceSoundID, float Frequency, float VehicleRelativeVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5899b8
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlayTrainBrakeSound(CAEVehicleAudioEntity * this, Int16 SurfaceSoundID, float Frequency, float VehicleRelativeVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: UpdateTwinLoopSound @ 0x328c50 | CAETwinLoopSoundEntity
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: Initialise @ 0x32e960 | CAETwinLoopSoundEntity
 * CALLEE: PlayTwinLoopSound @ 0x325220 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: float | float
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
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9608
   DWARF DIE: 913983
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayTrainBrakeSound(CAEVehicleAudioEntity * this, Int16
   SurfaceSoundID, float Frequency, float VehicleRelativeVolume) */

void __thiscall
CAEVehicleAudioEntity::PlayTrainBrakeSound
          (CAEVehicleAudioEntity *this,Int16 SurfaceSoundID,float Frequency,
          float VehicleRelativeVolume)

{
  CAETwinLoopSoundEntity *this_00;
  RwV3d *pRVar1;
  Bool8 BVar2;
  CEntity *pCVar3;
  CMatrix *pCVar4;
  float Volume;
  CAESound CStack_c0;
  
                    /* Unresolved local var: float Volume@[???]
                       Unresolved local var: CAESound LocalSound@[???] */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  if ((this->m_PlayerEngineBank != 0xffff) &&
     (BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28),
     BVar2 != '\0')) {
    Volume = this->m_fEventVolume + VehicleRelativeVolume;
    if (this->m_SurfaceSoundID == SurfaceSoundID) {
      if (SurfaceSoundID != -1) {
        pCVar3 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
        pRVar1 = (RwV3d *)&(pCVar3->super_CPlaceable).m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pRVar1 = (RwV3d *)&pCVar4->tx;
        }
        CAETwinLoopSoundEntity::UpdateTwinLoopSound
                  (&this->m_SkidSound,(CVector)*pRVar1,Volume,Frequency);
      }
    }
    else {
      this_00 = &this->m_SkidSound;
      if ((this->m_SkidSound).m_bCurrentlyInUse != 0) {
        CAETwinLoopSoundEntity::StopSoundAndForget(this_00);
      }
      this->m_SurfaceSoundID = SurfaceSoundID;
      if (SurfaceSoundID != -1) {
        CAETwinLoopSoundEntity::Initialise
                  (this_00,0x28,SurfaceSoundID,SurfaceSoundID + 1,&this->super_CAEAudioEntity,200,
                   1000,-1,-1);
        pCVar3 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (pCVar3->super_CPlaceable).m_pMat;
        pRVar1 = (RwV3d *)&(pCVar3->super_CPlaceable).m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pRVar1 = (RwV3d *)&pCVar4->tx;
        }
        CAETwinLoopSoundEntity::PlayTwinLoopSound
                  (this_00,(CVector)*pRVar1,Volume,Frequency,3.5,1.0,0);
      }
    }
  }
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5899d4` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5899d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5899d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5899e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 4 | `0x5899f0` | **CBRANCH** | `` | `(ram, 0x589af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x589a04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000ba, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 6 | `0x589a04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x589a04` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x589a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x589a0c` | **CBRANCH** | `` | `(ram, 0x589af4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x589a10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x589a10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x589a14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x589a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x589a1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 15 | `0x589a20` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 16 | `0x589a24` | **CBRANCH** | `` | `(ram, 0x589a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x589a30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 18 | `0x589a30` | **CBRANCH** | `` | `(ram, 0x589af4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x589a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x589a34` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x589a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x589a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x589a44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x589a44` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x589a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x589a48` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x589a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x589a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x589a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x589a54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x589a54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c2, 8), (unique, 0x100001ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x589a54` | **COPY** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001f6, 8)` | Direct copy/assignment of a value |
| 33 | `0x589a54` | **COPY** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001fe, 8)` | Direct copy/assignment of a value |
| 34 | `0x589a54` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x589a54` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x589a5c` | **LOAD** | `(unique, 0x10000097, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 37 | `0x589a60` | **CALL** | `` | `(ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x10000206, 12), (...` | Direct function call |
| 38 | `0x589a60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x589a60` | **CAST** | `(unique, 0x10000206, 12)` | `(unique, 0x10000097, 12)` | Type cast without changing bit representation |
| 40 | `0x589a64` | **BRANCH** | `` | `(ram, 0x589af4, 1)` | Unconditional jump to target address |
| 41 | `0x589a68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x589a68` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x589a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011a, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x589a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x589a70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 46 | `0x589a70` | **CBRANCH** | `` | `(ram, 0x589a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x589a78` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x589a78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x589a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x589a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 51 | `0x589a84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x589a88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 53 | `0x589a88` | **CBRANCH** | `` | `(ram, 0x589af4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x589a8c` | **INT_ADD** | `(register, 0x4018, 2)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer addition |
| 55 | `0x589ab4` | **CALL** | `` | `(ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x28, 2), (register...` | Direct function call |
| 56 | `0x589ab4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x589ab4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x589ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x589ab8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x589ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x589ac8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x589ac8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x589ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x589acc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x589acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x589ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x589adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x589ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x589ae0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b2, 8), (unique, 0x100001ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x589ae0` | **COPY** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001da, 8)` | Direct copy/assignment of a value |
| 71 | `0x589ae0` | **COPY** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001e2, 8)` | Direct copy/assignment of a value |
| 72 | `0x589ae0` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x589ae0` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x589ae8` | **LOAD** | `(unique, 0x100000a7, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 75 | `0x589af0` | **CALL** | `` | `(ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001ea, 12), (...` | Direct function call |
| 76 | `0x589af0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x589af0` | **CAST** | `(unique, 0x100001ea, 12)` | `(unique, 0x100000a7, 12)` | Type cast without changing bit representation |
| 78 | `0x589af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x589af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x589af8` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x589af8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x589b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SurfaceSoundID | (register, 0x4008, 2) | ? | — | 83 | 260 | 177 |
| this | (register, 0x4000, 8) | ? | — | 1058 | 1092 | 34 |
| VehicleRelativeVolume | (register, 0x5020, 4) | ? | — | 88 | 88 | 0 |
| Frequency | (register, 0x5000, 4) | ? | — | 165 | 331 | 166 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 33 | 982 | 949 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 976 | 983 | 7 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 980 | 982 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 977 | 983 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 978 | 983 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 978 | 979 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 979 | 982 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 981 | 982 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 981 | 981 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 227 | 1071 | 844 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 387 | 967 | 580 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 389 | 964 | 575 |
| pRVar1 | (unique, 0x100001b2, 8) | ? | — | 387 | 1088 | 701 |
| pRVar1 | (unique, 0x100001ba, 8) | ? | — | 387 | 1089 | 702 |
| pRVar1 | (unique, 0x100001c2, 8) | ? | — | 389 | 1090 | 701 |
| pRVar1 | (unique, 0x100001ca, 8) | ? | — | 389 | 1091 | 702 |
| BVar2 | (register, 0x4000, 1) | ? | — | 63 | 66 | 3 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 262 | 1077 | 815 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 102 | 1066 | 964 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 275 | 1079 | 804 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 117 | 1068 | 951 |
| Volume | (register, 0x5120, 4) | ? | — | 88 | 331 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SurfaceSoundID | typedef Int16 sword | 1 |
| this | CAEVehicleAudioEntity * | 1 |
| VehicleRelativeVolume | float | 1 |
| Frequency | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x589a7c | INDIRECT@0x589ab4, MULTIEQUAL@0x589af4 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x589af4 | INDIRECT@0x589af8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x589ae0 | LOAD@0x589ae8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x589a54 | LOAD@0x589a5c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 75

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5899b8 | — |
| block_1 | BlockNode | B1 | 0x5899f4 | — |
| block_2 | BlockNode | B2 | 0x589a10 | — |
| block_3 | BlockNode | B3 | 0x589a68 | — |
| block_4 | BlockNode | B4 | 0x589a74 | — |
| block_5 | BlockNode | B5 | 0x589a7c | — |
| block_6 | BlockNode | B6 | 0x589a8c | — |
| block_7 | BlockNode | B7 | 0x589ae0 | — |
| block_8 | BlockNode | B8 | 0x589ae0 | — |
| block_9 | BlockNode | B9 | 0x589a28 | — |
| block_10 | BlockNode | B10 | 0x589a34 | — |
| block_11 | BlockNode | B11 | 0x589a54 | — |
| block_12 | BlockNode | B12 | 0x589a54 | — |
| block_13 | BlockNode | B13 | 0x589af4 | — |
| stmt_0 | StmtNode | assignment | 0x5899d4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5899d8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5899d8 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5899e8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5899f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x589af4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x589a04 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000ba, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x589a04 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x589a04 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x589a0c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x589a0c | 9 |
| expr_19 | ExprNode | None (ram, 0x589af4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x589a10 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x589a10 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_24 | StmtNode | load | 0x589a14 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x589a14 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x589a1c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x589a20 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x589a24 | 16 |
| expr_33 | ExprNode | None (ram, 0x589a68, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x589a30 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x589a30 | 18 |
| expr_37 | ExprNode | None (ram, 0x589af4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x589a34 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x589a34 | 20 |
| expr_41 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x589a34 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x589a38 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_46 | StmtNode | load | 0x589a44 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x589a44 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x589a44 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x589a48 | 26 |
| expr_53 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x589a48 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x589a4c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x589a50 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x589a54 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x589a54 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c2, 8), (unique, 0x100001ca, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x589a54 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x589a54 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x589a54 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x589a54 | 35 |
| expr_71 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x589a5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_74 | StmtNode | call | 0x589a60 | 37 |
| expr_75 | ExprNode | None (ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x10000206, 12), (reg... | — | — |
| stmt_76 | StmtNode | assignment | 0x589a60 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x589a60 | 39 |
| expr_79 | ExprNode | (unique, 0x10000206, 12) (unique, 0x10000097, 12) | — | — |
| stmt_80 | StmtNode | branch | 0x589a64 | 40 |
| expr_81 | ExprNode | None (ram, 0x589af4, 1) | — | — |
| stmt_82 | StmtNode | load | 0x589a68 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x589a68 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x589a68 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011a, 8), (const, 0xa0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x589a6c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x589a70 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x589a70 | 46 |
| expr_93 | ExprNode | None (ram, 0x589a7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x589a78 | 47 |
| expr_95 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x589a78 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x589a7c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | store | 0x589a84 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x589a84 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x589a88 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x589a88 | 53 |
| expr_107 | ExprNode | None (ram, 0x589af4, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x589a8c | 54 |
| expr_109 | ExprNode | (register, 0x4018, 2) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_110 | StmtNode | call | 0x589ab4 | 55 |
| expr_111 | ExprNode | None (ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x28, 2), (register, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x589ab4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x104, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x589ab4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | load | 0x589ab8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x589ab8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x589ab8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x589ac8 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x589ac8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x589ac8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x589acc | 64 |
| expr_129 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x589acc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x589ad8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x589adc | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x589ae0 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x589ae0 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b2, 8), (unique, 0x100001ba, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x589ae0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001da, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x589ae0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x589ae0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001da, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x589ae0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x589ae8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a7, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_150 | StmtNode | call | 0x589af0 | 75 |
| expr_151 | ExprNode | None (ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001ea, 12), (reg... | — | — |
| stmt_152 | StmtNode | assignment | 0x589af0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x589af0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ea, 12) (unique, 0x100000a7, 12) | — | — |
| stmt_156 | StmtNode | assignment | 0x589af4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x589af4 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_160 | StmtNode | call | 0x589af8 | 80 |
| expr_161 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x589af8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xaf, 4) | — | — |
| stmt_164 | StmtNode | return | 0x589b10 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5899d4 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5899d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5899d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 3 | 0x5899e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 4 | 0x5899f0 | if ((register, 0x108, 1)) goto (ram, 0x589af4, 1) |  | (ram, 0x589af4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x589a04 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000ba, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000ba, 8), (unique, 0x4a500, 2), ... | inferred |
| 6 | 0x589a04 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3f, 4) | inferred |
| 7 | 0x589a04 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 8 | 0x589a0c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 9 | 0x589a0c | if ((unique, 0x31500, 1)) goto (ram, 0x589af4, 1) |  | (ram, 0x589af4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x589a10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x589a10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 12 | 0x589a14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x589a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 14 | 0x589a1c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 15 | 0x589a20 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x589a24 | if ((register, 0x108, 1)) goto (ram, 0x589a68, 1) |  | (ram, 0x589a68, 1), (register, 0x108, 1) | inferred |
| 17 | 0x589a30 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 18 | 0x589a30 | if ((unique, 0x31500, 1)) goto (ram, 0x589af4, 1) |  | (ram, 0x589af4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x589a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x589a34 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x589a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 22 | 0x589a38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 23 | 0x589a44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x589a44 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x589a44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x18, 8) | inferred |
| 26 | 0x589a48 | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x589a48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 28 | 0x589a4c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 29 | 0x589a50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x589a54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x589a54 | (unique, 0x3b500, 8) = phi((unique, 0x100001c2, 8), (unique, 0x100001ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c2, 8), (unique, 0x100001ca, 8) | inferred |
| 32 | 0x589a54 | (unique, 0x100001c2, 8) = copy((unique, 0x100001f6, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001f6, 8) | inferred |
| 33 | 0x589a54 | (unique, 0x100001ca, 8) = copy((unique, 0x100001fe, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001fe, 8) | inferred |
| 34 | 0x589a54 | (unique, 0x100001f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f6, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x589a54 | (unique, 0x100001fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fe, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x589a5c | (unique, 0x10000097, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000097, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 37 | 0x589a60 | (ram, 0x328c50, 8)((unique, 0x23700, 8), (unique, 0x10000206, 12), (register, 0x5120, 4), (register, 0x5000, 4)) |  | (ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x10000206, 12),... | inferred |
| 38 | 0x589a60 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | inferred |
| 39 | 0x589a60 | (unique, 0x10000206, 12) = cast((unique, 0x10000097, 12)) | (unique, 0x10000206, 12) | (unique, 0x10000097, 12) | inferred |
| 40 | 0x589a64 | branch((ram, 0x589af4, 1)) |  | (ram, 0x589af4, 1) | inferred |
| 41 | 0x589a68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x589a68 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 43 | 0x589a68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011a, 8), (const, 0xa0, 8) | inferred |
| 44 | 0x589a6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 45 | 0x589a70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 46 | 0x589a70 | if ((unique, 0x31500, 1)) goto (ram, 0x589a7c, 1) |  | (ram, 0x589a7c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x589a78 | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x589a78 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe3, 4) | inferred |
| 49 | 0x589a7c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 50 | 0x589a84 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 51 | 0x589a84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 52 | 0x589a88 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 53 | 0x589a88 | if ((unique, 0x31500, 1)) goto (ram, 0x589af4, 1) |  | (ram, 0x589af4, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x589a8c | (register, 0x4018, 2) = (register, 0x4008, 2) + (const, 0x1, 2) | (register, 0x4018, 2) | (register, 0x4008, 2), (const, 0x1, 2) | exact |
| 55 | 0x589ab4 | (ram, 0x32e960, 8)((unique, 0x23700, 8), (const, 0x28, 2), (register, 0x4008, 2), (register, 0x4018, 2), (unique, 0x100001d2, 8), (const, 0xc8, 2), (const, 0x3e8, 2), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x28, 2), (regist... | inferred |
| 56 | 0x589ab4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x104, 4) | inferred |
| 57 | 0x589ab4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x589ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x589ab8 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x589ab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 61 | 0x589ac8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x589ac8 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x589ac8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x18, 8) | inferred |
| 64 | 0x589acc | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x589acc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 66 | 0x589ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 67 | 0x589adc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x589ae0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x589ae0 | (unique, 0x3b500, 8) = phi((unique, 0x100001b2, 8), (unique, 0x100001ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b2, 8), (unique, 0x100001ba, 8) | inferred |
| 70 | 0x589ae0 | (unique, 0x100001b2, 8) = copy((unique, 0x100001da, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001da, 8) | inferred |
| 71 | 0x589ae0 | (unique, 0x100001ba, 8) = copy((unique, 0x100001e2, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001e2, 8) | inferred |
| 72 | 0x589ae0 | (unique, 0x100001da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001da, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x589ae0 | (unique, 0x100001e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e2, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x589ae8 | (unique, 0x100000a7, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000a7, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 75 | 0x589af0 | (ram, 0x325220, 8)((unique, 0x23700, 8), (unique, 0x100001ea, 12), (register, 0x5120, 4), (register, 0x5000, 4), (const, 0x40600000, 4), (const, 0x3f800000, 4), (const, 0x0, 2)) |  | (ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001ea, 12),... | inferred |
| 76 | 0x589af0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14b, 4) | inferred |
| 77 | 0x589af0 | (unique, 0x100001ea, 12) = cast((unique, 0x100000a7, 12)) | (unique, 0x100001ea, 12) | (unique, 0x100000a7, 12) | inferred |
| 78 | 0x589af4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 79 | 0x589af4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 80 | 0x589af8 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x589af8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaf, 4) | inferred |
| 82 | 0x589b10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined2 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5899b8\n0x5899f0"]
    BB1["Block 1\n0x5899f4\n0x589a0c"]
    BB2["Block 2\n0x589a10\n0x589a24"]
    BB3["Block 3\n0x589a68\n0x589a70"]
    BB4["Block 4\n0x589a74\n0x589a78"]
    BB5["Block 5\n0x589a7c\n0x589a88"]
    BB6["Block 6\n0x589a8c\n0x589ae0"]
    BB7["Block 7\n0x589ae0\n0x589ae0"]
    BB8["Block 8\n0x589ae0\n0x589af0"]
    BB9["Block 9\n0x589a28\n0x589a30"]
    BB10["Block 10\n0x589a34\n0x589a54"]
    BB11["Block 11\n0x589a54\n0x589a54"]
    BB12["Block 12\n0x589a54\n0x589a64"]
    BB13["Block 13\n0x589af4\n0x589b10"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5899b8 | 0x5899f0 | 0 | 2 |
| 1 | 0x5899f4 | 0x589a0c | 1 | 2 |
| 2 | 0x589a10 | 0x589a24 | 1 | 2 |
| 3 | 0x589a68 | 0x589a70 | 1 | 2 |
| 4 | 0x589a74 | 0x589a78 | 1 | 1 |
| 5 | 0x589a7c | 0x589a88 | 2 | 2 |
| 6 | 0x589a8c | 0x589ae0 | 1 | 2 |
| 7 | 0x589ae0 | 0x589ae0 | 1 | 1 |
| 8 | 0x589ae0 | 0x589af0 | 2 | 1 |
| 9 | 0x589a28 | 0x589a30 | 1 | 2 |
| 10 | 0x589a34 | 0x589a54 | 1 | 2 |
| 11 | 0x589a54 | 0x589a54 | 1 | 1 |
| 12 | 0x589a54 | 0x589a64 | 2 | 1 |
| 13 | 0x589af4 | 0x589b10 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5899b8\n0x5899f3"]
    BB1["Block 1\n0x5899f4\n0x589a0f"]
    BB2["Block 2\n0x589a10\n0x589a27"]
    BB3["Block 3\n0x589a28\n0x589a33"]
    BB4["Block 4\n0x589a34\n0x589a67"]
    BB5["Block 5\n0x589a68\n0x589a73"]
    BB6["Block 6\n0x589a74\n0x589a7b"]
    BB7["Block 7\n0x589a7c\n0x589a8b"]
    BB8["Block 8\n0x589a8c\n0x589af3"]
    BB9["Block 9\n0x589af4\n0x589b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5899b8 | 0x5899f3 | 15 |
| 1 | 0x5899f4 | 0x589a0f | 7 |
| 2 | 0x589a10 | 0x589a27 | 6 |
| 3 | 0x589a28 | 0x589a33 | 3 |
| 4 | 0x589a34 | 0x589a67 | 13 |
| 5 | 0x589a68 | 0x589a73 | 3 |
| 6 | 0x589a74 | 0x589a7b | 2 |
| 7 | 0x589a7c | 0x589a8b | 4 |
| 8 | 0x589a8c | 0x589af3 | 26 |
| 9 | 0x589af4 | 0x589b13 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SurfaceSoundID | typedef Int16 sword |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | VehicleRelativeVolume | float |
| parameter | Frequency | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x328c50, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e960, 8) |
| call_arg | callee: (ram, 0x325220, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayTrainBrakeSound["PlayTrainBrakeSound"]
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> PlayTrainBrakeSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayTrainBrakeSound -->|"call"| IsSoundBankLoaded_callee
    UpdateTwinLoopSound_callee["UpdateTwinLoopSound"]
    PlayTrainBrakeSound -->|"call"| UpdateTwinLoopSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayTrainBrakeSound -->|"call"| StopSoundAndForget_callee
    Initialise_callee["Initialise"]
    PlayTrainBrakeSound -->|"call"| Initialise_callee
    PlayTwinLoopSound_callee["PlayTwinLoopSound"]
    PlayTrainBrakeSound -->|"call"| PlayTwinLoopSound_callee
    _CAESound_callee["~CAESound"]
    PlayTrainBrakeSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x589a04` | No | Yes | IsSoundBankLoaded |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x328c50` | `0x589a60` | No | Yes | UpdateTwinLoopSound |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x589a78` | No | Yes | StopSoundAndForget |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` | `0x589ab4` | No | Yes | Initialise |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x325220` | `0x589af0` | No | Yes | PlayTwinLoopSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x589af8` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770b0` | — | — | INDIRECTION | No | Yes |
| `0x8c9ee0` | — | — | DATA | No | Yes |
| `0x58c3bc` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
