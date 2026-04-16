# Function: `PlaySkidSound`

> **Qualified Name:** `CAEVehicleAudioEntity::PlaySkidSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58988c` |
| **Signature** | `void PlaySkidSound(CAEVehicleAudioEntity * this, Int16 SurfaceSoundID, float Frequency, float VehicleRelativeVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x58988c` .. `0x5899b7` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4793
DWARF DIE: 91385b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlaySkidSound(CAEVehicleAudioEntity * this, Int16 SurfaceSoundID, float Frequency, float VehicleRelativeVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58988c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlaySkidSound(CAEVehicleAudioEntity * this, Int16 SurfaceSoundID, float Frequency, float VehicleRelativeVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTwinLoopSound @ 0x328c50 | CAETwinLoopSoundEntity
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: Initialise @ 0x32e960 | CAETwinLoopSoundEntity
 * CALLEE: PlayTwinLoopSound @ 0x325220 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: RwV3d * | RwV3d
 * TYPE: CEntity * | CEntity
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEVehicleAudioEntity.cpp:4793
   DWARF DIE: 91385b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlaySkidSound(CAEVehicleAudioEntity * this, Int16 SurfaceSoundID,
   float Frequency, float VehicleRelativeVolume) */

void __thiscall
CAEVehicleAudioEntity::PlaySkidSound
          (CAEVehicleAudioEntity *this,Int16 SurfaceSoundID,float Frequency,
          float VehicleRelativeVolume)

{
  CAETwinLoopSoundEntity *this_00;
  RwV3d *pRVar1;
  CEntity *pCVar2;
  CMatrix *pCVar3;
  float Volume;
  CAESound CStack_c0;
  
                    /* Unresolved local var: float Volume@[???]
                       Unresolved local var: CAESound LocalSound@[???] */
                    /* Begin: inline void CAESound(CAESound * this) */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  Volume = this->m_fEventVolume + VehicleRelativeVolume;
  if (this->m_SurfaceSoundID == SurfaceSoundID) {
    if (SurfaceSoundID != -1) {
      pCVar2 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pCVar2->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar2->super_CPlaceable).m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar3->tx;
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
                (this_00,0x13,SurfaceSoundID,SurfaceSoundID + 1,&this->super_CAEAudioEntity,200,1000
                 ,-1,-1);
      pCVar2 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pCVar2->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar2->super_CPlaceable).m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar3->tx;
      }
      CAETwinLoopSoundEntity::PlayTwinLoopSound(this_00,(CVector)*pRVar1,Volume,Frequency,2.5,1.0,0)
      ;
    }
  }
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5898a8` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5898b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5898b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5898b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5898b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5898c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 6 | `0x5898c4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 7 | `0x5898c8` | **CBRANCH** | `` | `(ram, 0x58990c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5898d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 9 | `0x5898d4` | **CBRANCH** | `` | `(ram, 0x589998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5898d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5898d8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5898d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5898dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5898e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5898e8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5898e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5898ec` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5898ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5898f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5898f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5898f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5898f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019b, 8), (unique, 0x100001a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5898f8` | **COPY** | `(unique, 0x1000019b, 8)` | `(unique, 0x100001cf, 8)` | Direct copy/assignment of a value |
| 24 | `0x5898f8` | **COPY** | `(unique, 0x100001a3, 8)` | `(unique, 0x100001d7, 8)` | Direct copy/assignment of a value |
| 25 | `0x5898f8` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5898f8` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x589900` | **LOAD** | `(unique, 0x10000082, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 28 | `0x589904` | **CALL** | `` | `(ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x100001df, 12), (...` | Direct function call |
| 29 | `0x589904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x589904` | **CAST** | `(unique, 0x100001df, 12)` | `(unique, 0x10000082, 12)` | Type cast without changing bit representation |
| 31 | `0x589908` | **BRANCH** | `` | `(ram, 0x589998, 1)` | Unconditional jump to target address |
| 32 | `0x58990c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x58990c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x58990c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f3, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x589910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x589914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 37 | `0x589914` | **CBRANCH** | `` | `(ram, 0x589920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x58991c` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x58991c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x589920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x589928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 42 | `0x589928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58992c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 44 | `0x58992c` | **CBRANCH** | `` | `(ram, 0x589998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x589930` | **INT_ADD** | `(register, 0x4018, 2)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer addition |
| 46 | `0x589958` | **CALL** | `` | `(ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x13, 2), (register...` | Direct function call |
| 47 | `0x589958` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x589958` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x58995c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x58995c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x58995c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58996c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x58996c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x58996c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x589970` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x589970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x58997c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x589980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x589984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x589984` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018b, 8), (unique, 0x10000193, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x589984` | **COPY** | `(unique, 0x1000018b, 8)` | `(unique, 0x100001b3, 8)` | Direct copy/assignment of a value |
| 62 | `0x589984` | **COPY** | `(unique, 0x10000193, 8)` | `(unique, 0x100001bb, 8)` | Direct copy/assignment of a value |
| 63 | `0x589984` | **CAST** | `(unique, 0x100001b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x589984` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x58998c` | **LOAD** | `(unique, 0x10000092, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 66 | `0x589994` | **CALL** | `` | `(ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001c3, 12), (...` | Direct function call |
| 67 | `0x589994` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x589994` | **CAST** | `(unique, 0x100001c3, 12)` | `(unique, 0x10000092, 12)` | Type cast without changing bit representation |
| 69 | `0x589998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x589998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58999c` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x58999c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5899b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 928 | 961 | 33 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 350 | 850 | 500 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 352 | 847 | 495 |
| pRVar1 | (unique, 0x1000018b, 8) | ? | — | 350 | 957 | 607 |
| pRVar1 | (unique, 0x10000193, 8) | ? | — | 350 | 958 | 608 |
| pRVar1 | (unique, 0x1000019b, 8) | ? | — | 352 | 959 | 607 |
| pRVar1 | (unique, 0x100001a3, 8) | ? | — | 352 | 960 | 608 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 232 | 946 | 714 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 72 | 935 | 863 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 33 | 864 | 831 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 861 | 863 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 858 | 864 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 859 | 864 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 859 | 860 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 860 | 863 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 862 | 863 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 862 | 862 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 197 | 940 | 743 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 245 | 948 | 703 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 87 | 937 | 850 |
| Volume | (register, 0x5120, 4) | ? | — | 58 | 301 | 243 |
| Frequency | (register, 0x5000, 4) | ? | — | 135 | 301 | 166 |
| SurfaceSoundID | (register, 0x4008, 2) | ? | — | 53 | 230 | 177 |
| VehicleRelativeVolume | (register, 0x5020, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| Frequency | float | 1 |
| SurfaceSoundID | typedef Int16 sword | 1 |
| VehicleRelativeVolume | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x589984 | LOAD@0x58998c |
| pRVar1 | (unique, 0x3b500, 8) | 0x5898f8 | LOAD@0x589900 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x589920 | INDIRECT@0x589958, MULTIEQUAL@0x589998 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x589998 | INDIRECT@0x58999c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 68

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58988c | — |
| block_1 | BlockNode | B1 | 0x58990c | — |
| block_2 | BlockNode | B2 | 0x589918 | — |
| block_3 | BlockNode | B3 | 0x589920 | — |
| block_4 | BlockNode | B4 | 0x589930 | — |
| block_5 | BlockNode | B5 | 0x589984 | — |
| block_6 | BlockNode | B6 | 0x589984 | — |
| block_7 | BlockNode | B7 | 0x5898cc | — |
| block_8 | BlockNode | B8 | 0x5898d8 | — |
| block_9 | BlockNode | B9 | 0x5898f8 | — |
| block_10 | BlockNode | B10 | 0x5898f8 | — |
| block_11 | BlockNode | B11 | 0x589998 | — |
| stmt_0 | StmtNode | assignment | 0x5898a8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5898b0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5898b0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5898b4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5898b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5898c0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5898c4 | 6 |
| expr_13 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5898c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x58990c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5898d4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x5898d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x589998, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5898d8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5898d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5898d8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5898dc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5898e8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5898e8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5898e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5898ec | 17 |
| expr_35 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5898ec | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5898f0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5898f4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5898f8 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5898f8 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5898f8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5898f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5898f8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5898f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x589900 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_56 | StmtNode | call | 0x589904 | 28 |
| expr_57 | ExprNode | None (ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x100001df, 12), (reg... | — | — |
| stmt_58 | StmtNode | assignment | 0x589904 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x87, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x589904 | 30 |
| expr_61 | ExprNode | (unique, 0x100001df, 12) (unique, 0x10000082, 12) | — | — |
| stmt_62 | StmtNode | branch | 0x589908 | 31 |
| expr_63 | ExprNode | None (ram, 0x589998, 1) | — | — |
| stmt_64 | StmtNode | load | 0x58990c | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58990c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58990c | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f3, 8), (const, 0xa0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x589910 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x589914 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x589914 | 37 |
| expr_75 | ExprNode | None (ram, 0x589920, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x58991c | 38 |
| expr_77 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58991c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x589920 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | store | 0x589928 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x589928 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58992c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x58992c | 44 |
| expr_89 | ExprNode | None (ram, 0x589998, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x589930 | 45 |
| expr_91 | ExprNode | (register, 0x4018, 2) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | call | 0x589958 | 46 |
| expr_93 | ExprNode | None (ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x13, 2), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x589958 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x589958 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x58995c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58995c | 50 |
| expr_101 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58995c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x58996c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58996c | 53 |
| expr_107 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58996c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x589970 | 55 |
| expr_111 | ExprNode | (unique, 0x10000133, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x589970 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58997c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x589980 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x589984 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x589984 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018b, 8), (unique, 0x10000193, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x589984 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x589984 | 62 |
| expr_125 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x589984 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x589984 | 64 |
| expr_129 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x58998c | 65 |
| expr_131 | ExprNode | (unique, 0x10000092, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_132 | StmtNode | call | 0x589994 | 66 |
| expr_133 | ExprNode | None (ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001c3, 12), (reg... | — | — |
| stmt_134 | StmtNode | assignment | 0x589994 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x12d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x589994 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c3, 12) (unique, 0x10000092, 12) | — | — |
| stmt_138 | StmtNode | assignment | 0x589998 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x589998 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_142 | StmtNode | call | 0x58999c | 71 |
| expr_143 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58999c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | — | — |
| stmt_146 | StmtNode | return | 0x5899b4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5898a8 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5898b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5898b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 3 | 0x5898b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5898b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 5 | 0x5898c0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 6 | 0x5898c4 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x5898c8 | if ((register, 0x108, 1)) goto (ram, 0x58990c, 1) |  | (ram, 0x58990c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5898d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 9 | 0x5898d4 | if ((unique, 0x31500, 1)) goto (ram, 0x589998, 1) |  | (ram, 0x589998, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5898d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5898d8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5898d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5898dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 14 | 0x5898e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5898e8 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5898e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x18, 8) | inferred |
| 17 | 0x5898ec | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5898ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5898f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5898f4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5898f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5898f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000019b, 8), (unique, 0x100001a3, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | inferred |
| 23 | 0x5898f8 | (unique, 0x1000019b, 8) = copy((unique, 0x100001cf, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100001cf, 8) | inferred |
| 24 | 0x5898f8 | (unique, 0x100001a3, 8) = copy((unique, 0x100001d7, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100001d7, 8) | inferred |
| 25 | 0x5898f8 | (unique, 0x100001cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cf, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5898f8 | (unique, 0x100001d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d7, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x589900 | (unique, 0x10000082, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000082, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 28 | 0x589904 | (ram, 0x328c50, 8)((unique, 0x23700, 8), (unique, 0x100001df, 12), (register, 0x5120, 4), (register, 0x5000, 4)) |  | (ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x100001df, 12),... | inferred |
| 29 | 0x589904 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x87, 4) | inferred |
| 30 | 0x589904 | (unique, 0x100001df, 12) = cast((unique, 0x10000082, 12)) | (unique, 0x100001df, 12) | (unique, 0x10000082, 12) | inferred |
| 31 | 0x589908 | branch((ram, 0x589998, 1)) |  | (ram, 0x589998, 1) | inferred |
| 32 | 0x58990c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x58990c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 34 | 0x58990c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f3, 8), (const, 0xa0, 8) | inferred |
| 35 | 0x589910 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 36 | 0x589914 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 37 | 0x589914 | if ((unique, 0x31500, 1)) goto (ram, 0x589920, 1) |  | (ram, 0x589920, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x58991c | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x58991c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc5, 4) | inferred |
| 40 | 0x589920 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 41 | 0x589928 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 42 | 0x589928 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 43 | 0x58992c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 44 | 0x58992c | if ((unique, 0x31500, 1)) goto (ram, 0x589998, 1) |  | (ram, 0x589998, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x589930 | (register, 0x4018, 2) = (register, 0x4008, 2) + (const, 0x1, 2) | (register, 0x4018, 2) | (register, 0x4008, 2), (const, 0x1, 2) | exact |
| 46 | 0x589958 | (ram, 0x32e960, 8)((unique, 0x23700, 8), (const, 0x13, 2), (register, 0x4008, 2), (register, 0x4018, 2), (unique, 0x100001ab, 8), (const, 0xc8, 2), (const, 0x3e8, 2), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x13, 2), (regist... | inferred |
| 47 | 0x589958 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe6, 4) | inferred |
| 48 | 0x589958 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x58995c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x58995c | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x58995c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x8, 8) | inferred |
| 52 | 0x58996c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x58996c | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x58996c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | inferred |
| 55 | 0x589970 | (unique, 0x10000133, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x589970 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 57 | 0x58997c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 58 | 0x589980 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x589984 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x589984 | (unique, 0x3b500, 8) = phi((unique, 0x1000018b, 8), (unique, 0x10000193, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018b, 8), (unique, 0x10000193, 8) | inferred |
| 61 | 0x589984 | (unique, 0x1000018b, 8) = copy((unique, 0x100001b3, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100001b3, 8) | inferred |
| 62 | 0x589984 | (unique, 0x10000193, 8) = copy((unique, 0x100001bb, 8)) | (unique, 0x10000193, 8) | (unique, 0x100001bb, 8) | inferred |
| 63 | 0x589984 | (unique, 0x100001b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b3, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x589984 | (unique, 0x100001bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bb, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x58998c | (unique, 0x10000092, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000092, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 66 | 0x589994 | (ram, 0x325220, 8)((unique, 0x23700, 8), (unique, 0x100001c3, 12), (register, 0x5120, 4), (register, 0x5000, 4), (const, 0x40200000, 4), (const, 0x3f800000, 4), (const, 0x0, 2)) |  | (ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001c3, 12),... | inferred |
| 67 | 0x589994 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x12d, 4) | inferred |
| 68 | 0x589994 | (unique, 0x100001c3, 12) = cast((unique, 0x10000092, 12)) | (unique, 0x100001c3, 12) | (unique, 0x10000092, 12) | inferred |
| 69 | 0x589998 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 70 | 0x589998 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 71 | 0x58999c | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x58999c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | inferred |
| 73 | 0x5899b4 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x58988c\n0x5898c8"]
    BB1["Block 1\n0x58990c\n0x589914"]
    BB2["Block 2\n0x589918\n0x58991c"]
    BB3["Block 3\n0x589920\n0x58992c"]
    BB4["Block 4\n0x589930\n0x589984"]
    BB5["Block 5\n0x589984\n0x589984"]
    BB6["Block 6\n0x589984\n0x589994"]
    BB7["Block 7\n0x5898cc\n0x5898d4"]
    BB8["Block 8\n0x5898d8\n0x5898f8"]
    BB9["Block 9\n0x5898f8\n0x5898f8"]
    BB10["Block 10\n0x5898f8\n0x589908"]
    BB11["Block 11\n0x589998\n0x5899b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58988c | 0x5898c8 | 0 | 2 |
| 1 | 0x58990c | 0x589914 | 1 | 2 |
| 2 | 0x589918 | 0x58991c | 1 | 1 |
| 3 | 0x589920 | 0x58992c | 2 | 2 |
| 4 | 0x589930 | 0x589984 | 1 | 2 |
| 5 | 0x589984 | 0x589984 | 1 | 1 |
| 6 | 0x589984 | 0x589994 | 2 | 1 |
| 7 | 0x5898cc | 0x5898d4 | 1 | 2 |
| 8 | 0x5898d8 | 0x5898f8 | 1 | 2 |
| 9 | 0x5898f8 | 0x5898f8 | 1 | 1 |
| 10 | 0x5898f8 | 0x589908 | 2 | 1 |
| 11 | 0x589998 | 0x5899b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x58988c\n0x5898cb"]
    BB1["Block 1\n0x5898cc\n0x5898d7"]
    BB2["Block 2\n0x5898d8\n0x58990b"]
    BB3["Block 3\n0x58990c\n0x589917"]
    BB4["Block 4\n0x589918\n0x58991f"]
    BB5["Block 5\n0x589920\n0x58992f"]
    BB6["Block 6\n0x589930\n0x589997"]
    BB7["Block 7\n0x589998\n0x5899b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58988c | 0x5898cb | 16 |
| 1 | 0x5898cc | 0x5898d7 | 3 |
| 2 | 0x5898d8 | 0x58990b | 13 |
| 3 | 0x58990c | 0x589917 | 3 |
| 4 | 0x589918 | 0x58991f | 2 |
| 5 | 0x589920 | 0x58992f | 4 |
| 6 | 0x589930 | 0x589997 | 26 |
| 7 | 0x589998 | 0x5899b7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | Frequency | float |
| parameter | SurfaceSoundID | typedef Int16 sword |
| parameter | VehicleRelativeVolume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    PlaySkidSound["PlaySkidSound"]
    ProcessVehicleSkidding_caller["ProcessVehicleSkidding"]
    ProcessVehicleSkidding_caller --> PlaySkidSound
    UpdateTwinLoopSound_callee["UpdateTwinLoopSound"]
    PlaySkidSound -->|"call"| UpdateTwinLoopSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlaySkidSound -->|"call"| StopSoundAndForget_callee
    Initialise_callee["Initialise"]
    PlaySkidSound -->|"call"| Initialise_callee
    PlayTwinLoopSound_callee["PlayTwinLoopSound"]
    PlaySkidSound -->|"call"| PlayTwinLoopSound_callee
    _CAESound_callee["~CAESound"]
    PlaySkidSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicleSkidding` | `CAEVehicleAudioEntity` | `0x58c730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x328c50` | `0x589904` | No | Yes | UpdateTwinLoopSound |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x58991c` | No | Yes | StopSoundAndForget |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` | `0x589958` | No | Yes | Initialise |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x325220` | `0x589994` | No | Yes | PlayTwinLoopSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x58999c` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770a8` | — | — | INDIRECTION | No | Yes |
| `0x8c9eb8` | — | — | DATA | No | Yes |
| `0x58ca8c` | CAEVehicleAudioEntity::ProcessVehicleSkidding | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
