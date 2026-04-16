# Function: `PlayAircraftSound`

> **Qualified Name:** `CAEVehicleAudioEntity::PlayAircraftSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594de0` |
| **Signature** | `void PlayAircraftSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Volume, float Frequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x594de0` .. `0x59504f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8026
DWARF DIE: 91cd79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayAircraftSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Volume, float Frequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x594de0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlayAircraftSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Volume, float Frequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * * | CAESound
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* AEVehicleAudioEntity.cpp:8026
   DWARF DIE: 91cd79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayAircraftSound(CAEVehicleAudioEntity * this, Int16 SoundType,
   Int16 SlotID, Int16 SoundID, float Volume, float Frequency) */

void __thiscall
CAEVehicleAudioEntity::PlayAircraftSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,Int16 SlotID,Int16 SoundID,float Volume,
          float Frequency)

{
  CAESound **ppCVar1;
  RwV3d *pRVar2;
  CAESound *pCVar3;
  CEntity *pCVar4;
  CMatrix *pCVar5;
  CAESound CStack_b0;
  
                    /* Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: CVector vFront@[???] */
  CStack_b0.m_pPhysicalEntity = (CEntity *)0x0;
  pCVar3 = this->m_EngineSounds[SoundType].SoundPtr;
  ppCVar1 = &this->m_EngineSounds[SoundType].SoundPtr;
  if (pCVar3 == (CAESound *)0x0) {
    switch(SoundType) {
    case 1:
      pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
      pRVar2 = (RwV3d *)&(pCVar4->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar5->tx;
      }
      CAESound::Initialise
                (&CStack_b0,SlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar2,0.0,1.0,1.0,
                 1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      CStack_b0.m_RollOffFactor = 6.0;
      break;
    case 2:
    case 4:
      pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      pRVar2 = (RwV3d *)&(pCVar4->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar5->tx;
      }
      CAESound::Initialise
                (&CStack_b0,SlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar2,0.0,1.0,1.0,
                 1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      CStack_b0.m_RollOffFactor = 4.0;
      break;
    case 3:
      pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
      pRVar2 = (RwV3d *)&(pCVar4->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar5->tx;
      }
      CAESound::Initialise
                (&CStack_b0,SlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar2,0.0,1.0,1.0,
                 1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetDoppler(CAESound * this, float doppler) */
      CStack_b0.m_RollOffFactor = 1.0;
      CStack_b0.m_Doppler = 0.4;
      break;
    case 5:
      pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
      pRVar2 = (RwV3d *)&(pCVar4->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar5->tx;
      }
      CAESound::Initialise
                (&CStack_b0,SlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar2,0.0,1.0,1.0,
                 1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      CStack_b0.m_RollOffFactor = 4.5;
      break;
    case 7:
      CAESound::Initialise
                (&CStack_b0,SlotID,SoundID,&this->super_CAEAudioEntity,
                 (CVector)ZEXT812(0x3f80000000000000),0.0,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      CStack_b0.m_RollOffFactor = 50.0;
    }
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_b0.m_Environment = 4;
    CStack_b0.m_EmittedVolume = Volume;
    CStack_b0.m_RelativeFrequency = Frequency;
    pCVar3 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_b0);
    *ppCVar1 = pCVar3;
  }
  else {
    pCVar3->m_EmittedVolume = Volume;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
    (*ppCVar1)->m_RelativeFrequency = Frequency;
  }
  CAESound::~CAESound(&CStack_b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x594de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x594de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x594de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x594de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x594de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x594de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x594de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x594df8` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x594dfc` | **INT_SEXT** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x594dfc` | **INT_SEXT** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x594e00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x594e00` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x594e00` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100001bc, 8), (unique, 0x100001a4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x594e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x594e0c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x594e0c` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001d4, 8), (unique, 0x100001ac, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x594e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x594e10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x594e10` | **CBRANCH** | `` | `(ram, 0x594e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x594e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x594e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x594e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 22 | `0x594e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 23 | `0x594e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x594e20` | **BRANCH** | `` | `(ram, 0x595034, 1)` | Unconditional jump to target address |
| 25 | `0x594e44` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 26 | `0x594e48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x594e48` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x594e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x594e58` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x594e58` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x594e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x594e5c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x594e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x594e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x594e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x594e70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x594e70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000384, 8), (unique, 0x1000038c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x594e70` | **COPY** | `(unique, 0x10000384, 8)` | `(unique, 0x100003f8, 8)` | Direct copy/assignment of a value |
| 39 | `0x594e70` | **COPY** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000400, 8)` | Direct copy/assignment of a value |
| 40 | `0x594e70` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x594e70` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x594e78` | **LOAD** | `(unique, 0x10000107, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 43 | `0x594e98` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (regis...` | Direct function call |
| 44 | `0x594e98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x594e98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x594e98` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x594e98` | **CAST** | `(unique, 0x10000410, 12)` | `(unique, 0x10000107, 12)` | Type cast without changing bit representation |
| 48 | `0x594e9c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x594ea0` | **BRANCH** | `` | `(ram, 0x59500c, 1)` | Unconditional jump to target address |
| 50 | `0x594ea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x594ea4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x594ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x594eb4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x594eb4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x594eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x594eb8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x594eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x594ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x594ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x594ecc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x594ecc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000374, 8), (unique, 0x1000037c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x594ecc` | **COPY** | `(unique, 0x10000374, 8)` | `(unique, 0x1000041c, 8)` | Direct copy/assignment of a value |
| 63 | `0x594ecc` | **COPY** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000424, 8)` | Direct copy/assignment of a value |
| 64 | `0x594ecc` | **CAST** | `(unique, 0x1000041c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x594ecc` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x594ed4` | **LOAD** | `(unique, 0x10000113, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 67 | `0x594ef4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (regis...` | Direct function call |
| 68 | `0x594ef4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x594ef4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x594ef4` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x594ef4` | **CAST** | `(unique, 0x10000434, 12)` | `(unique, 0x10000113, 12)` | Type cast without changing bit representation |
| 72 | `0x594ef8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 73 | `0x594efc` | **BRANCH** | `` | `(ram, 0x59500c, 1)` | Unconditional jump to target address |
| 74 | `0x594f00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x594f00` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x594f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x594f10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x594f10` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x594f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000264, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x594f14` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x594f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000274, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x594f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x594f24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x594f28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x594f28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000364, 8), (unique, 0x1000036c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x594f28` | **COPY** | `(unique, 0x10000364, 8)` | `(unique, 0x100003d4, 8)` | Direct copy/assignment of a value |
| 87 | `0x594f28` | **COPY** | `(unique, 0x1000036c, 8)` | `(unique, 0x100003dc, 8)` | Direct copy/assignment of a value |
| 88 | `0x594f28` | **CAST** | `(unique, 0x100003d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x594f28` | **CAST** | `(unique, 0x100003dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x594f30` | **LOAD** | `(unique, 0x1000011f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 91 | `0x594f50` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (regis...` | Direct function call |
| 92 | `0x594f50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x594f50` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x594f50` | **CAST** | `(unique, 0x100003ec, 12)` | `(unique, 0x1000011f, 12)` | Type cast without changing bit representation |
| 95 | `0x594f60` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 96 | `0x594f64` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 97 | `0x594f68` | **BRANCH** | `` | `(ram, 0x595010, 1)` | Unconditional jump to target address |
| 98 | `0x594f6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x594f6c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x594f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x594f7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x594f7c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x594f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x594f80` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x594f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x594f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x594f90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x594f94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x594f94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000354, 8), (unique, 0x1000035c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x594f94` | **COPY** | `(unique, 0x10000354, 8)` | `(unique, 0x100003b0, 8)` | Direct copy/assignment of a value |
| 111 | `0x594f94` | **COPY** | `(unique, 0x1000035c, 8)` | `(unique, 0x100003b8, 8)` | Direct copy/assignment of a value |
| 112 | `0x594f94` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x594f94` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x594f9c` | **LOAD** | `(unique, 0x1000012b, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 115 | `0x594fbc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (regis...` | Direct function call |
| 116 | `0x594fbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x594fbc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x594fbc` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x594fbc` | **CAST** | `(unique, 0x100003c8, 12)` | `(unique, 0x1000012b, 12)` | Type cast without changing bit representation |
| 120 | `0x594fc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 121 | `0x594fc4` | **BRANCH** | `` | `(ram, 0x59500c, 1)` | Unconditional jump to target address |
| 122 | `0x595004` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (regis...` | Direct function call |
| 123 | `0x595004` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 124 | `0x595004` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x595004` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x595004` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x595004` | **CAST** | `(unique, 0x100003a4, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 128 | `0x595008` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 129 | `0x595010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x595010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x595010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x59501c` | **COPY** | `(stack, 0xffffffffffffffb2, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 133 | `0x59502c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000144, 8), (register, 0x8, 8)` | Direct function call |
| 134 | `0x59502c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x59502c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000394, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x59502c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x59502c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000398, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x59502c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x59502c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x59502c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x59502c` | **COPY** | `(unique, 0x10000394, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 142 | `0x59502c` | **COPY** | `(unique, 0x10000398, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 143 | `0x595030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 144 | `0x595034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x595034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x595034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x595034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x595034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x595034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x595038` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 151 | `0x595038` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x595038` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x595038` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x595038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x595038` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x595038` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x59504c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotID | (register, 0x4010, 2) | ? | — | 195 | 554 | 359 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 55 | 1680 | 1625 |
| SoundType | (register, 0x4008, 2) | ? | — | 129 | 1642 | 1513 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 674 | 1504 | 830 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 676 | 1503 | 827 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 679 | 1501 | 822 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 678 | 1502 | 824 |
| pRVar2 | (unique, 0x10000354, 8) | ? | — | 674 | 1695 | 1021 |
| pRVar2 | (unique, 0x1000035c, 8) | ? | — | 674 | 1696 | 1022 |
| pRVar2 | (unique, 0x10000364, 8) | ? | — | 676 | 1697 | 1021 |
| pRVar2 | (unique, 0x1000036c, 8) | ? | — | 676 | 1698 | 1022 |
| pRVar2 | (unique, 0x10000374, 8) | ? | — | 678 | 1699 | 1021 |
| pRVar2 | (unique, 0x1000037c, 8) | ? | — | 678 | 1700 | 1022 |
| pRVar2 | (unique, 0x10000384, 8) | ? | — | 679 | 1701 | 1022 |
| pRVar2 | (unique, 0x1000038c, 8) | ? | — | 679 | 1702 | 1023 |
| Volume | (register, 0x5000, 4) | ? | — | 53 | 1703 | 1650 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 23 | 1515 | 1492 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1509 | 1514 | 5 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1510 | 1514 | 4 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1508 | 1514 | 6 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1507 | 1514 | 7 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1506 | 1514 | 8 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1511 | 1514 | 3 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1511 | 1515 | 4 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1512 | 1515 | 3 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1512 | 1512 | 0 |
| SoundID | (register, 0x4018, 2) | ? | — | 195 | 554 | 359 |
| Frequency | (register, 0x5020, 4) | ? | — | 57 | 1704 | 1647 |
| this | (register, 0x4000, 8) | ? | — | 1644 | 1721 | 77 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 214 | 1676 | 1462 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 388 | 1669 | 1281 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 301 | 1655 | 1354 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 485 | 1662 | 1177 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 143 | 145 | 2 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 36 | 1693 | 1657 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 200 | 1674 | 1474 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 374 | 1667 | 1293 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 287 | 1653 | 1366 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 471 | 1660 | 1189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotID | typedef Int16 sword | 1 |
| SoundType | typedef Int16 sword | 1 |
| Volume | float | 1 |
| SoundID | typedef Int16 sword | 1 |
| Frequency | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x594f94 | LOAD@0x594f9c |
| pRVar2 | (unique, 0x3b500, 8) | 0x594f28 | LOAD@0x594f30 |
| pRVar2 | (unique, 0x3b500, 8) | 0x594e70 | LOAD@0x594e78 |
| pRVar2 | (unique, 0x3b500, 8) | 0x594ecc | LOAD@0x594ed4 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x595010 | INDIRECT@0x59502c |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x595034 | INDIRECT@0x595038 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 109

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x594de0 | — |
| block_1 | BlockNode | B1 | 0x594e14 | — |
| block_2 | BlockNode | B2 | 0x594e24 | — |
| block_3 | BlockNode | B3 | 0x594fc8 | — |
| block_4 | BlockNode | B4 | 0x594f6c | — |
| block_5 | BlockNode | B5 | 0x594f94 | — |
| block_6 | BlockNode | B6 | 0x594f94 | — |
| block_7 | BlockNode | B7 | 0x594f00 | — |
| block_8 | BlockNode | B8 | 0x594f28 | — |
| block_9 | BlockNode | B9 | 0x594f28 | — |
| block_10 | BlockNode | B10 | 0x594e48 | — |
| block_11 | BlockNode | B11 | 0x594e70 | — |
| block_12 | BlockNode | B12 | 0x594e70 | — |
| block_13 | BlockNode | B13 | 0x594ea4 | — |
| block_14 | BlockNode | B14 | 0x594ecc | — |
| block_15 | BlockNode | B15 | 0x594ecc | — |
| block_16 | BlockNode | B16 | 0x595010 | — |
| block_17 | BlockNode | B17 | 0x595034 | — |
| stmt_0 | StmtNode | assignment | 0x594de0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x594de0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x594de0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x594de0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x594de0 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x594de0 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x594de0 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x594df8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x594dfc | 8 |
| expr_17 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x594dfc | 9 |
| expr_19 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 2) | — | — |
| stmt_20 | StmtNode | load | 0x594e00 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x594e00 | 11 |
| expr_23 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x594e00 | 12 |
| expr_25 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100001bc, 8), (unique, 0x100001a4, 8), (co... | — | — |
| stmt_26 | StmtNode | assignment | 0x594e00 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c4, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x594e0c | 14 |
| expr_29 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x594e0c | 15 |
| expr_31 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001d4, 8), (unique, 0x100001ac, 8), (co... | — | — |
| stmt_32 | StmtNode | assignment | 0x594e0c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d4, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x594e10 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x594e10 | 18 |
| expr_37 | ExprNode | None (ram, 0x594e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | store | 0x594e14 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x594e14 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x594e18 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | store | 0x594e1c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x594e1c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x594e20 | 24 |
| expr_49 | ExprNode | None (ram, 0x595034, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x594e44 | 25 |
| expr_51 | ExprNode | None (register, 0x4008, 2) | — | — |
| stmt_52 | StmtNode | load | 0x594e48 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x594e48 | 27 |
| expr_55 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x594e48 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x594e58 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x594e58 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x594e58 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x594e5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000204, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x594e5c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x594e68 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x594e6c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x594e70 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x594e70 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000384, 8), (unique, 0x1000038c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x594e70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100003f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x594e70 | 39 |
| expr_79 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000400, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x594e70 | 40 |
| expr_81 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x594e70 | 41 |
| expr_83 | ExprNode | (unique, 0x10000400, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x594e78 | 42 |
| expr_85 | ExprNode | (unique, 0x10000107, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_86 | StmtNode | call | 0x594e98 | 43 |
| expr_87 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x594e98 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x172, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x594e98 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x172, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x594e98 | 46 |
| expr_93 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x594e98 | 47 |
| expr_95 | ExprNode | (unique, 0x10000410, 12) (unique, 0x10000107, 12) | — | — |
| stmt_96 | StmtNode | assignment | 0x594e9c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0x40800000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x594ea0 | 49 |
| expr_99 | ExprNode | None (ram, 0x59500c, 1) | — | — |
| stmt_100 | StmtNode | load | 0x594ea4 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x594ea4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x594ea4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x594eb4 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x594eb4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x594eb4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x594eb8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x594eb8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x594ec4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x594ec8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x594ecc | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x594ecc | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000374, 8), (unique, 0x1000037c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x594ecc | 62 |
| expr_125 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x594ecc | 63 |
| expr_127 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000424, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x594ecc | 64 |
| expr_129 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x594ecc | 65 |
| expr_131 | ExprNode | (unique, 0x10000424, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x594ed4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000113, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_134 | StmtNode | call | 0x594ef4 | 67 |
| expr_135 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x594ef4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x22a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x594ef4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x22a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x594ef4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x594ef4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000434, 12) (unique, 0x10000113, 12) | — | — |
| stmt_144 | StmtNode | assignment | 0x594ef8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (const, 0x40c00000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x594efc | 73 |
| expr_147 | ExprNode | None (ram, 0x59500c, 1) | — | — |
| stmt_148 | StmtNode | load | 0x594f00 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x594f00 | 75 |
| expr_151 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x594f00 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000254, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x594f10 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x594f10 | 78 |
| expr_157 | ExprNode | (unique, 0x10000264, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x594f10 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000264, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x594f14 | 80 |
| expr_161 | ExprNode | (unique, 0x10000274, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x594f14 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000274, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x594f20 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x594f24 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x594f28 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x594f28 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000364, 8), (unique, 0x1000036c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x594f28 | 86 |
| expr_173 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100003d4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x594f28 | 87 |
| expr_175 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x594f28 | 88 |
| expr_177 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x594f28 | 89 |
| expr_179 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x594f30 | 90 |
| expr_181 | ExprNode | (unique, 0x1000011f, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_182 | StmtNode | call | 0x594f50 | 91 |
| expr_183 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x594f50 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1c9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x594f50 | 93 |
| expr_187 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x594f50 | 94 |
| expr_189 | ExprNode | (unique, 0x100003ec, 12) (unique, 0x1000011f, 12) | — | — |
| stmt_190 | StmtNode | assignment | 0x594f60 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x3f800000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x594f64 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x594f68 | 97 |
| expr_195 | ExprNode | None (ram, 0x595010, 1) | — | — |
| stmt_196 | StmtNode | load | 0x594f6c | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x594f6c | 99 |
| expr_199 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x594f6c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x594f7c | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x594f7c | 102 |
| expr_205 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x594f7c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029c, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x594f80 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x594f80 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x594f8c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x594f90 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x594f94 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x594f94 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000354, 8), (unique, 0x1000035c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x594f94 | 110 |
| expr_221 | ExprNode | (unique, 0x10000354, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x594f94 | 111 |
| expr_223 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x594f94 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x594f94 | 113 |
| expr_227 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x594f9c | 114 |
| expr_229 | ExprNode | (unique, 0x1000012b, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_230 | StmtNode | call | 0x594fbc | 115 |
| expr_231 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x594fbc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x11b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x594fbc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x11b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x594fbc | 118 |
| expr_237 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x594fbc | 119 |
| expr_239 | ExprNode | (unique, 0x100003c8, 12) (unique, 0x1000012b, 12) | — | — |
| stmt_240 | StmtNode | assignment | 0x594fc0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (const, 0x40900000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x594fc4 | 121 |
| expr_243 | ExprNode | None (ram, 0x59500c, 1) | — | — |
| stmt_244 | StmtNode | call | 0x595004 | 122 |
| expr_245 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x595004 | 123 |
| expr_247 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3f80000000000000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x595004 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x595004 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x595004 | 126 |
| expr_253 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x595004 | 127 |
| expr_255 | ExprNode | (unique, 0x100003a4, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_256 | StmtNode | assignment | 0x595008 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (const, 0x42480000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x595010 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x595010 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x595010 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x59501c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb2, 2) (const, 0x4, 2) | — | — |
| stmt_266 | StmtNode | call | 0x59502c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000144, 8), (register,... | — | — |
| stmt_268 | StmtNode | assignment | 0x59502c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x59502c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000394, 4), (const, 0x8f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x59502c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x59502c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000398, 4), (const, 0x8f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x59502c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x59502c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x8f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x59502c | 140 |
| expr_281 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x59502c | 141 |
| expr_283 | ExprNode | (unique, 0x10000394, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x59502c | 142 |
| expr_285 | ExprNode | (unique, 0x10000398, 4) (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | store | 0x595030 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x595034 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x595034 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x595034 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x595034 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x595034 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x595034 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | call | 0x595038 | 150 |
| expr_301 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x595038 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x595038 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x595038 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x595038 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x595038 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x3d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x595038 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb2, 2), (const, 0x3d, 4) | — | — |
| stmt_314 | StmtNode | return | 0x59504c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x594de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x594de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x594de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x594de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 4 | 0x594de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x594de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 6 | 0x594de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 7 | 0x594df8 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x594dfc | (unique, 0x100001a4, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100001a4, 8) | (register, 0x4008, 2) | inferred |
| 9 | 0x594dfc | (unique, 0x100001ac, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100001ac, 8) | (register, 0x4008, 2) | inferred |
| 10 | 0x594e00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x594e00 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 12 | 0x594e00 | (unique, 0x100002c4, 8) = ptradd((unique, 0x100001bc, 8), (unique, 0x100001a4, 8), (const, 0x10, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100001bc, 8), (unique, 0x100001a4, 8), (const, 0x10, 8) | inferred |
| 13 | 0x594e00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c4, 8), (const, 0x8, 8) | inferred |
| 14 | 0x594e0c | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 15 | 0x594e0c | (unique, 0x100002d4, 8) = ptradd((unique, 0x100001d4, 8), (unique, 0x100001ac, 8), (const, 0x10, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001d4, 8), (unique, 0x100001ac, 8), (const, 0x10, 8) | inferred |
| 16 | 0x594e0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 17 | 0x594e10 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x594e10 | if ((unique, 0x31600, 1)) goto (ram, 0x594e24, 1) |  | (ram, 0x594e24, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x594e14 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 20 | 0x594e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 21 | 0x594e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 22 | 0x594e1c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 23 | 0x594e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x594e20 | branch((ram, 0x595034, 1)) |  | (ram, 0x595034, 1) | inferred |
| 25 | 0x594e44 | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 26 | 0x594e48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x594e48 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x594e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 29 | 0x594e58 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x594e58 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x594e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8), (const, 0x18, 8) | inferred |
| 32 | 0x594e5c | (unique, 0x10000204, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x594e5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 34 | 0x594e68 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 35 | 0x594e6c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x594e70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x594e70 | (unique, 0x3b500, 8) = phi((unique, 0x10000384, 8), (unique, 0x1000038c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000384, 8), (unique, 0x1000038c, 8) | inferred |
| 38 | 0x594e70 | (unique, 0x10000384, 8) = copy((unique, 0x100003f8, 8)) | (unique, 0x10000384, 8) | (unique, 0x100003f8, 8) | inferred |
| 39 | 0x594e70 | (unique, 0x1000038c, 8) = copy((unique, 0x10000400, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000400, 8) | inferred |
| 40 | 0x594e70 | (unique, 0x100003f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f8, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x594e70 | (unique, 0x10000400, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000400, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x594e78 | (unique, 0x10000107, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000107, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 43 | 0x594e98 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x10000408, 8), (unique, 0x10000410, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (reg... | inferred |
| 44 | 0x594e98 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x172, 4) | inferred |
| 45 | 0x594e98 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x172, 4) | inferred |
| 46 | 0x594e98 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x594e98 | (unique, 0x10000410, 12) = cast((unique, 0x10000107, 12)) | (unique, 0x10000410, 12) | (unique, 0x10000107, 12) | inferred |
| 48 | 0x594e9c | (register, 0x4040, 4) = copy((const, 0x40800000, 4)) | (register, 0x4040, 4) | (const, 0x40800000, 4) | inferred |
| 49 | 0x594ea0 | branch((ram, 0x59500c, 1)) |  | (ram, 0x59500c, 1) | inferred |
| 50 | 0x594ea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x594ea4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x594ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 53 | 0x594eb4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x594eb4 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x594eb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (const, 0x18, 8) | inferred |
| 56 | 0x594eb8 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x594eb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 58 | 0x594ec4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 59 | 0x594ec8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 60 | 0x594ecc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x594ecc | (unique, 0x3b500, 8) = phi((unique, 0x10000374, 8), (unique, 0x1000037c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000374, 8), (unique, 0x1000037c, 8) | inferred |
| 62 | 0x594ecc | (unique, 0x10000374, 8) = copy((unique, 0x1000041c, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000041c, 8) | inferred |
| 63 | 0x594ecc | (unique, 0x1000037c, 8) = copy((unique, 0x10000424, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000424, 8) | inferred |
| 64 | 0x594ecc | (unique, 0x1000041c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041c, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x594ecc | (unique, 0x10000424, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000424, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x594ed4 | (unique, 0x10000113, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000113, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 67 | 0x594ef4 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x1000042c, 8), (unique, 0x10000434, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (reg... | inferred |
| 68 | 0x594ef4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x22a, 4) | inferred |
| 69 | 0x594ef4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x22a, 4) | inferred |
| 70 | 0x594ef4 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x594ef4 | (unique, 0x10000434, 12) = cast((unique, 0x10000113, 12)) | (unique, 0x10000434, 12) | (unique, 0x10000113, 12) | inferred |
| 72 | 0x594ef8 | (register, 0x4040, 4) = copy((const, 0x40c00000, 4)) | (register, 0x4040, 4) | (const, 0x40c00000, 4) | inferred |
| 73 | 0x594efc | branch((ram, 0x59500c, 1)) |  | (ram, 0x59500c, 1) | inferred |
| 74 | 0x594f00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x594f00 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x594f00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000254, 8), (const, 0x8, 8) | inferred |
| 77 | 0x594f10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x594f10 | (unique, 0x10000264, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 79 | 0x594f10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000264, 8), (const, 0x18, 8) | inferred |
| 80 | 0x594f14 | (unique, 0x10000274, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 81 | 0x594f14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000274, 8), (const, 0x8, 8) | inferred |
| 82 | 0x594f20 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 83 | 0x594f24 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 84 | 0x594f28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x594f28 | (unique, 0x3b500, 8) = phi((unique, 0x10000364, 8), (unique, 0x1000036c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000364, 8), (unique, 0x1000036c, 8) | inferred |
| 86 | 0x594f28 | (unique, 0x10000364, 8) = copy((unique, 0x100003d4, 8)) | (unique, 0x10000364, 8) | (unique, 0x100003d4, 8) | inferred |
| 87 | 0x594f28 | (unique, 0x1000036c, 8) = copy((unique, 0x100003dc, 8)) | (unique, 0x1000036c, 8) | (unique, 0x100003dc, 8) | inferred |
| 88 | 0x594f28 | (unique, 0x100003d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d4, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x594f28 | (unique, 0x100003dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003dc, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x594f30 | (unique, 0x1000011f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000011f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 91 | 0x594f50 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x100003e4, 8), (unique, 0x100003ec, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (reg... | inferred |
| 92 | 0x594f50 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1c9, 4) | inferred |
| 93 | 0x594f50 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x594f50 | (unique, 0x100003ec, 12) = cast((unique, 0x1000011f, 12)) | (unique, 0x100003ec, 12) | (unique, 0x1000011f, 12) | inferred |
| 95 | 0x594f60 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3f800000, 4) | inferred |
| 96 | 0x594f64 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x3ecccccd, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x3ecccccd, 4) | inferred |
| 97 | 0x594f68 | branch((ram, 0x595010, 1)) |  | (ram, 0x595010, 1) | inferred |
| 98 | 0x594f6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x594f6c | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x594f6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 101 | 0x594f7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x594f7c | (unique, 0x1000029c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 103 | 0x594f7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (const, 0x18, 8) | inferred |
| 104 | 0x594f80 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 105 | 0x594f80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 106 | 0x594f8c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 107 | 0x594f90 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 108 | 0x594f94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x594f94 | (unique, 0x3b500, 8) = phi((unique, 0x10000354, 8), (unique, 0x1000035c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000354, 8), (unique, 0x1000035c, 8) | inferred |
| 110 | 0x594f94 | (unique, 0x10000354, 8) = copy((unique, 0x100003b0, 8)) | (unique, 0x10000354, 8) | (unique, 0x100003b0, 8) | inferred |
| 111 | 0x594f94 | (unique, 0x1000035c, 8) = copy((unique, 0x100003b8, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100003b8, 8) | inferred |
| 112 | 0x594f94 | (unique, 0x100003b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b0, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x594f94 | (unique, 0x100003b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b8, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x594f9c | (unique, 0x1000012b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000012b, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 115 | 0x594fbc | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x100003c0, 8), (unique, 0x100003c8, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (reg... | inferred |
| 116 | 0x594fbc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11b, 4) | inferred |
| 117 | 0x594fbc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x11b, 4) | inferred |
| 118 | 0x594fbc | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x594fbc | (unique, 0x100003c8, 12) = cast((unique, 0x1000012b, 12)) | (unique, 0x100003c8, 12) | (unique, 0x1000012b, 12) | inferred |
| 120 | 0x594fc0 | (register, 0x4040, 4) = copy((const, 0x40900000, 4)) | (register, 0x4040, 4) | (const, 0x40900000, 4) | inferred |
| 121 | 0x594fc4 | branch((ram, 0x59500c, 1)) |  | (ram, 0x59500c, 1) | inferred |
| 122 | 0x595004 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x1000039c, 8), (unique, 0x100003a4, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (reg... | inferred |
| 123 | 0x595004 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f80000000000000, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3f80000000000000, 8) | inferred |
| 124 | 0x595004 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc3, 4) | inferred |
| 125 | 0x595004 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc3, 4) | inferred |
| 126 | 0x595004 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 127 | 0x595004 | (unique, 0x100003a4, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100003a4, 12) | (VARIABLE, 0x0, 12) | inferred |
| 128 | 0x595008 | (register, 0x4040, 4) = copy((const, 0x42480000, 4)) | (register, 0x4040, 4) | (const, 0x42480000, 4) | inferred |
| 129 | 0x595010 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 130 | 0x595010 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (re... | inferred |
| 131 | 0x595010 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 132 | 0x59501c | (stack, 0xffffffffffffffb2, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffffb2, 2) | (const, 0x4, 2) | inferred |
| 133 | 0x59502c | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000144, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000144, 8), (register, 0x8, 8) | inferred |
| 134 | 0x59502c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8f, 4) | inferred |
| 135 | 0x59502c | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000394, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000394, 4), (const, 0x8f, 4) | inferred |
| 136 | 0x59502c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8f, 4) | inferred |
| 137 | 0x59502c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000398, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000398, 4), (const, 0x8f, 4) | inferred |
| 138 | 0x59502c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8f, 4) | inferred |
| 139 | 0x59502c | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x8f, 4) | inferred |
| 140 | 0x59502c | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 141 | 0x59502c | (unique, 0x10000394, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000394, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x59502c | (unique, 0x10000398, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000398, 4) | (register, 0x5020, 4) | inferred |
| 143 | 0x595030 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 144 | 0x595034 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 145 | 0x595034 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 146 | 0x595034 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 147 | 0x595034 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 148 | 0x595034 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 149 | 0x595034 | (stack, 0xffffffffffffffb2, 2) = phi((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb2, 2) | inferred |
| 150 | 0x595038 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 151 | 0x595038 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3d, 4) | inferred |
| 152 | 0x595038 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | inferred |
| 153 | 0x595038 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | inferred |
| 154 | 0x595038 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | inferred |
| 155 | 0x595038 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3d, 4) | inferred |
| 156 | 0x595038 | (stack, 0xffffffffffffffb2, 2) = indirect((stack, 0xffffffffffffffb2, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb2, 2), (const, 0x3d, 4) | inferred |
| 157 | 0x59504c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x594de0\n0x594e10"]
    BB1["Block 1\n0x594e14\n0x594e20"]
    BB2["Block 2\n0x594e24\n0x594e44"]
    BB3["Block 3\n0x594fc8\n0x595008"]
    BB4["Block 4\n0x594f6c\n0x594f94"]
    BB5["Block 5\n0x594f94\n0x594f94"]
    BB6["Block 6\n0x594f94\n0x594fc4"]
    BB7["Block 7\n0x594f00\n0x594f28"]
    BB8["Block 8\n0x594f28\n0x594f28"]
    BB9["Block 9\n0x594f28\n0x594f68"]
    BB10["Block 10\n0x594e48\n0x594e70"]
    BB11["Block 11\n0x594e70\n0x594e70"]
    BB12["Block 12\n0x594e70\n0x594ea0"]
    BB13["Block 13\n0x594ea4\n0x594ecc"]
    BB14["Block 14\n0x594ecc\n0x594ecc"]
    BB15["Block 15\n0x594ecc\n0x594efc"]
    BB16["Block 16\n0x595010\n0x595030"]
    BB17["Block 17\n0x595034\n0x59504c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594de0 | 0x594e10 | 0 | 2 |
| 1 | 0x594e14 | 0x594e20 | 1 | 1 |
| 2 | 0x594e24 | 0x594e44 | 1 | 6 |
| 3 | 0x594fc8 | 0x595008 | 1 | 1 |
| 4 | 0x594f6c | 0x594f94 | 1 | 2 |
| 5 | 0x594f94 | 0x594f94 | 1 | 1 |
| 6 | 0x594f94 | 0x594fc4 | 2 | 1 |
| 7 | 0x594f00 | 0x594f28 | 1 | 2 |
| 8 | 0x594f28 | 0x594f28 | 1 | 1 |
| 9 | 0x594f28 | 0x594f68 | 2 | 1 |
| 10 | 0x594e48 | 0x594e70 | 1 | 2 |
| 11 | 0x594e70 | 0x594e70 | 1 | 1 |
| 12 | 0x594e70 | 0x594ea0 | 2 | 1 |
| 13 | 0x594ea4 | 0x594ecc | 1 | 2 |
| 14 | 0x594ecc | 0x594ecc | 1 | 1 |
| 15 | 0x594ecc | 0x594efc | 2 | 1 |
| 16 | 0x595010 | 0x595030 | 6 | 1 |
| 17 | 0x595034 | 0x59504c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x594de0\n0x594e13"]
    BB1["Block 1\n0x594e14\n0x594e23"]
    BB2["Block 2\n0x594e24\n0x594e33"]
    BB3["Block 3\n0x594e34\n0x594e43"]
    BB4["Block 4\n0x594e44\n0x594e47"]
    BB5["Block 5\n0x594e48\n0x594ea3"]
    BB6["Block 6\n0x594ea4\n0x594eff"]
    BB7["Block 7\n0x594f00\n0x594f6b"]
    BB8["Block 8\n0x594f6c\n0x594fc7"]
    BB9["Block 9\n0x594fc8\n0x59500b"]
    BB10["Block 10\n0x59500c\n0x59500f"]
    BB11["Block 11\n0x595010\n0x595033"]
    BB12["Block 12\n0x595034\n0x59504f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x594de0 | 0x594e13 | 13 |
| 1 | 0x594e14 | 0x594e23 | 4 |
| 2 | 0x594e24 | 0x594e33 | 4 |
| 3 | 0x594e34 | 0x594e43 | 4 |
| 4 | 0x594e44 | 0x594e47 | 1 |
| 5 | 0x594e48 | 0x594ea3 | 23 |
| 6 | 0x594ea4 | 0x594eff | 23 |
| 7 | 0x594f00 | 0x594f6b | 27 |
| 8 | 0x594f6c | 0x594fc7 | 23 |
| 9 | 0x594fc8 | 0x59500b | 17 |
| 10 | 0x59500c | 0x59500f | 1 |
| 11 | 0x595010 | 0x595033 | 9 |
| 12 | 0x595034 | 0x59504f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 7 |
| 2 | 10 |
| 2 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 13, 10, 7, 4, 16, 3 | out_edges=6 |
| jump_table_candidate | 2 | 0x594e44 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotID | typedef Int16 sword |
| parameter | SoundType | typedef Int16 sword |
| parameter | Volume | float |
| parameter | SoundID | typedef Int16 sword |
| parameter | Frequency | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayAircraftSound["PlayAircraftSound"]
    ProcessDummyHeli_caller["ProcessDummyHeli"]
    ProcessDummyHeli_caller --> PlayAircraftSound
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> PlayAircraftSound
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> PlayAircraftSound
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> PlayAircraftSound
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> PlayAircraftSound
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> PlayAircraftSound
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> PlayAircraftSound
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> PlayAircraftSound
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> PlayAircraftSound
    ProcessDummySeaPlane_caller["ProcessDummySeaPlane"]
    ProcessDummySeaPlane_caller --> PlayAircraftSound
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> PlayAircraftSound
    Initialise_callee["Initialise"]
    PlayAircraftSound -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    PlayAircraftSound -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    PlayAircraftSound -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    PlayAircraftSound -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    PlayAircraftSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayAircraftSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayAircraftSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `ProcessDummySeaPlane` | `CAEVehicleAudioEntity` | `0x594778` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x594e98` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x594ef4` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x594f50` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x594fbc` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595004` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59502c` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x595038` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772f0` | — | — | INDIRECTION | No | Yes |
| `0x8ca9b0` | — | — | DATA | No | Yes |
| `0x592924` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592940` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592960` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592980` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592e78` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592e94` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5934e4` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593500` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593520` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59353c` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593988` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5939a4` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5939c4` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5939e0` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593d80` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ebc` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ed8` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ef8` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593f14` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5942d0` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5942ec` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59430c` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594328` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5946f0` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59470c` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59472c` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594748` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594914` | CAEVehicleAudioEntity::ProcessDummySeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594c08` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594c28` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594c44` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596184` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5966f4` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
