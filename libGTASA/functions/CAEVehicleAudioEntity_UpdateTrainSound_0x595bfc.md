# Function: `UpdateTrainSound`

> **Qualified Name:** `CAEVehicleAudioEntity::UpdateTrainSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595bfc` |
| **Signature** | `void UpdateTrainSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Frequency, float Volume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x595bfc` .. `0x595e23` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9361
DWARF DIE: 91d798
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateTrainSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Frequency, float Volume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x595bfc
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void UpdateTrainSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Frequency, float Volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: short | short
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9361
   DWARF DIE: 91d798
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateTrainSound(CAEVehicleAudioEntity * this, Int16 SoundType,
   Int16 SlotID, Int16 SoundID, float Frequency, float Volume) */

void __thiscall
CAEVehicleAudioEntity::UpdateTrainSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,Int16 SlotID,Int16 SoundID,float Frequency,
          float Volume)

{
  CAESound **ppCVar1;
  RwV3d *pRVar2;
  short BankSlotID;
  Bool8 BVar3;
  float fVar4;
  CAESound *pCVar5;
  CEntity *pCVar6;
  CMatrix *pCVar7;
  float Volume_00;
  
  BankSlotID = this->m_DummySlot;
  if (BankSlotID == -1) {
    return;
  }
  pCVar5 = this->m_EngineSounds[SoundType].SoundPtr;
  ppCVar1 = &this->m_EngineSounds[SoundType].SoundPtr;
  Volume_00 = this->m_fEventVolume + Volume;
  if (pCVar5 != (CAESound *)0x0) {
    pCVar5->m_EmittedVolume = Volume_00;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
    (*ppCVar1)->m_RelativeFrequency = Frequency;
    return;
  }
  if (SoundType == 3) {
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pRVar2 = (RwV3d *)&(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar7->tx;
    }
    CAESound::Initialise
              (&(this->super_CAEAudioEntity).ScratchSound,SlotID,SoundID,&this->super_CAEAudioEntity
               ,(CVector)*pRVar2,Volume_00,1.0,1.0,1.0,'\0',0,0.0,0);
  }
  else if (SoundType == 2) {
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,BankSlotID)
    ;
    if (BVar3 == '\0') {
      return;
    }
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pRVar2 = (RwV3d *)&(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar7->tx;
    }
    CAESound::Initialise
              (&(this->super_CAEAudioEntity).ScratchSound,SlotID,SoundID,&this->super_CAEAudioEntity
               ,(CVector)*pRVar2,Volume_00,1.0,1.0,1.0,'\0',0,0.0,0);
    if (this->m_DummyEngineBank == 0x85) {
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      fVar4 = 5.0;
      goto LAB_00595de4;
    }
  }
  else {
    if (SoundType != 1) {
      return;
    }
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,BankSlotID)
    ;
    if (BVar3 == '\0') {
      return;
    }
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pRVar2 = (RwV3d *)&(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar7->tx;
    }
    CAESound::Initialise
              (&(this->super_CAEAudioEntity).ScratchSound,SlotID,SoundID,&this->super_CAEAudioEntity
               ,(CVector)*pRVar2,Volume_00,1.0,1.0,1.0,'\0',0,0.0,0);
    if (this->m_DummyEngineBank == 0x85) {
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      fVar4 = 4.0;
      goto LAB_00595de4;
    }
  }
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
  fVar4 = 4.5;
LAB_00595de4:
  (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = fVar4;
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
  (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = Volume_00;
  (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = Frequency;
  (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
  pCVar5 = CAESoundManager::RequestNewSound
                     (&AESoundManager,&(this->super_CAEAudioEntity).ScratchSound);
  *ppCVar1 = pCVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x595c1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x595c1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x595c2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x595c30` | **CBRANCH** | `` | `(ram, 0x595e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x595c34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x595c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x595c38` | **INT_SEXT** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x595c38` | **INT_SEXT** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x595c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x595c3c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x595c3c` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x1000016f, 8), (unique, 0x10000157, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x595c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x595c40` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x595c40` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000187, 8), (unique, 0x1000015f, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x595c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x595c44` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 16 | `0x595c48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x595c48` | **CBRANCH** | `` | `(ram, 0x595c5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x595c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 19 | `0x595c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x595c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x595c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x595c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x595c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 24 | `0x595c64` | **CBRANCH** | `` | `(ram, 0x595d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x595c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 26 | `0x595c70` | **CBRANCH** | `` | `(ram, 0x595d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x595c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 28 | `0x595c78` | **CBRANCH** | `` | `(ram, 0x595e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x595c80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x595c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x595c88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000010f, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 32 | `0x595c88` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x595c90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x595c90` | **CBRANCH** | `` | `(ram, 0x595e0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x595c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x595c94` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x595c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x595c98` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x595c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x595ca4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x595ca4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x595ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x595ca8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x595ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x595cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x595cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x595cbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x595cbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d8, 8), (unique, 0x100003e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x595cbc` | **COPY** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000450, 8)` | Direct copy/assignment of a value |
| 50 | `0x595cbc` | **COPY** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000458, 8)` | Direct copy/assignment of a value |
| 51 | `0x595cbc` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x595cbc` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x595cc4` | **LOAD** | `(unique, 0x100000e6, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 54 | `0x595ce8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 55 | `0x595ce8` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x595ce8` | **CAST** | `(unique, 0x10000468, 12)` | `(unique, 0x100000e6, 12)` | Type cast without changing bit representation |
| 57 | `0x595cec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x595cec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x595cf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 60 | `0x595cf4` | **CBRANCH** | `` | `(ram, 0x595de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x595cf8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 62 | `0x595cfc` | **BRANCH** | `` | `(ram, 0x595de4, 1)` | Unconditional jump to target address |
| 63 | `0x595d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x595d00` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x595d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x595d04` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x595d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x595d10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x595d10` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x595d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x595d14` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x595d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x595d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x595d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x595d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x595d28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f8, 8), (unique, 0x10000400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x595d28` | **COPY** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000408, 8)` | Direct copy/assignment of a value |
| 78 | `0x595d28` | **COPY** | `(unique, 0x10000400, 8)` | `(unique, 0x10000410, 8)` | Direct copy/assignment of a value |
| 79 | `0x595d28` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x595d28` | **CAST** | `(unique, 0x10000410, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x595d30` | **LOAD** | `(unique, 0x100000f2, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 82 | `0x595d54` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 83 | `0x595d54` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x595d54` | **CAST** | `(unique, 0x10000420, 12)` | `(unique, 0x100000f2, 12)` | Type cast without changing bit representation |
| 85 | `0x595d58` | **BRANCH** | `` | `(ram, 0x595de0, 1)` | Unconditional jump to target address |
| 86 | `0x595d60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x595d60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x595d68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000117, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 89 | `0x595d68` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x595d70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 91 | `0x595d70` | **CBRANCH** | `` | `(ram, 0x595e0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x595d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x595d74` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x595d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x595d78` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x595d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x595d84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x595d84` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x595d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x595d88` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x595d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x595d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x595d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x595d9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x595d9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e8, 8), (unique, 0x100003f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x595d9c` | **COPY** | `(unique, 0x100003e8, 8)` | `(unique, 0x1000042c, 8)` | Direct copy/assignment of a value |
| 107 | `0x595d9c` | **COPY** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000434, 8)` | Direct copy/assignment of a value |
| 108 | `0x595d9c` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x595d9c` | **CAST** | `(unique, 0x10000434, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x595da4` | **LOAD** | `(unique, 0x100000fe, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 111 | `0x595dc8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 112 | `0x595dc8` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x595dc8` | **CAST** | `(unique, 0x10000444, 12)` | `(unique, 0x100000fe, 12)` | Type cast without changing bit representation |
| 114 | `0x595dcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x595dcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x595dd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 117 | `0x595dd4` | **CBRANCH** | `` | `(ram, 0x595de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x595dd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 119 | `0x595ddc` | **BRANCH** | `` | `(ram, 0x595de4, 1)` | Unconditional jump to target address |
| 120 | `0x595de0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 121 | `0x595de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 122 | `0x595de4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x595de4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x595de4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x595de4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x1000028f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x595de4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000029f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x595de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x595dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 129 | `0x595dec` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x595dec` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100002af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x595dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000378, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x595df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 133 | `0x595df0` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x595df0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100002bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x595df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x595df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 137 | `0x595df4` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x595df4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x100002cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x595df4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000398, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x595e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x1000011f, 8), (register, 0x40b0, 8)` | Direct function call |
| 141 | `0x595e04` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x595e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x595e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x595e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x595e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x595e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x595e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x595e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Volume_00 | (register, 0x5120, 4) | ? | — | 79 | 508 | 429 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 441 | 1501 | 1060 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 335 | 1511 | 1176 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 198 | 1491 | 1293 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 421 | 1499 | 1078 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 315 | 1509 | 1194 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 178 | 1489 | 1311 |
| SlotID | (register, 0x4010, 2) | ? | — | 265 | 508 | 243 |
| SoundType | (register, 0x4008, 2) | ? | — | 133 | 1475 | 1342 |
| Frequency | (register, 0x5000, 4) | ? | — | 91 | 289 | 198 |
| SoundID | (register, 0x4018, 2) | ? | — | 265 | 508 | 243 |
| Volume | (register, 0x5020, 4) | ? | — | 79 | 79 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1468 | 1571 | 103 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 298 | 300 | 2 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 71 | 1549 | 1478 |
| fVar4 | (register, 0x4040, 4) | ? | — | 284 | 1365 | 1081 |
| fVar4 | (register, 0x4040, 4) | ? | — | 1362 | 1365 | 3 |
| fVar4 | (register, 0x4040, 4) | ? | — | 1363 | 1365 | 2 |
| fVar4 | (register, 0x4040, 4) | ? | — | 1364 | 1365 | 1 |
| BVar3 | (register, 0x4000, 1) | ? | — | 309 | 312 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 172 | 175 | 3 |
| BankSlotID | (unique, 0x4a500, 2) | ? | — | 34 | 309 | 275 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 622 | 1370 | 748 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 621 | 1371 | 750 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 618 | 1369 | 751 |
| pRVar2 | (unique, 0x100003d8, 8) | ? | — | 618 | 1555 | 937 |
| pRVar2 | (unique, 0x100003e0, 8) | ? | — | 618 | 1556 | 938 |
| pRVar2 | (unique, 0x100003e8, 8) | ? | — | 621 | 1557 | 936 |
| pRVar2 | (unique, 0x100003f0, 8) | ? | — | 621 | 1558 | 937 |
| pRVar2 | (unique, 0x100003f8, 8) | ? | — | 622 | 1559 | 937 |
| pRVar2 | (unique, 0x10000400, 8) | ? | — | 622 | 1560 | 938 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 89 | 1527 | 1438 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotID | typedef Int16 sword | 1 |
| SoundType | typedef Int16 sword | 1 |
| Frequency | float | 1 |
| SoundID | typedef Int16 sword | 1 |
| Volume | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x4040, 4) | 0x595de4 | STORE@0x595de4 |
| pRVar2 | (unique, 0x3b500, 8) | 0x595d28 | LOAD@0x595d30 |
| pRVar2 | (unique, 0x3b500, 8) | 0x595d9c | LOAD@0x595da4 |
| pRVar2 | (unique, 0x3b500, 8) | 0x595cbc | LOAD@0x595cc4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 102

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x595bfc | — |
| block_1 | BlockNode | B1 | 0x595e0c | — |
| block_2 | BlockNode | B2 | 0x595c34 | — |
| block_3 | BlockNode | B3 | 0x595c4c | — |
| block_4 | BlockNode | B4 | 0x595c5c | — |
| block_5 | BlockNode | B5 | 0x595d00 | — |
| block_6 | BlockNode | B6 | 0x595d28 | — |
| block_7 | BlockNode | B7 | 0x595d28 | — |
| block_8 | BlockNode | B8 | 0x595c68 | — |
| block_9 | BlockNode | B9 | 0x595d5c | — |
| block_10 | BlockNode | B10 | 0x595e0c | — |
| block_11 | BlockNode | B11 | 0x595d74 | — |
| block_12 | BlockNode | B12 | 0x595d9c | — |
| block_13 | BlockNode | B13 | 0x595d9c | — |
| block_14 | BlockNode | B14 | 0x595dd8 | — |
| block_15 | BlockNode | B15 | 0x595c74 | — |
| block_16 | BlockNode | B16 | 0x595e0c | — |
| block_17 | BlockNode | B17 | 0x595c7c | — |
| block_18 | BlockNode | B18 | 0x595e0c | — |
| block_19 | BlockNode | B19 | 0x595c94 | — |
| block_20 | BlockNode | B20 | 0x595cbc | — |
| block_21 | BlockNode | B21 | 0x595cbc | — |
| block_22 | BlockNode | B22 | 0x595de0 | — |
| block_23 | BlockNode | B23 | 0x595cf8 | — |
| block_24 | BlockNode | B24 | 0x595de4 | — |
| stmt_0 | StmtNode | load | 0x595c1c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x595c1c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x595c2c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x595c30 | 3 |
| expr_7 | ExprNode | None (ram, 0x595e0c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x595c34 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x595c34 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x595c38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x595c38 | 7 |
| expr_15 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | load | 0x595c3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x595c3c | 9 |
| expr_19 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x595c3c | 10 |
| expr_21 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x1000016f, 8), (unique, 0x10000157, 8), (co... | — | — |
| stmt_22 | StmtNode | assignment | 0x595c3c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x595c40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x595c40 | 13 |
| expr_27 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000187, 8), (unique, 0x1000015f, 8), (co... | — | — |
| stmt_28 | StmtNode | assignment | 0x595c40 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x595c44 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x595c48 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x595c48 | 17 |
| expr_35 | ExprNode | None (ram, 0x595c5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x595c4c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x595c4c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | load | 0x595c50 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | store | 0x595c54 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x595c54 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x595c60 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x3, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x595c64 | 24 |
| expr_49 | ExprNode | None (ram, 0x595d00, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x595c6c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x595c70 | 26 |
| expr_53 | ExprNode | None (ram, 0x595d5c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x595c74 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x595c78 | 28 |
| expr_57 | ExprNode | None (ram, 0x595e0c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x595c80 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x595c80 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x595c88 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000010f, 8), (unique, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x595c88 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x595c90 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x595c90 | 34 |
| expr_69 | ExprNode | None (ram, 0x595e0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x595c94 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x595c94 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x595c94 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x595c98 | 38 |
| expr_77 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x595c98 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x595ca4 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x595ca4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x595ca4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x595ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x595ca8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x595cb4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x595cb8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x595cbc | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x595cbc | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d8, 8), (unique, 0x100003e0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x595cbc | 49 |
| expr_99 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000450, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x595cbc | 50 |
| expr_101 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000458, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x595cbc | 51 |
| expr_103 | ExprNode | (unique, 0x10000450, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x595cbc | 52 |
| expr_105 | ExprNode | (unique, 0x10000458, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x595cc4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e6, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_108 | StmtNode | call | 0x595ce8 | 54 |
| expr_109 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_110 | StmtNode | assignment | 0x595ce8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x595ce8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000468, 12) (unique, 0x100000e6, 12) | — | — |
| stmt_114 | StmtNode | load | 0x595cec | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x595cec | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x595cf0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x85, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x595cf4 | 60 |
| expr_121 | ExprNode | None (ram, 0x595de0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x595cf8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x40800000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x595cfc | 62 |
| expr_125 | ExprNode | None (ram, 0x595de4, 1) | — | — |
| stmt_126 | StmtNode | load | 0x595d00 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x595d00 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x595d00 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x595d04 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x595d04 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ff, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | load | 0x595d10 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x595d10 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x595d10 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x595d14 | 71 |
| expr_143 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x595d14 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021f, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x595d20 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x595d24 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x595d28 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x595d28 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f8, 8), (unique, 0x10000400, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x595d28 | 77 |
| expr_155 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000408, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x595d28 | 78 |
| expr_157 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000410, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x595d28 | 79 |
| expr_159 | ExprNode | (unique, 0x10000408, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x595d28 | 80 |
| expr_161 | ExprNode | (unique, 0x10000410, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x595d30 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f2, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_164 | StmtNode | call | 0x595d54 | 82 |
| expr_165 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_166 | StmtNode | assignment | 0x595d54 | 83 |
| expr_167 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x595d54 | 84 |
| expr_169 | ExprNode | (unique, 0x10000420, 12) (unique, 0x100000f2, 12) | — | — |
| stmt_170 | StmtNode | branch | 0x595d58 | 85 |
| expr_171 | ExprNode | None (ram, 0x595de0, 1) | — | — |
| stmt_172 | StmtNode | load | 0x595d60 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x595d60 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x595d68 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000117, 8), (unique, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x595d68 | 89 |
| expr_179 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x595d70 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x595d70 | 91 |
| expr_183 | ExprNode | None (ram, 0x595e0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | load | 0x595d74 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x595d74 | 93 |
| expr_187 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x595d74 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x595d78 | 95 |
| expr_191 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x595d78 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | load | 0x595d84 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x595d84 | 98 |
| expr_197 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x595d84 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x595d88 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x595d88 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x595d94 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x595d98 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x595d9c | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x595d9c | 105 |
| expr_211 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e8, 8), (unique, 0x100003f0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x595d9c | 106 |
| expr_213 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x1000042c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x595d9c | 107 |
| expr_215 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000434, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x595d9c | 108 |
| expr_217 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x595d9c | 109 |
| expr_219 | ExprNode | (unique, 0x10000434, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | load | 0x595da4 | 110 |
| expr_221 | ExprNode | (unique, 0x100000fe, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_222 | StmtNode | call | 0x595dc8 | 111 |
| expr_223 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_224 | StmtNode | assignment | 0x595dc8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x595dc8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000444, 12) (unique, 0x100000fe, 12) | — | — |
| stmt_228 | StmtNode | load | 0x595dcc | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x595dcc | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x595dd0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x85, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x595dd4 | 117 |
| expr_235 | ExprNode | None (ram, 0x595de0, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x595dd8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (const, 0x40a00000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x595ddc | 119 |
| expr_239 | ExprNode | None (ram, 0x595de4, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x595de0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (const, 0x40900000, 4) | — | — |
| stmt_242 | StmtNode | store | 0x595de4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x595de4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x595de4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x595de4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x595de4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000360, 8) (unique, 0x1000028f, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x595de4 | 126 |
| expr_253 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000029f, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x595de4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000360, 8), (const, 0x24, 8) | — | — |
| stmt_256 | StmtNode | store | 0x595dec | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x595dec | 129 |
| expr_259 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x595dec | 130 |
| expr_261 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100002af, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x595dec | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000378, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | store | 0x595df0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x595df0 | 133 |
| expr_267 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x595df0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100002bf, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x595df0 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | store | 0x595df4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x595df4 | 137 |
| expr_275 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x595df4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100002cf, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x595df4 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000398, 8), (const, 0x62, 8) | — | — |
| stmt_280 | StmtNode | call | 0x595e04 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x1000011f, 8), (register,... | — | — |
| stmt_282 | StmtNode | assignment | 0x595e04 | 141 |
| expr_283 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_284 | StmtNode | store | 0x595e08 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | return | 0x595e20 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | return | 0x595e20 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | return | 0x595e20 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | return | 0x595e20 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | return | 0x595e20 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | return | 0x595e20 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x595c1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x595c1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x595c2c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x595c30 | if ((register, 0x108, 1)) goto (ram, 0x595e0c, 1) |  | (ram, 0x595e0c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x595c34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x595c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 6 | 0x595c38 | (unique, 0x10000157, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x10000157, 8) | (register, 0x4008, 2) | inferred |
| 7 | 0x595c38 | (unique, 0x1000015f, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x1000015f, 8) | (register, 0x4008, 2) | inferred |
| 8 | 0x595c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x595c3c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 10 | 0x595c3c | (unique, 0x100002e0, 8) = ptradd((unique, 0x1000016f, 8), (unique, 0x10000157, 8), (const, 0x10, 8)) | (unique, 0x100002e0, 8) | (unique, 0x1000016f, 8), (unique, 0x10000157, 8), (const, 0x10, 8) | inferred |
| 11 | 0x595c3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x595c40 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 13 | 0x595c40 | (unique, 0x100002f0, 8) = ptradd((unique, 0x10000187, 8), (unique, 0x1000015f, 8), (const, 0x10, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000187, 8), (unique, 0x1000015f, 8), (const, 0x10, 8) | inferred |
| 14 | 0x595c40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x595c44 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x595c48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x595c48 | if ((unique, 0x31600, 1)) goto (ram, 0x595c5c, 1) |  | (ram, 0x595c5c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x595c4c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 19 | 0x595c4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 20 | 0x595c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x595c54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 22 | 0x595c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 23 | 0x595c60 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x3, 2) | inferred |
| 24 | 0x595c64 | if ((register, 0x108, 1)) goto (ram, 0x595d00, 1) |  | (ram, 0x595d00, 1), (register, 0x108, 1) | inferred |
| 25 | 0x595c6c | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 26 | 0x595c70 | if ((register, 0x108, 1)) goto (ram, 0x595d5c, 1) |  | (ram, 0x595d5c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x595c74 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 28 | 0x595c78 | if ((register, 0x108, 1)) goto (ram, 0x595e0c, 1) |  | (ram, 0x595e0c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x595c80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x595c80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 31 | 0x595c88 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000010f, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000010f, 8), (unique, 0x4a500, 2), ... | inferred |
| 32 | 0x595c88 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 33 | 0x595c90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 34 | 0x595c90 | if ((unique, 0x31500, 1)) goto (ram, 0x595e0c, 1) |  | (ram, 0x595e0c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x595c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x595c94 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x595c94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 38 | 0x595c98 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x595c98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8), (const, 0x10, 8) | inferred |
| 40 | 0x595ca4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x595ca4 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x595ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x18, 8) | inferred |
| 43 | 0x595ca8 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x595ca8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 45 | 0x595cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 46 | 0x595cb8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x595cbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x595cbc | (unique, 0x3b500, 8) = phi((unique, 0x100003d8, 8), (unique, 0x100003e0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d8, 8), (unique, 0x100003e0, 8) | inferred |
| 49 | 0x595cbc | (unique, 0x100003d8, 8) = copy((unique, 0x10000450, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000450, 8) | inferred |
| 50 | 0x595cbc | (unique, 0x100003e0, 8) = copy((unique, 0x10000458, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000458, 8) | inferred |
| 51 | 0x595cbc | (unique, 0x10000450, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000450, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x595cbc | (unique, 0x10000458, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000458, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x595cc4 | (unique, 0x100000e6, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000e6, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 54 | 0x595ce8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x10000460, 8), (unique, 0x10000468, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 55 | 0x595ce8 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x595ce8 | (unique, 0x10000468, 12) = cast((unique, 0x100000e6, 12)) | (unique, 0x10000468, 12) | (unique, 0x100000e6, 12) | inferred |
| 57 | 0x595cec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x595cec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 59 | 0x595cf0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x85, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x85, 2) | inferred |
| 60 | 0x595cf4 | if ((register, 0x108, 1)) goto (ram, 0x595de0, 1) |  | (ram, 0x595de0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x595cf8 | (register, 0x4040, 4) = copy((const, 0x40800000, 4)) | (register, 0x4040, 4) | (const, 0x40800000, 4) | inferred |
| 62 | 0x595cfc | branch((ram, 0x595de4, 1)) |  | (ram, 0x595de4, 1) | inferred |
| 63 | 0x595d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x595d00 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x595d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 66 | 0x595d04 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x595d04 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ff, 8), (const, 0x10, 8) | inferred |
| 68 | 0x595d10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x595d10 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x595d10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x18, 8) | inferred |
| 71 | 0x595d14 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x595d14 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021f, 8), (const, 0x8, 8) | inferred |
| 73 | 0x595d20 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 74 | 0x595d24 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x595d28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x595d28 | (unique, 0x3b500, 8) = phi((unique, 0x100003f8, 8), (unique, 0x10000400, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f8, 8), (unique, 0x10000400, 8) | inferred |
| 77 | 0x595d28 | (unique, 0x100003f8, 8) = copy((unique, 0x10000408, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000408, 8) | inferred |
| 78 | 0x595d28 | (unique, 0x10000400, 8) = copy((unique, 0x10000410, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000410, 8) | inferred |
| 79 | 0x595d28 | (unique, 0x10000408, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000408, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x595d28 | (unique, 0x10000410, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000410, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x595d30 | (unique, 0x100000f2, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f2, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 82 | 0x595d54 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x10000418, 8), (unique, 0x10000420, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 83 | 0x595d54 | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x595d54 | (unique, 0x10000420, 12) = cast((unique, 0x100000f2, 12)) | (unique, 0x10000420, 12) | (unique, 0x100000f2, 12) | inferred |
| 85 | 0x595d58 | branch((ram, 0x595de0, 1)) |  | (ram, 0x595de0, 1) | inferred |
| 86 | 0x595d60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x595d60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 88 | 0x595d68 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000117, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000117, 8), (unique, 0x4a500, 2), ... | inferred |
| 89 | 0x595d68 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 90 | 0x595d70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 91 | 0x595d70 | if ((unique, 0x31500, 1)) goto (ram, 0x595e0c, 1) |  | (ram, 0x595e0c, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x595d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x595d74 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x595d74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 95 | 0x595d78 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x595d78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 97 | 0x595d84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x595d84 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x595d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x18, 8) | inferred |
| 100 | 0x595d88 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x595d88 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 102 | 0x595d94 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 103 | 0x595d98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x595d9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x595d9c | (unique, 0x3b500, 8) = phi((unique, 0x100003e8, 8), (unique, 0x100003f0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e8, 8), (unique, 0x100003f0, 8) | inferred |
| 106 | 0x595d9c | (unique, 0x100003e8, 8) = copy((unique, 0x1000042c, 8)) | (unique, 0x100003e8, 8) | (unique, 0x1000042c, 8) | inferred |
| 107 | 0x595d9c | (unique, 0x100003f0, 8) = copy((unique, 0x10000434, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000434, 8) | inferred |
| 108 | 0x595d9c | (unique, 0x1000042c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042c, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x595d9c | (unique, 0x10000434, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000434, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x595da4 | (unique, 0x100000fe, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000fe, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 111 | 0x595dc8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x1000043c, 8), (unique, 0x10000444, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 112 | 0x595dc8 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 113 | 0x595dc8 | (unique, 0x10000444, 12) = cast((unique, 0x100000fe, 12)) | (unique, 0x10000444, 12) | (unique, 0x100000fe, 12) | inferred |
| 114 | 0x595dcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x595dcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 116 | 0x595dd0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x85, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x85, 2) | inferred |
| 117 | 0x595dd4 | if ((register, 0x108, 1)) goto (ram, 0x595de0, 1) |  | (ram, 0x595de0, 1), (register, 0x108, 1) | inferred |
| 118 | 0x595dd8 | (register, 0x4040, 4) = copy((const, 0x40a00000, 4)) | (register, 0x4040, 4) | (const, 0x40a00000, 4) | inferred |
| 119 | 0x595ddc | branch((ram, 0x595de4, 1)) |  | (ram, 0x595de4, 1) | inferred |
| 120 | 0x595de0 | (register, 0x4040, 4) = copy((const, 0x40900000, 4)) | (register, 0x4040, 4) | (const, 0x40900000, 4) | inferred |
| 121 | 0x595de4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 122 | 0x595de4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 123 | 0x595de4 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x595de4 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x595de4 | (unique, 0x10000360, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x10, 8)) | (unique, 0x10000360, 8) | (unique, 0x1000028f, 8), (const, 0x10, 8) | inferred |
| 126 | 0x595de4 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x1000029f, 8), (const, 0x10, 8) | inferred |
| 127 | 0x595de4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0x24, 8) | inferred |
| 128 | 0x595dec | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 129 | 0x595dec | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x595dec | (unique, 0x10000378, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x10, 8)) | (unique, 0x10000378, 8) | (unique, 0x100002af, 8), (const, 0x10, 8) | inferred |
| 131 | 0x595dec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000378, 8), (const, 0x20, 8) | inferred |
| 132 | 0x595df0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 133 | 0x595df0 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x595df0 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x10, 8)) | (unique, 0x10000388, 8) | (unique, 0x100002bf, 8), (const, 0x10, 8) | inferred |
| 135 | 0x595df0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x28, 8) | inferred |
| 136 | 0x595df4 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 137 | 0x595df4 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x595df4 | (unique, 0x10000398, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x10, 8)) | (unique, 0x10000398, 8) | (unique, 0x100002cf, 8), (const, 0x10, 8) | inferred |
| 139 | 0x595df4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000398, 8), (const, 0x62, 8) | inferred |
| 140 | 0x595e04 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x1000011f, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x1000011f, 8), (register, 0x40b0, 8) | inferred |
| 141 | 0x595e04 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 142 | 0x595e08 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 143 | 0x595e20 | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x595e20 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x595e20 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x595e20 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x595e20 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x595e20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x595bfc\n0x595c30"]
    BB1["Block 1\n0x595e0c\n0x595e20"]
    BB2["Block 2\n0x595c34\n0x595c48"]
    BB3["Block 3\n0x595c4c\n0x595e20"]
    BB4["Block 4\n0x595c5c\n0x595c64"]
    BB5["Block 5\n0x595d00\n0x595d28"]
    BB6["Block 6\n0x595d28\n0x595d28"]
    BB7["Block 7\n0x595d28\n0x595d58"]
    BB8["Block 8\n0x595c68\n0x595c70"]
    BB9["Block 9\n0x595d5c\n0x595d70"]
    BB10["Block 10\n0x595e0c\n0x595e20"]
    BB11["Block 11\n0x595d74\n0x595d9c"]
    BB12["Block 12\n0x595d9c\n0x595d9c"]
    BB13["Block 13\n0x595d9c\n0x595dd4"]
    BB14["Block 14\n0x595dd8\n0x595ddc"]
    BB15["Block 15\n0x595c74\n0x595c78"]
    BB16["Block 16\n0x595e0c\n0x595e20"]
    BB17["Block 17\n0x595c7c\n0x595c90"]
    BB18["Block 18\n0x595e0c\n0x595e20"]
    BB19["Block 19\n0x595c94\n0x595cbc"]
    BB20["Block 20\n0x595cbc\n0x595cbc"]
    BB21["Block 21\n0x595cbc\n0x595cf4"]
    BB22["Block 22\n0x595de0\n0x595de0"]
    BB23["Block 23\n0x595cf8\n0x595cfc"]
    BB24["Block 24\n0x595de4\n0x595e20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595bfc | 0x595c30 | 0 | 2 |
| 1 | 0x595e0c | 0x595e20 | 1 | 0 |
| 2 | 0x595c34 | 0x595c48 | 1 | 2 |
| 3 | 0x595c4c | 0x595e20 | 1 | 0 |
| 4 | 0x595c5c | 0x595c64 | 1 | 2 |
| 5 | 0x595d00 | 0x595d28 | 1 | 2 |
| 6 | 0x595d28 | 0x595d28 | 1 | 1 |
| 7 | 0x595d28 | 0x595d58 | 2 | 1 |
| 8 | 0x595c68 | 0x595c70 | 1 | 2 |
| 9 | 0x595d5c | 0x595d70 | 1 | 2 |
| 10 | 0x595e0c | 0x595e20 | 1 | 0 |
| 11 | 0x595d74 | 0x595d9c | 1 | 2 |
| 12 | 0x595d9c | 0x595d9c | 1 | 1 |
| 13 | 0x595d9c | 0x595dd4 | 2 | 2 |
| 14 | 0x595dd8 | 0x595ddc | 1 | 1 |
| 15 | 0x595c74 | 0x595c78 | 1 | 2 |
| 16 | 0x595e0c | 0x595e20 | 1 | 0 |
| 17 | 0x595c7c | 0x595c90 | 1 | 2 |
| 18 | 0x595e0c | 0x595e20 | 1 | 0 |
| 19 | 0x595c94 | 0x595cbc | 1 | 2 |
| 20 | 0x595cbc | 0x595cbc | 1 | 1 |
| 21 | 0x595cbc | 0x595cf4 | 2 | 2 |
| 22 | 0x595de0 | 0x595de0 | 3 | 1 |
| 23 | 0x595cf8 | 0x595cfc | 1 | 1 |
| 24 | 0x595de4 | 0x595e20 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x595bfc\n0x595c33"]
    BB1["Block 1\n0x595c34\n0x595c4b"]
    BB2["Block 2\n0x595c4c\n0x595c5b"]
    BB3["Block 3\n0x595c5c\n0x595c67"]
    BB4["Block 4\n0x595c68\n0x595c73"]
    BB5["Block 5\n0x595c74\n0x595c7b"]
    BB6["Block 6\n0x595c7c\n0x595c93"]
    BB7["Block 7\n0x595c94\n0x595cf7"]
    BB8["Block 8\n0x595cf8\n0x595cff"]
    BB9["Block 9\n0x595d00\n0x595d5b"]
    BB10["Block 10\n0x595d5c\n0x595d73"]
    BB11["Block 11\n0x595d74\n0x595dd7"]
    BB12["Block 12\n0x595dd8\n0x595ddf"]
    BB13["Block 13\n0x595de0\n0x595de3"]
    BB14["Block 14\n0x595de4\n0x595e0b"]
    BB15["Block 15\n0x595e0c\n0x595e23"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x595bfc | 0x595c33 | 14 |
| 1 | 0x595c34 | 0x595c4b | 6 |
| 2 | 0x595c4c | 0x595c5b | 4 |
| 3 | 0x595c5c | 0x595c67 | 3 |
| 4 | 0x595c68 | 0x595c73 | 3 |
| 5 | 0x595c74 | 0x595c7b | 2 |
| 6 | 0x595c7c | 0x595c93 | 6 |
| 7 | 0x595c94 | 0x595cf7 | 25 |
| 8 | 0x595cf8 | 0x595cff | 2 |
| 9 | 0x595d00 | 0x595d5b | 23 |
| 10 | 0x595d5c | 0x595d73 | 6 |
| 11 | 0x595d74 | 0x595dd7 | 25 |
| 12 | 0x595dd8 | 0x595ddf | 2 |
| 13 | 0x595de0 | 0x595de3 | 1 |
| 14 | 0x595de4 | 0x595e0b | 10 |
| 15 | 0x595e0c | 0x595e23 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 8 |
| 8 | 9 |
| 9 | 11 |
| 13 | 14 |
| 8 | 15 |
| 15 | 17 |
| 0 | 18 |
| 17 | 19 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotID | typedef Int16 sword |
| parameter | SoundType | typedef Int16 sword |
| parameter | Frequency | float |
| parameter | SoundID | typedef Int16 sword |
| parameter | Volume | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTrainSound["UpdateTrainSound"]
    ProcessTrainTrackSound_caller["ProcessTrainTrackSound"]
    ProcessTrainTrackSound_caller --> UpdateTrainSound
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> UpdateTrainSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    UpdateTrainSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    UpdateTrainSound -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    UpdateTrainSound -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    UpdateTrainSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    UpdateTrainSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    UpdateTrainSound -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTrainTrackSound` | `CAEVehicleAudioEntity` | `0x58be10` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595c88` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595ce8` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595d54` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595d68` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595dc8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x595e04` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877330` | — | — | INDIRECTION | No | Yes |
| `0x8caad0` | — | — | DATA | No | Yes |
| `0x58bfc8` | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c280` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
