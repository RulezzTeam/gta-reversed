# Function: `UpdateGenericVehicleSound`

> **Qualified Name:** `CAEVehicleAudioEntity::UpdateGenericVehicleSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596cb4` |
| **Signature** | `void UpdateGenericVehicleSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 BankID, Int16 SoundID, float fFrequency, float fVolume, float fRollOff)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x596cb4` .. `0x596dbf` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:10348
DWARF DIE: 91e1a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateGenericVehicleSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 BankID, Int16 SoundID, float fFrequency, float fVolume, float fRollOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596cb4
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void UpdateGenericVehicleSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 BankID, Int16 SoundID, float fFrequency, float fVolume, float fRollOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CAESound * * | CAESound
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:10348
   DWARF DIE: 91e1a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateGenericVehicleSound(CAEVehicleAudioEntity * this, Int16
   SoundType, Int16 SlotID, Int16 BankID, Int16 SoundID, float fFrequency, float fVolume, float
   fRollOff) */

void __thiscall
CAEVehicleAudioEntity::UpdateGenericVehicleSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,Int16 SlotID,Int16 BankID,Int16 SoundID,
          float fFrequency,float fVolume,float fRollOff)

{
  CAESound **ppCVar1;
  RwV3d *pRVar2;
  Bool8 BVar3;
  CAESound *pCVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  float Volume;
  
  pCVar4 = this->m_EngineSounds[SoundType].SoundPtr;
  Volume = this->m_fEventVolume + fVolume;
  ppCVar1 = &this->m_EngineSounds[SoundType].SoundPtr;
  if (pCVar4 == (CAESound *)0x0) {
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,BankID,SlotID);
    if (BVar3 != '\0') {
      pCVar5 = (this->super_CAEAudioEntity).m_pGameEntity;
      pCVar4 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
      pRVar2 = (RwV3d *)&(pCVar5->super_CPlaceable).m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar6->tx;
      }
      CAESound::Initialise
                (pCVar4,SlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar2,Volume,1.0,1.0,
                 1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = Volume;
      (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = fRollOff;
      (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = fFrequency;
      (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
      pCVar4 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar4);
      *ppCVar1 = pCVar4;
    }
  }
  else {
    pCVar4->m_EmittedVolume = Volume;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
    (*ppCVar1)->m_RelativeFrequency = fFrequency;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596cd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x596cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x596cdc` | **INT_SEXT** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x596cdc` | **INT_SEXT** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x596ce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x596ce0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x596ce0` | **PTRADD** | `(unique, 0x10000169, 8)` | `(unique, 0x100000b9, 8), (unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x596ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x596cf0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 9 | `0x596cf4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x596cf4` | **PTRADD** | `(unique, 0x10000179, 8)` | `(unique, 0x100000d1, 8), (unique, 0x100000a9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x596cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x596cf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x596cf8` | **CBRANCH** | `` | `(ram, 0x596d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x596cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 15 | `0x596cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x596d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 17 | `0x596d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x596d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x596d08` | **BRANCH** | `` | `(ram, 0x596da4, 1)` | Unconditional jump to target address |
| 20 | `0x596d1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000069, 8), (register, 0x4018, 2), (...` | Direct function call |
| 21 | `0x596d1c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x596d24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x596d24` | **CBRANCH** | `` | `(ram, 0x596da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x596d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x596d28` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x596d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x596d2c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x596d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x596d38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x596d38` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x596d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x596d3c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x596d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x596d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x596d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x596d50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x596d50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000219, 8), (unique, 0x10000221, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x596d50` | **COPY** | `(unique, 0x10000219, 8)` | `(unique, 0x10000229, 8)` | Direct copy/assignment of a value |
| 39 | `0x596d50` | **COPY** | `(unique, 0x10000221, 8)` | `(unique, 0x10000231, 8)` | Direct copy/assignment of a value |
| 40 | `0x596d50` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x596d50` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x596d58` | **LOAD** | `(unique, 0x1000005b, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 43 | `0x596d7c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 44 | `0x596d7c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x596d7c` | **CAST** | `(unique, 0x10000241, 12)` | `(unique, 0x1000005b, 12)` | Type cast without changing bit representation |
| 46 | `0x596d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5140, 4)` | Store value to memory address |
| 47 | `0x596d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 48 | `0x596d84` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x596d84` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x596d84` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000129, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x596d84` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000139, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x596d84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x596d84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001b9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x596d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x596d88` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x596d88` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x596d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x596d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 59 | `0x596d8c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x596d8c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000159, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x596d8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d9, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x596d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000071, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x596d9c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x596da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 65 | `0x596dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Volume | (register, 0x5140, 4) | ? | — | 61 | 222 | 161 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 152 | 687 | 535 |
| SoundType | (register, 0x4008, 2) | ? | — | 671 | 672 | 1 |
| BankID | (register, 0x4018, 2) | ? | — | 126 | 126 | 0 |
| SlotID | (register, 0x4010, 2) | ? | — | 126 | 219 | 93 |
| fFrequency | (register, 0x5000, 4) | ? | — | 80 | 226 | 146 |
| SoundID | (register, 0x4020, 2) | ? | — | 219 | 219 | 0 |
| fRollOff | (register, 0x5040, 4) | ? | — | 224 | 224 | 0 |
| fVolume | (register, 0x5020, 4) | ? | — | 61 | 61 | 0 |
| this | (register, 0x4000, 8) | ? | — | 666 | 722 | 56 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 78 | 699 | 621 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 132 | 685 | 553 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 219 | 701 | 482 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 235 | 237 | 2 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 55 | 712 | 657 |
| BVar3 | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 280 | 621 | 341 |
| pRVar2 | (unique, 0x10000219, 8) | ? | — | 280 | 718 | 438 |
| pRVar2 | (unique, 0x10000221, 8) | ? | — | 280 | 719 | 439 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundType | typedef Int16 sword | 1 |
| BankID | typedef Int16 sword | 1 |
| SlotID | typedef Int16 sword | 1 |
| fFrequency | float | 1 |
| SoundID | typedef Int16 sword | 1 |
| fRollOff | float | 1 |
| fVolume | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x596d50 | LOAD@0x596d58 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 49

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596cb4 | — |
| block_1 | BlockNode | B1 | 0x596d0c | — |
| block_2 | BlockNode | B2 | 0x596d28 | — |
| block_3 | BlockNode | B3 | 0x596d50 | — |
| block_4 | BlockNode | B4 | 0x596d50 | — |
| block_5 | BlockNode | B5 | 0x596cfc | — |
| block_6 | BlockNode | B6 | 0x596da4 | — |
| stmt_0 | StmtNode | load | 0x596cd8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x596cd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x596cdc | 2 |
| expr_5 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x596cdc | 3 |
| expr_7 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | load | 0x596ce0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x596ce0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x596ce0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000b9, 8), (unique, 0x100000a1, 8), (co... | — | — |
| stmt_14 | StmtNode | assignment | 0x596ce0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x596cf0 | 8 |
| expr_17 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x596cf4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x596cf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000d1, 8), (unique, 0x100000a9, 8), (co... | — | — |
| stmt_22 | StmtNode | assignment | 0x596cf4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x596cf8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x596cf8 | 13 |
| expr_27 | ExprNode | None (ram, 0x596d0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | store | 0x596cfc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x596cfc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x596d00 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | store | 0x596d04 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x596d04 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x596d08 | 19 |
| expr_39 | ExprNode | None (ram, 0x596da4, 1) | — | — |
| stmt_40 | StmtNode | call | 0x596d1c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000069, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x596d1c | 21 |
| expr_43 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x596d24 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x596d24 | 23 |
| expr_47 | ExprNode | None (ram, 0x596da4, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x596d28 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x596d28 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x596d28 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x596d2c | 27 |
| expr_55 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x596d2c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x596d38 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x596d38 | 30 |
| expr_61 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x596d38 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x596d3c | 32 |
| expr_65 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x596d3c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x596d48 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x596d4c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x596d50 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x596d50 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000219, 8), (unique, 0x10000221, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x596d50 | 38 |
| expr_77 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000229, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x596d50 | 39 |
| expr_79 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000231, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x596d50 | 40 |
| expr_81 | ExprNode | (unique, 0x10000229, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x596d50 | 41 |
| expr_83 | ExprNode | (unique, 0x10000231, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x596d58 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005b, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_86 | StmtNode | call | 0x596d7c | 43 |
| expr_87 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_88 | StmtNode | assignment | 0x596d7c | 44 |
| expr_89 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x596d7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000241, 12) (unique, 0x1000005b, 12) | — | — |
| stmt_92 | StmtNode | store | 0x596d84 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5140, 4) | — | — |
| stmt_94 | StmtNode | store | 0x596d84 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x596d84 | 48 |
| expr_97 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x596d84 | 49 |
| expr_99 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x596d84 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000129, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x596d84 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000139, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x596d84 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a9, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x596d84 | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001b9, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | store | 0x596d88 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x596d88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x596d88 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000149, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x596d88 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | store | 0x596d8c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x596d8c | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x596d8c | 60 |
| expr_121 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000159, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x596d8c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d9, 8), (const, 0x62, 8) | — | — |
| stmt_124 | StmtNode | call | 0x596d9c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000071, 8), (unique, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x596d9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_128 | StmtNode | store | 0x596da0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x596dbc | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596cd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x596cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 2 | 0x596cdc | (unique, 0x100000a1, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100000a1, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x596cdc | (unique, 0x100000a9, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100000a9, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x596ce0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x596ce0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 6 | 0x596ce0 | (unique, 0x10000169, 8) = ptradd((unique, 0x100000b9, 8), (unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000b9, 8), (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x596ce0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 8 | 0x596cf0 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x596cf4 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 10 | 0x596cf4 | (unique, 0x10000179, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0x100000a9, 8), (const, 0x10, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000d1, 8), (unique, 0x100000a9, 8), (const, 0x10, 8) | inferred |
| 11 | 0x596cf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 12 | 0x596cf8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x596cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x596d0c, 1) |  | (ram, 0x596d0c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x596cfc | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 15 | 0x596cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 16 | 0x596d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 17 | 0x596d04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x596d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 19 | 0x596d08 | branch((ram, 0x596da4, 1)) |  | (ram, 0x596da4, 1) | inferred |
| 20 | 0x596d1c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000069, 8), (register, 0x4018, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000069, 8), (register, 0x4018, 2),... | inferred |
| 21 | 0x596d1c | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 22 | 0x596d24 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x596d24 | if ((unique, 0x31500, 1)) goto (ram, 0x596da4, 1) |  | (ram, 0x596da4, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x596d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x596d28 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x596d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x596d2c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x596d2c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x596d38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x596d38 | (unique, 0x10000101, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x596d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x18, 8) | inferred |
| 32 | 0x596d3c | (unique, 0x10000111, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x596d3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 34 | 0x596d48 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 35 | 0x596d4c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x596d50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x596d50 | (unique, 0x3b500, 8) = phi((unique, 0x10000219, 8), (unique, 0x10000221, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000219, 8), (unique, 0x10000221, 8) | inferred |
| 38 | 0x596d50 | (unique, 0x10000219, 8) = copy((unique, 0x10000229, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000229, 8) | inferred |
| 39 | 0x596d50 | (unique, 0x10000221, 8) = copy((unique, 0x10000231, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000231, 8) | inferred |
| 40 | 0x596d50 | (unique, 0x10000229, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000229, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x596d50 | (unique, 0x10000231, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000231, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x596d58 | (unique, 0x1000005b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000005b, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 43 | 0x596d7c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4020, 2), (unique, 0x10000239, 8), (unique, 0x10000241, 12), (register, 0x5140, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 44 | 0x596d7c | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x596d7c | (unique, 0x10000241, 12) = cast((unique, 0x1000005b, 12)) | (unique, 0x10000241, 12) | (unique, 0x1000005b, 12) | inferred |
| 46 | 0x596d84 | *((unique, 0xef00, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5140, 4) | exact |
| 47 | 0x596d84 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 48 | 0x596d84 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x596d84 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x596d84 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x10, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000129, 8), (const, 0x10, 8) | inferred |
| 51 | 0x596d84 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000139, 8), (const, 0x10, 8) | inferred |
| 52 | 0x596d84 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a9, 8), (const, 0x20, 8) | inferred |
| 53 | 0x596d84 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x100001b9, 8), (const, 0x24, 8) | inferred |
| 54 | 0x596d88 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 55 | 0x596d88 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x596d88 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000149, 8), (const, 0x10, 8) | inferred |
| 57 | 0x596d88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0x28, 8) | inferred |
| 58 | 0x596d8c | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 59 | 0x596d8c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x596d8c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x10, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000159, 8), (const, 0x10, 8) | inferred |
| 61 | 0x596d8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d9, 8), (const, 0x62, 8) | inferred |
| 62 | 0x596d9c | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000071, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000071, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x596d9c | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 64 | 0x596da0 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 65 | 0x596dbc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x596cb4\n0x596cf8"]
    BB1["Block 1\n0x596d0c\n0x596d24"]
    BB2["Block 2\n0x596d28\n0x596d50"]
    BB3["Block 3\n0x596d50\n0x596d50"]
    BB4["Block 4\n0x596d50\n0x596da0"]
    BB5["Block 5\n0x596cfc\n0x596d08"]
    BB6["Block 6\n0x596da4\n0x596dbc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596cb4 | 0x596cf8 | 0 | 2 |
| 1 | 0x596d0c | 0x596d24 | 1 | 2 |
| 2 | 0x596d28 | 0x596d50 | 1 | 2 |
| 3 | 0x596d50 | 0x596d50 | 1 | 1 |
| 4 | 0x596d50 | 0x596da0 | 2 | 1 |
| 5 | 0x596cfc | 0x596d08 | 1 | 1 |
| 6 | 0x596da4 | 0x596dbc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x596cb4\n0x596cfb"]
    BB1["Block 1\n0x596cfc\n0x596d0b"]
    BB2["Block 2\n0x596d0c\n0x596d27"]
    BB3["Block 3\n0x596d28\n0x596da3"]
    BB4["Block 4\n0x596da4\n0x596dbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596cb4 | 0x596cfb | 18 |
| 1 | 0x596cfc | 0x596d0b | 4 |
| 2 | 0x596d0c | 0x596d27 | 7 |
| 3 | 0x596d28 | 0x596da3 | 31 |
| 4 | 0x596da4 | 0x596dbf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundType | typedef Int16 sword |
| parameter | BankID | typedef Int16 sword |
| parameter | SlotID | typedef Int16 sword |
| parameter | fFrequency | float |
| parameter | SoundID | typedef Int16 sword |
| parameter | fRollOff | float |
| parameter | fVolume | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateGenericVehicleSound["UpdateGenericVehicleSound"]
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> UpdateGenericVehicleSound
    ProcessDummyGolfCart_caller["ProcessDummyGolfCart"]
    ProcessDummyGolfCart_caller --> UpdateGenericVehicleSound
    ProcessDummyRCCar_caller["ProcessDummyRCCar"]
    ProcessDummyRCCar_caller --> UpdateGenericVehicleSound
    ProcessMovingParts_caller["ProcessMovingParts"]
    ProcessMovingParts_caller --> UpdateGenericVehicleSound
    ProcessNitro_caller["ProcessNitro"]
    ProcessNitro_caller --> UpdateGenericVehicleSound
    ProcessPlayerCombine_caller["ProcessPlayerCombine"]
    ProcessPlayerCombine_caller --> UpdateGenericVehicleSound
    ProcessEngineDamage_caller["ProcessEngineDamage"]
    ProcessEngineDamage_caller --> UpdateGenericVehicleSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    UpdateGenericVehicleSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    UpdateGenericVehicleSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    UpdateGenericVehicleSound -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` |
| `ProcessDummyRCCar` | `CAEVehicleAudioEntity` | `0x596188` |
| `ProcessMovingParts` | `CAEVehicleAudioEntity` | `0x58f560` |
| `ProcessNitro` | `CAEVehicleAudioEntity` | `0x58f87c` |
| `ProcessPlayerCombine` | `CAEVehicleAudioEntity` | `0x58fa34` |
| `ProcessEngineDamage` | `CAEVehicleAudioEntity` | `0x58e958` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x596d1c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x596d7c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x596d9c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877368` | — | — | INDIRECTION | No | Yes |
| `0x8cac10` | — | — | DATA | No | Yes |
| `0x58ea58` | CAEVehicleAudioEntity::ProcessEngineDamage | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fa00` | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fa24` | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596398` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596a34` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb64` | CAEVehicleAudioEntity::ProcessEngineDamage | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f768` | CAEVehicleAudioEntity::ProcessMovingParts | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fafc` | CAEVehicleAudioEntity::ProcessPlayerCombine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596cb0` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::UpdateGenericVehicleSound | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
