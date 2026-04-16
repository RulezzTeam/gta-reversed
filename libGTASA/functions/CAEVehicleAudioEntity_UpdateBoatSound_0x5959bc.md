# Function: `UpdateBoatSound`

> **Qualified Name:** `CAEVehicleAudioEntity::UpdateBoatSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5959bc` |
| **Signature** | `void UpdateBoatSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Frequency, float Volume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x5959bc` .. `0x595bfb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9050
DWARF DIE: 91d58a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateBoatSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Frequency, float Volume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5959bc
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void UpdateBoatSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Frequency, float Volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9050
   DWARF DIE: 91d58a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateBoatSound(CAEVehicleAudioEntity * this, Int16 SoundType,
   Int16 SlotID, Int16 SoundID, float Frequency, float Volume) */

void __thiscall
CAEVehicleAudioEntity::UpdateBoatSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,Int16 SlotID,Int16 SoundID,float Frequency,
          float Volume)

{
  CAESound **ppCVar1;
  RwV3d *pRVar2;
  Bool8 BVar3;
  CAESound *pCVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float Volume_00;
  
  if (((SoundType == 6) || ((this->m_VehicleAudioSetting).VehicleAudioType == '\x06')) ||
     (this->m_DummySlot != -1)) {
    pCVar4 = this->m_EngineSounds[SoundType].SoundPtr;
    ppCVar1 = &this->m_EngineSounds[SoundType].SoundPtr;
    Volume_00 = this->m_fEventVolume + Volume;
    if (pCVar4 == (CAESound *)0x0) {
      if (SoundType == 6) {
        BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
        if (BVar3 == '\0') {
          return;
        }
        pCVar5 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
        pRVar2 = (RwV3d *)&(pCVar5->super_CPlaceable).m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar6->tx;
        }
        CAESound::Initialise
                  (&(this->super_CAEAudioEntity).ScratchSound,SlotID,SoundID,
                   &this->super_CAEAudioEntity,(CVector)*pRVar2,Volume_00,1.0,1.0,1.0,'\0',0,0.0,0);
        fVar7 = 2.5;
      }
      else if (SoundType == 3) {
        BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
        if (BVar3 == '\0') {
          return;
        }
        pCVar5 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
        pRVar2 = (RwV3d *)&(pCVar5->super_CPlaceable).m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar6->tx;
        }
        CAESound::Initialise
                  (&(this->super_CAEAudioEntity).ScratchSound,SlotID,SoundID,
                   &this->super_CAEAudioEntity,(CVector)*pRVar2,Volume_00,1.0,1.0,1.0,'\0',0,0.0,0);
        fVar7 = 5.0;
      }
      else {
        if (SoundType != 2) {
          return;
        }
        BVar3 = CAEAudioHardware::IsSoundBankLoaded
                          (&AEAudioHardware,this->m_DummyEngineBank,this->m_DummySlot);
        if (BVar3 == '\0') {
          return;
        }
        pCVar5 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
        pRVar2 = (RwV3d *)&(pCVar5->super_CPlaceable).m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar6->tx;
        }
        CAESound::Initialise
                  (&(this->super_CAEAudioEntity).ScratchSound,SlotID,SoundID,
                   &this->super_CAEAudioEntity,(CVector)*pRVar2,Volume_00,1.0,1.0,1.0,'\0',0,0.0,0);
        fVar7 = 3.5;
      }
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = Volume_00;
      (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = fVar7;
      (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = Frequency;
      (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
      pCVar4 = CAESoundManager::RequestNewSound
                         (&AESoundManager,&(this->super_CAEAudioEntity).ScratchSound);
      *ppCVar1 = pCVar4;
    }
    else {
      pCVar4->m_EmittedVolume = Volume_00;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      (*ppCVar1)->m_RelativeFrequency = Frequency;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5959e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| 1 | `0x5959ec` | **CBRANCH** | `` | `(ram, 0x595a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5959f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 3 | `0x5959f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5959f0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5959f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 6 | `0x5959f8` | **CBRANCH** | `` | `(ram, 0x595a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5959fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x5959fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x595a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 10 | `0x595a04` | **CBRANCH** | `` | `(ram, 0x595be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x595a08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x595a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x595a0c` | **INT_SEXT** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x595a0c` | **INT_SEXT** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x595a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x595a10` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x595a10` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000018b, 8), (unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x595a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x595a14` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x595a14` | **PTRADD** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001a3, 8), (unique, 0x1000017b, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x595a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x595a18` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 23 | `0x595a1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x595a1c` | **CBRANCH** | `` | `(ram, 0x595a30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x595a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 26 | `0x595a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x595a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 28 | `0x595a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x595a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x595a2c` | **BRANCH** | `` | `(ram, 0x595be4, 1)` | Unconditional jump to target address |
| 31 | `0x595a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| 32 | `0x595a38` | **CBRANCH** | `` | `(ram, 0x595acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x595a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 34 | `0x595a44` | **CBRANCH** | `` | `(ram, 0x595b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x595a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 36 | `0x595a4c` | **CBRANCH** | `` | `(ram, 0x595be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x595a54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x595a54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x595a58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x595a58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x595a60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000113, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 42 | `0x595a60` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x595a68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x595a68` | **CBRANCH** | `` | `(ram, 0x595be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x595a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x595a6c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x595a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x595a70` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x595a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x595a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x595a7c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x595a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x595a80` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x595a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x595a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x595a90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x595a94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x595a94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e3, 8), (unique, 0x100003eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x595a94` | **COPY** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000045b, 8)` | Direct copy/assignment of a value |
| 60 | `0x595a94` | **COPY** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000463, 8)` | Direct copy/assignment of a value |
| 61 | `0x595a94` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x595a94` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x595a9c` | **LOAD** | `(unique, 0x100000eb, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 64 | `0x595ac0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 65 | `0x595ac0` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x595ac0` | **CAST** | `(unique, 0x10000473, 12)` | `(unique, 0x100000eb, 12)` | Type cast without changing bit representation |
| 67 | `0x595ac4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40600000, 4)` | Direct copy/assignment of a value |
| 68 | `0x595ac8` | **BRANCH** | `` | `(ram, 0x595bc0, 1)` | Unconditional jump to target address |
| 69 | `0x595adc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000011b, 8), (const, 0x27, 2), (const...` | Direct function call |
| 70 | `0x595adc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x595ae4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x595ae4` | **CBRANCH** | `` | `(ram, 0x595be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x595ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x595ae8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x595ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x595aec` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x595aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x595af8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x595af8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x595af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x595afc` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x595afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x595b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x595b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x595b10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x595b10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000403, 8), (unique, 0x1000040b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x595b10` | **COPY** | `(unique, 0x10000403, 8)` | `(unique, 0x10000413, 8)` | Direct copy/assignment of a value |
| 88 | `0x595b10` | **COPY** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000041b, 8)` | Direct copy/assignment of a value |
| 89 | `0x595b10` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x595b10` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x595b18` | **LOAD** | `(unique, 0x100000f7, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 92 | `0x595b3c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 93 | `0x595b3c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x595b3c` | **CAST** | `(unique, 0x1000042b, 12)` | `(unique, 0x100000f7, 12)` | Type cast without changing bit representation |
| 95 | `0x595b40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 96 | `0x595b44` | **BRANCH** | `` | `(ram, 0x595bc0, 1)` | Unconditional jump to target address |
| 97 | `0x595b58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000123, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 98 | `0x595b58` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x595b60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x595b60` | **CBRANCH** | `` | `(ram, 0x595be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x595b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x595b64` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x595b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x595b68` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x595b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000263, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x595b74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x595b74` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x595b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x595b78` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x595b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x595b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x595b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x595b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x595b8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f3, 8), (unique, 0x100003fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x595b8c` | **COPY** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000437, 8)` | Direct copy/assignment of a value |
| 116 | `0x595b8c` | **COPY** | `(unique, 0x100003fb, 8)` | `(unique, 0x1000043f, 8)` | Direct copy/assignment of a value |
| 117 | `0x595b8c` | **CAST** | `(unique, 0x10000437, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x595b8c` | **CAST** | `(unique, 0x1000043f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x595b94` | **LOAD** | `(unique, 0x10000103, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 120 | `0x595bb8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 121 | `0x595bb8` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x595bb8` | **CAST** | `(unique, 0x1000044f, 12)` | `(unique, 0x10000103, 12)` | Type cast without changing bit representation |
| 123 | `0x595bbc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 124 | `0x595bc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x595bc0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x595bc0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000029b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x595bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 128 | `0x595bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x595bc4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x595bc4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x595bc4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100002ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x595bc4` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100002bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x595bc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000373, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x595bc4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000383, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x595bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x595bc8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x595bc8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x595bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x595bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 140 | `0x595bcc` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x595bcc` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x595bcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a3, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x595bdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x1000012b, 8), (register, 0x40b0, 8)` | Direct function call |
| 144 | `0x595bdc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x595be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 146 | `0x595bf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x595bf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x595bf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x595bf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x595bf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundType | (register, 0x4008, 2) | ? | — | 43 | 1499 | 1456 |
| SoundID | (register, 0x4018, 2) | ? | — | 293 | 522 | 229 |
| SlotID | (register, 0x4010, 2) | ? | — | 293 | 522 | 229 |
| Volume | (register, 0x5020, 4) | ? | — | 104 | 104 | 0 |
| Volume_00 | (register, 0x5120, 4) | ? | — | 104 | 522 | 418 |
| Frequency | (register, 0x5000, 4) | ? | — | 116 | 306 | 190 |
| fVar7 | (register, 0x5000, 4) | ? | — | 304 | 918 | 614 |
| fVar7 | (register, 0x5000, 4) | ? | — | 294 | 918 | 624 |
| fVar7 | (register, 0x5000, 4) | ? | — | 418 | 918 | 500 |
| fVar7 | (register, 0x5000, 4) | ? | — | 523 | 918 | 395 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 315 | 317 | 2 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 96 | 1570 | 1474 |
| BVar3 | (register, 0x4000, 1) | ? | — | 429 | 432 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 324 | 327 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 200 | 203 | 3 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 455 | 1525 | 1070 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 350 | 1534 | 1184 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 226 | 1516 | 1290 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 435 | 1523 | 1088 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 330 | 1532 | 1202 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 206 | 1514 | 1308 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 638 | 1393 | 755 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 637 | 1394 | 757 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 635 | 1392 | 757 |
| pRVar2 | (unique, 0x100003e3, 8) | ? | — | 635 | 1576 | 941 |
| pRVar2 | (unique, 0x100003eb, 8) | ? | — | 635 | 1577 | 942 |
| pRVar2 | (unique, 0x100003f3, 8) | ? | — | 637 | 1578 | 941 |
| pRVar2 | (unique, 0x100003fb, 8) | ? | — | 637 | 1579 | 942 |
| pRVar2 | (unique, 0x10000403, 8) | ? | — | 638 | 1580 | 942 |
| pRVar2 | (unique, 0x1000040b, 8) | ? | — | 638 | 1581 | 943 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 114 | 1548 | 1434 |
| this | (register, 0x4000, 8) | ? | — | 1490 | 1592 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundType | typedef Int16 sword | 1 |
| SoundID | typedef Int16 sword | 1 |
| SlotID | typedef Int16 sword | 1 |
| Volume | float | 1 |
| Frequency | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x595bc0 | STORE@0x595bc4 |
| pRVar2 | (unique, 0x3b500, 8) | 0x595b10 | LOAD@0x595b18 |
| pRVar2 | (unique, 0x3b500, 8) | 0x595b8c | LOAD@0x595b94 |
| pRVar2 | (unique, 0x3b500, 8) | 0x595a94 | LOAD@0x595a9c |

### SSA Def-Use Graph

Nodes: 32 | Edges: 100

## Decompiler AST

Nodes: 329 | Edges: 328

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5959bc | — |
| block_1 | BlockNode | B1 | 0x5959f0 | — |
| block_2 | BlockNode | B2 | 0x5959fc | — |
| block_3 | BlockNode | B3 | 0x595a08 | — |
| block_4 | BlockNode | B4 | 0x595a30 | — |
| block_5 | BlockNode | B5 | 0x595acc | — |
| block_6 | BlockNode | B6 | 0x595be4 | — |
| block_7 | BlockNode | B7 | 0x595ae8 | — |
| block_8 | BlockNode | B8 | 0x595b10 | — |
| block_9 | BlockNode | B9 | 0x595b10 | — |
| block_10 | BlockNode | B10 | 0x595a3c | — |
| block_11 | BlockNode | B11 | 0x595b48 | — |
| block_12 | BlockNode | B12 | 0x595be4 | — |
| block_13 | BlockNode | B13 | 0x595b64 | — |
| block_14 | BlockNode | B14 | 0x595b8c | — |
| block_15 | BlockNode | B15 | 0x595b8c | — |
| block_16 | BlockNode | B16 | 0x595a48 | — |
| block_17 | BlockNode | B17 | 0x595be4 | — |
| block_18 | BlockNode | B18 | 0x595a50 | — |
| block_19 | BlockNode | B19 | 0x595be4 | — |
| block_20 | BlockNode | B20 | 0x595a6c | — |
| block_21 | BlockNode | B21 | 0x595a94 | — |
| block_22 | BlockNode | B22 | 0x595a94 | — |
| block_23 | BlockNode | B23 | 0x595bc0 | — |
| block_24 | BlockNode | B24 | 0x595a20 | — |
| block_25 | BlockNode | B25 | 0x595be4 | — |
| stmt_0 | StmtNode | assignment | 0x5959e4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x6, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x5959ec | 1 |
| expr_3 | ExprNode | None (ram, 0x595a08, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5959f0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5959f0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5959f0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5959f4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5959f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x595a08, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5959fc | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5959fc | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x595a00 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x595a04 | 10 |
| expr_21 | ExprNode | None (ram, 0x595be4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x595a08 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x595a08 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x595a0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x595a0c | 14 |
| expr_29 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 2) | — | — |
| stmt_30 | StmtNode | load | 0x595a10 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x595a10 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x595a10 | 17 |
| expr_35 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000018b, 8), (unique, 0x10000173, 8), (co... | — | — |
| stmt_36 | StmtNode | assignment | 0x595a10 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002eb, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x595a14 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x595a14 | 20 |
| expr_41 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001a3, 8), (unique, 0x1000017b, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x595a14 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002fb, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x595a18 | 22 |
| expr_45 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x595a1c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x595a1c | 24 |
| expr_49 | ExprNode | None (ram, 0x595a30, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x595a20 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x595a20 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | load | 0x595a24 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | store | 0x595a28 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x595a28 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x595a2c | 30 |
| expr_61 | ExprNode | None (ram, 0x595be4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x595a34 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x6, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x595a38 | 32 |
| expr_65 | ExprNode | None (ram, 0x595acc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x595a40 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x3, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x595a44 | 34 |
| expr_69 | ExprNode | None (ram, 0x595b48, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x595a48 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x595a4c | 36 |
| expr_73 | ExprNode | None (ram, 0x595be4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x595a54 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x595a54 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x595a58 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x595a58 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x595a60 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000113, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x595a60 | 42 |
| expr_85 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x595a68 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x595a68 | 44 |
| expr_89 | ExprNode | None (ram, 0x595be4, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x595a6c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x595a6c | 46 |
| expr_93 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x595a6c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x595a70 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x595a70 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d3, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | load | 0x595a7c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x595a7c | 51 |
| expr_103 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x595a7c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e3, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x595a80 | 53 |
| expr_107 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x595a80 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x595a8c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x595a90 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x595a94 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x595a94 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e3, 8), (unique, 0x100003eb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x595a94 | 59 |
| expr_119 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000045b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x595a94 | 60 |
| expr_121 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000463, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x595a94 | 61 |
| expr_123 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x595a94 | 62 |
| expr_125 | ExprNode | (unique, 0x10000463, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x595a9c | 63 |
| expr_127 | ExprNode | (unique, 0x100000eb, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_128 | StmtNode | call | 0x595ac0 | 64 |
| expr_129 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_130 | StmtNode | assignment | 0x595ac0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x595ac0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000473, 12) (unique, 0x100000eb, 12) | — | — |
| stmt_134 | StmtNode | assignment | 0x595ac4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x40600000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x595ac8 | 68 |
| expr_137 | ExprNode | None (ram, 0x595bc0, 1) | — | — |
| stmt_138 | StmtNode | call | 0x595adc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000011b, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x595adc | 70 |
| expr_141 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x595ae4 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x595ae4 | 72 |
| expr_145 | ExprNode | None (ram, 0x595be4, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | load | 0x595ae8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x595ae8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x595ae8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x595aec | 76 |
| expr_153 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x595aec | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021b, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | load | 0x595af8 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x595af8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x595af8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x595afc | 81 |
| expr_163 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x595afc | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023b, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x595b08 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x595b0c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x595b10 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x595b10 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000403, 8), (unique, 0x1000040b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x595b10 | 87 |
| expr_175 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000413, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x595b10 | 88 |
| expr_177 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x1000041b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x595b10 | 89 |
| expr_179 | ExprNode | (unique, 0x10000413, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x595b10 | 90 |
| expr_181 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | load | 0x595b18 | 91 |
| expr_183 | ExprNode | (unique, 0x100000f7, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_184 | StmtNode | call | 0x595b3c | 92 |
| expr_185 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_186 | StmtNode | assignment | 0x595b3c | 93 |
| expr_187 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x595b3c | 94 |
| expr_189 | ExprNode | (unique, 0x1000042b, 12) (unique, 0x100000f7, 12) | — | — |
| stmt_190 | StmtNode | assignment | 0x595b40 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x40200000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x595b44 | 96 |
| expr_193 | ExprNode | None (ram, 0x595bc0, 1) | — | — |
| stmt_194 | StmtNode | call | 0x595b58 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000123, 8), (const, 0x... | — | — |
| stmt_196 | StmtNode | assignment | 0x595b58 | 98 |
| expr_197 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x595b60 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x595b60 | 100 |
| expr_201 | ExprNode | None (ram, 0x595be4, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x595b64 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x595b64 | 102 |
| expr_205 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x595b64 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x595b68 | 104 |
| expr_209 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x595b68 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000263, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | load | 0x595b74 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x595b74 | 107 |
| expr_215 | ExprNode | (unique, 0x10000273, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x595b74 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x595b78 | 109 |
| expr_219 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x595b78 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x595b84 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x595b88 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x595b8c | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x595b8c | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f3, 8), (unique, 0x100003fb, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x595b8c | 115 |
| expr_231 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000437, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x595b8c | 116 |
| expr_233 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x1000043f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x595b8c | 117 |
| expr_235 | ExprNode | (unique, 0x10000437, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x595b8c | 118 |
| expr_237 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | load | 0x595b94 | 119 |
| expr_239 | ExprNode | (unique, 0x10000103, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_240 | StmtNode | call | 0x595bb8 | 120 |
| expr_241 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_242 | StmtNode | assignment | 0x595bb8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x595bb8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000044f, 12) (unique, 0x10000103, 12) | — | — |
| stmt_246 | StmtNode | assignment | 0x595bbc | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x40a00000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x595bc0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x595bc0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x595bc0 | 126 |
| expr_253 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000029b, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | store | 0x595bc4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | — | — |
| stmt_256 | StmtNode | store | 0x595bc4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x595bc4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x595bc4 | 130 |
| expr_261 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x595bc4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000373, 8) (unique, 0x100002ab, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x595bc4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100002bb, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x595bc4 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000373, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x595bc4 | 134 |
| expr_269 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000383, 8), (const, 0x24, 8) | — | — |
| stmt_270 | StmtNode | store | 0x595bc8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x595bc8 | 136 |
| expr_273 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x595bc8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002cb, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x595bc8 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000393, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | store | 0x595bcc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x595bcc | 140 |
| expr_281 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x595bcc | 141 |
| expr_283 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002db, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x595bcc | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003a3, 8), (const, 0x62, 8) | — | — |
| stmt_286 | StmtNode | call | 0x595bdc | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x1000012b, 8), (register,... | — | — |
| stmt_288 | StmtNode | assignment | 0x595bdc | 144 |
| expr_289 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_290 | StmtNode | store | 0x595be0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | return | 0x595bf8 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | return | 0x595bf8 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | return | 0x595bf8 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x595bf8 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | return | 0x595bf8 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5959e4 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x6, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x6, 2) | inferred |
| 1 | 0x5959ec | if ((register, 0x108, 1)) goto (ram, 0x595a08, 1) |  | (ram, 0x595a08, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5959f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 3 | 0x5959f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 4 | 0x5959f0 | (unique, 0x1000013b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5959f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 6 | 0x5959f8 | if ((register, 0x108, 1)) goto (ram, 0x595a08, 1) |  | (ram, 0x595a08, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5959fc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x5959fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 9 | 0x595a00 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 10 | 0x595a04 | if ((register, 0x108, 1)) goto (ram, 0x595be4, 1) |  | (ram, 0x595be4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x595a08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x595a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 13 | 0x595a0c | (unique, 0x10000173, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x10000173, 8) | (register, 0x4008, 2) | inferred |
| 14 | 0x595a0c | (unique, 0x1000017b, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x1000017b, 8) | (register, 0x4008, 2) | inferred |
| 15 | 0x595a10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x595a10 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 17 | 0x595a10 | (unique, 0x100002eb, 8) = ptradd((unique, 0x1000018b, 8), (unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000018b, 8), (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 18 | 0x595a10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 19 | 0x595a14 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x595a14 | (unique, 0x100002fb, 8) = ptradd((unique, 0x100001a3, 8), (unique, 0x1000017b, 8), (const, 0x10, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001a3, 8), (unique, 0x1000017b, 8), (const, 0x10, 8) | inferred |
| 21 | 0x595a14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 22 | 0x595a18 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x595a1c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x595a1c | if ((unique, 0x31600, 1)) goto (ram, 0x595a30, 1) |  | (ram, 0x595a30, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x595a20 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 26 | 0x595a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x595a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 28 | 0x595a28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x595a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 30 | 0x595a2c | branch((ram, 0x595be4, 1)) |  | (ram, 0x595be4, 1) | inferred |
| 31 | 0x595a34 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x6, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x6, 2) | inferred |
| 32 | 0x595a38 | if ((register, 0x108, 1)) goto (ram, 0x595acc, 1) |  | (ram, 0x595acc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x595a40 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x3, 2) | inferred |
| 34 | 0x595a44 | if ((register, 0x108, 1)) goto (ram, 0x595b48, 1) |  | (ram, 0x595b48, 1), (register, 0x108, 1) | inferred |
| 35 | 0x595a48 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 36 | 0x595a4c | if ((register, 0x108, 1)) goto (ram, 0x595be4, 1) |  | (ram, 0x595be4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x595a54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x595a54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 39 | 0x595a58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x595a58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 41 | 0x595a60 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000113, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000113, 8), (unique, 0x4a500, 2), ... | inferred |
| 42 | 0x595a60 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 43 | 0x595a68 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 44 | 0x595a68 | if ((unique, 0x31500, 1)) goto (ram, 0x595be4, 1) |  | (ram, 0x595be4, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x595a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x595a6c | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x595a6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 48 | 0x595a70 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x595a70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d3, 8), (const, 0x10, 8) | inferred |
| 50 | 0x595a7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x595a7c | (unique, 0x100001e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x595a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e3, 8), (const, 0x18, 8) | inferred |
| 53 | 0x595a80 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x595a80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | inferred |
| 55 | 0x595a8c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 56 | 0x595a90 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x595a94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x595a94 | (unique, 0x3b500, 8) = phi((unique, 0x100003e3, 8), (unique, 0x100003eb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e3, 8), (unique, 0x100003eb, 8) | inferred |
| 59 | 0x595a94 | (unique, 0x100003e3, 8) = copy((unique, 0x1000045b, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000045b, 8) | inferred |
| 60 | 0x595a94 | (unique, 0x100003eb, 8) = copy((unique, 0x10000463, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000463, 8) | inferred |
| 61 | 0x595a94 | (unique, 0x1000045b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x595a94 | (unique, 0x10000463, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000463, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x595a9c | (unique, 0x100000eb, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000eb, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 64 | 0x595ac0 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x1000046b, 8), (unique, 0x10000473, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 65 | 0x595ac0 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x595ac0 | (unique, 0x10000473, 12) = cast((unique, 0x100000eb, 12)) | (unique, 0x10000473, 12) | (unique, 0x100000eb, 12) | inferred |
| 67 | 0x595ac4 | (register, 0x5000, 4) = copy((const, 0x40600000, 4)) | (register, 0x5000, 4) | (const, 0x40600000, 4) | inferred |
| 68 | 0x595ac8 | branch((ram, 0x595bc0, 1)) |  | (ram, 0x595bc0, 1) | inferred |
| 69 | 0x595adc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000011b, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000011b, 8), (const, 0x27, 2), (con... | inferred |
| 70 | 0x595adc | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 71 | 0x595ae4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 72 | 0x595ae4 | if ((unique, 0x31500, 1)) goto (ram, 0x595be4, 1) |  | (ram, 0x595be4, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x595ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x595ae8 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x595ae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 76 | 0x595aec | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x595aec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021b, 8), (const, 0x10, 8) | inferred |
| 78 | 0x595af8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x595af8 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x595af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x18, 8) | inferred |
| 81 | 0x595afc | (unique, 0x1000023b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x595afc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023b, 8), (const, 0x8, 8) | inferred |
| 83 | 0x595b08 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 84 | 0x595b0c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x595b10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x595b10 | (unique, 0x3b500, 8) = phi((unique, 0x10000403, 8), (unique, 0x1000040b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000403, 8), (unique, 0x1000040b, 8) | inferred |
| 87 | 0x595b10 | (unique, 0x10000403, 8) = copy((unique, 0x10000413, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000413, 8) | inferred |
| 88 | 0x595b10 | (unique, 0x1000040b, 8) = copy((unique, 0x1000041b, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1000041b, 8) | inferred |
| 89 | 0x595b10 | (unique, 0x10000413, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000413, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x595b10 | (unique, 0x1000041b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041b, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x595b18 | (unique, 0x100000f7, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f7, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 92 | 0x595b3c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x10000423, 8), (unique, 0x1000042b, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 93 | 0x595b3c | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x595b3c | (unique, 0x1000042b, 12) = cast((unique, 0x100000f7, 12)) | (unique, 0x1000042b, 12) | (unique, 0x100000f7, 12) | inferred |
| 95 | 0x595b40 | (register, 0x5000, 4) = copy((const, 0x40200000, 4)) | (register, 0x5000, 4) | (const, 0x40200000, 4) | inferred |
| 96 | 0x595b44 | branch((ram, 0x595bc0, 1)) |  | (ram, 0x595bc0, 1) | inferred |
| 97 | 0x595b58 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000123, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000123, 8), (const, 0x8a, 2), (con... | inferred |
| 98 | 0x595b58 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 99 | 0x595b60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 100 | 0x595b60 | if ((unique, 0x31500, 1)) goto (ram, 0x595be4, 1) |  | (ram, 0x595be4, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x595b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x595b64 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x595b64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 104 | 0x595b68 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x595b68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000263, 8), (const, 0x10, 8) | inferred |
| 106 | 0x595b74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x595b74 | (unique, 0x10000273, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x595b74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x18, 8) | inferred |
| 109 | 0x595b78 | (unique, 0x10000283, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x595b78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 111 | 0x595b84 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 112 | 0x595b88 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x595b8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x595b8c | (unique, 0x3b500, 8) = phi((unique, 0x100003f3, 8), (unique, 0x100003fb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f3, 8), (unique, 0x100003fb, 8) | inferred |
| 115 | 0x595b8c | (unique, 0x100003f3, 8) = copy((unique, 0x10000437, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000437, 8) | inferred |
| 116 | 0x595b8c | (unique, 0x100003fb, 8) = copy((unique, 0x1000043f, 8)) | (unique, 0x100003fb, 8) | (unique, 0x1000043f, 8) | inferred |
| 117 | 0x595b8c | (unique, 0x10000437, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000437, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x595b8c | (unique, 0x1000043f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043f, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x595b94 | (unique, 0x10000103, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000103, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 120 | 0x595bb8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x10000447, 8), (unique, 0x1000044f, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 121 | 0x595bb8 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x595bb8 | (unique, 0x1000044f, 12) = cast((unique, 0x10000103, 12)) | (unique, 0x1000044f, 12) | (unique, 0x10000103, 12) | inferred |
| 123 | 0x595bbc | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 124 | 0x595bc0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x595bc0 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x595bc0 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x1000029b, 8), (const, 0x10, 8) | inferred |
| 127 | 0x595bc4 | *((unique, 0xef00, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | exact |
| 128 | 0x595bc4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 129 | 0x595bc4 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x595bc4 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x595bc4 | (unique, 0x10000373, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x10, 8)) | (unique, 0x10000373, 8) | (unique, 0x100002ab, 8), (const, 0x10, 8) | inferred |
| 132 | 0x595bc4 | (unique, 0x10000383, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x10, 8)) | (unique, 0x10000383, 8) | (unique, 0x100002bb, 8), (const, 0x10, 8) | inferred |
| 133 | 0x595bc4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000373, 8), (const, 0x20, 8) | inferred |
| 134 | 0x595bc4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x10000383, 8), (const, 0x24, 8) | inferred |
| 135 | 0x595bc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 136 | 0x595bc8 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x595bc8 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x10, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002cb, 8), (const, 0x10, 8) | inferred |
| 138 | 0x595bc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000393, 8), (const, 0x28, 8) | inferred |
| 139 | 0x595bcc | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 140 | 0x595bcc | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x595bcc | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x10, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100002db, 8), (const, 0x10, 8) | inferred |
| 142 | 0x595bcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a3, 8), (const, 0x62, 8) | inferred |
| 143 | 0x595bdc | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x1000012b, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x1000012b, 8), (register, 0x40b0, 8) | inferred |
| 144 | 0x595bdc | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 145 | 0x595be0 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 146 | 0x595bf8 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x595bf8 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x595bf8 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x595bf8 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x595bf8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5959bc\n0x5959ec"]
    BB1["Block 1\n0x5959f0\n0x5959f8"]
    BB2["Block 2\n0x5959fc\n0x595a04"]
    BB3["Block 3\n0x595a08\n0x595a1c"]
    BB4["Block 4\n0x595a30\n0x595a38"]
    BB5["Block 5\n0x595acc\n0x595ae4"]
    BB6["Block 6\n0x595be4\n0x595bf8"]
    BB7["Block 7\n0x595ae8\n0x595b10"]
    BB8["Block 8\n0x595b10\n0x595b10"]
    BB9["Block 9\n0x595b10\n0x595b44"]
    BB10["Block 10\n0x595a3c\n0x595a44"]
    BB11["Block 11\n0x595b48\n0x595b60"]
    BB12["Block 12\n0x595be4\n0x595bf8"]
    BB13["Block 13\n0x595b64\n0x595b8c"]
    BB14["Block 14\n0x595b8c\n0x595b8c"]
    BB15["Block 15\n0x595b8c\n0x595bbc"]
    BB16["Block 16\n0x595a48\n0x595a4c"]
    BB17["Block 17\n0x595be4\n0x595bf8"]
    BB18["Block 18\n0x595a50\n0x595a68"]
    BB19["Block 19\n0x595be4\n0x595bf8"]
    BB20["Block 20\n0x595a6c\n0x595a94"]
    BB21["Block 21\n0x595a94\n0x595a94"]
    BB22["Block 22\n0x595a94\n0x595ac8"]
    BB23["Block 23\n0x595bc0\n0x595be0"]
    BB24["Block 24\n0x595a20\n0x595a2c"]
    BB25["Block 25\n0x595be4\n0x595bf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5959bc | 0x5959ec | 0 | 2 |
| 1 | 0x5959f0 | 0x5959f8 | 1 | 2 |
| 2 | 0x5959fc | 0x595a04 | 1 | 2 |
| 3 | 0x595a08 | 0x595a1c | 3 | 2 |
| 4 | 0x595a30 | 0x595a38 | 1 | 2 |
| 5 | 0x595acc | 0x595ae4 | 1 | 2 |
| 6 | 0x595be4 | 0x595bf8 | 1 | 0 |
| 7 | 0x595ae8 | 0x595b10 | 1 | 2 |
| 8 | 0x595b10 | 0x595b10 | 1 | 1 |
| 9 | 0x595b10 | 0x595b44 | 2 | 1 |
| 10 | 0x595a3c | 0x595a44 | 1 | 2 |
| 11 | 0x595b48 | 0x595b60 | 1 | 2 |
| 12 | 0x595be4 | 0x595bf8 | 1 | 0 |
| 13 | 0x595b64 | 0x595b8c | 1 | 2 |
| 14 | 0x595b8c | 0x595b8c | 1 | 1 |
| 15 | 0x595b8c | 0x595bbc | 2 | 1 |
| 16 | 0x595a48 | 0x595a4c | 1 | 2 |
| 17 | 0x595be4 | 0x595bf8 | 1 | 0 |
| 18 | 0x595a50 | 0x595a68 | 1 | 2 |
| 19 | 0x595be4 | 0x595bf8 | 1 | 0 |
| 20 | 0x595a6c | 0x595a94 | 1 | 2 |
| 21 | 0x595a94 | 0x595a94 | 1 | 1 |
| 22 | 0x595a94 | 0x595ac8 | 2 | 1 |
| 23 | 0x595bc0 | 0x595be0 | 3 | 1 |
| 24 | 0x595a20 | 0x595a2c | 1 | 1 |
| 25 | 0x595be4 | 0x595bf8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5959bc\n0x5959ef"]
    BB1["Block 1\n0x5959f0\n0x5959fb"]
    BB2["Block 2\n0x5959fc\n0x595a07"]
    BB3["Block 3\n0x595a08\n0x595a1f"]
    BB4["Block 4\n0x595a20\n0x595a2f"]
    BB5["Block 5\n0x595a30\n0x595a3b"]
    BB6["Block 6\n0x595a3c\n0x595a47"]
    BB7["Block 7\n0x595a48\n0x595a4f"]
    BB8["Block 8\n0x595a50\n0x595a6b"]
    BB9["Block 9\n0x595a6c\n0x595acb"]
    BB10["Block 10\n0x595acc\n0x595ae7"]
    BB11["Block 11\n0x595ae8\n0x595b47"]
    BB12["Block 12\n0x595b48\n0x595b63"]
    BB13["Block 13\n0x595b64\n0x595bbf"]
    BB14["Block 14\n0x595bc0\n0x595be3"]
    BB15["Block 15\n0x595be4\n0x595bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5959bc | 0x5959ef | 13 |
| 1 | 0x5959f0 | 0x5959fb | 3 |
| 2 | 0x5959fc | 0x595a07 | 3 |
| 3 | 0x595a08 | 0x595a1f | 6 |
| 4 | 0x595a20 | 0x595a2f | 4 |
| 5 | 0x595a30 | 0x595a3b | 3 |
| 6 | 0x595a3c | 0x595a47 | 3 |
| 7 | 0x595a48 | 0x595a4f | 2 |
| 8 | 0x595a50 | 0x595a6b | 7 |
| 9 | 0x595a6c | 0x595acb | 24 |
| 10 | 0x595acc | 0x595ae7 | 7 |
| 11 | 0x595ae8 | 0x595b47 | 24 |
| 12 | 0x595b48 | 0x595b63 | 7 |
| 13 | 0x595b64 | 0x595bbf | 23 |
| 14 | 0x595bc0 | 0x595be3 | 9 |
| 15 | 0x595be4 | 0x595bfb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 10 |
| 10 | 11 |
| 11 | 13 |
| 10 | 16 |
| 16 | 18 |
| 18 | 20 |
| 3 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundType | typedef Int16 sword |
| parameter | SoundID | typedef Int16 sword |
| parameter | SlotID | typedef Int16 sword |
| parameter | Volume | float |
| parameter | Frequency | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateBoatSound["UpdateBoatSound"]
    ProcessBoatMovingOverWater_caller["ProcessBoatMovingOverWater"]
    ProcessBoatMovingOverWater_caller --> UpdateBoatSound
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> UpdateBoatSound
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> UpdateBoatSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    UpdateBoatSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    UpdateBoatSound -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    UpdateBoatSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    UpdateBoatSound -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    UpdateBoatSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    UpdateBoatSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    UpdateBoatSound -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBoatMovingOverWater` | `CAEVehicleAudioEntity` | `0x58bd30` |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595a60` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595ac0` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595adc` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595b3c` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595b58` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595bb8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x595bdc` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877328` | — | — | INDIRECTION | No | Yes |
| `0x8caaa0` | — | — | DATA | No | Yes |
| `0x58bba0` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bbdc` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bbfc` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58be0c` | CAEVehicleAudioEntity::ProcessBoatMovingOverWater | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b37c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
