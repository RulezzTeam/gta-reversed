# Function: `TurnOnJetPack`

> **Qualified Name:** `CAEPedAudioEntity::TurnOnJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57537c` |
| **Signature** | `void TurnOnJetPack(CAEPedAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x57537c` .. `0x57554b` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1645
DWARF DIE: 8b3428
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TurnOnJetPack(CAEPedAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57537c
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void TurnOnJetPack(CAEPedAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CPed * | CPed
 * TYPE: CAESound * | CAESound
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:1645
   DWARF DIE: 8b3428
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TurnOnJetPack(CAEPedAudioEntity * this) */

void __thiscall CAEPedAudioEntity::TurnOnJetPack(CAEPedAudioEntity *this)

{
  RwV3d *pRVar1;
  CAESound *pCVar2;
  CAESound *pCVar3;
  CPed *pCVar4;
  CMatrix *pCVar5;
  
  pCVar4 = this->m_pParentPed;
  if ((((pCVar4 != (CPed *)0x0) && (this->m_bJetPackOn == '\0')) &&
      (this->m_pJetPackGasSound == (CAESound *)0x0)) &&
     ((this->m_pJetPackThrustSound == (CAESound *)0x0 &&
      (this->m_pJetPackRoarSound == (CAESound *)0x0)))) {
    this->m_bJetPackOn = '\x01';
    pCVar3 = &(this->super_CAEAudioEntity).ScratchSound;
    this->m_fCurrentJetPackRoarVolume = 2.0;
    this->m_fCurrentJetPackRoarFrequency = 0.4;
    this->m_fCurrentJetPackThrustVolume = -100.0;
    this->m_fCurrentJetPackGasVolume = -100.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar5->tx;
    }
    CAESound::Initialise
              (pCVar3,0x13,0x1a,&this->super_CAEAudioEntity,(CVector)*pRVar1,-100.0,1.0,1.0,1.0,'\0'
               ,0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.0;
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar3);
    this->m_pJetPackThrustSound = pCVar2;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar5->tx;
    }
    CAESound::Initialise
              (pCVar3,5,10,&this->super_CAEAudioEntity,(CVector)*pRVar1,-100.0,1.0,1.0,1.0,'\0',0,
               0.0,0);
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.0;
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar3);
    this->m_pJetPackGasSound = pCVar2;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar5->tx;
    }
    CAESound::Initialise
              (pCVar3,0,0,&this->super_CAEAudioEntity,(CVector)*pRVar1,-100.0,1.0,1.0,1.0,'\0',0,0.0
               ,0);
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.0;
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    pCVar3 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar3);
    this->m_pJetPackRoarSound = pCVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x575398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57539c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x57539c` | **CBRANCH** | `` | `(ram, 0x575534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5753a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5753a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5753a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5753a4` | **CBRANCH** | `` | `(ram, 0x575534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5753a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5753a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5753ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5753ac` | **CBRANCH** | `` | `(ram, 0x575534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5753b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5753b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5753b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5753b4` | **CBRANCH** | `` | `(ram, 0x575534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5753b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5753b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5753bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x5753bc` | **CBRANCH** | `` | `(ram, 0x575534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5753cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x5753cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5753d0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5753d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5753d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 25 | `0x5753d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 26 | `0x5753d4` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5753d4` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5753d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x3ecccccd, 4)` | Store value to memory address |
| 29 | `0x5753d4` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5753d4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5753d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 32 | `0x5753d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5753d8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5753d8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5753d8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5753d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000302, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5753dc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5753dc` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5753dc` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5753dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000312, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5753e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5753ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x5753f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5753f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000402, 8), (unique, 0x1000040a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5753f0` | **COPY** | `(unique, 0x10000402, 8)` | `(unique, 0x10000412, 8)` | Direct copy/assignment of a value |
| 46 | `0x5753f0` | **COPY** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000041a, 8)` | Direct copy/assignment of a value |
| 47 | `0x5753f0` | **CAST** | `(unique, 0x10000412, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x5753f0` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x5753f8` | **LOAD** | `(unique, 0x100000a6, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 50 | `0x575430` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const, 0...` | Direct function call |
| 51 | `0x575430` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x575430` | **CAST** | `(unique, 0x1000042a, 12)` | `(unique, 0x100000a6, 12)` | Type cast without changing bit representation |
| 53 | `0x57543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 54 | `0x57543c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57543c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x10000162, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57543c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x575440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 58 | `0x575440` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x575440` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000172, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x575440` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000272, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x575454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100000d2, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x575454` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x575458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x575458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x57545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x57545c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x575468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x575468` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x575468` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x575468` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x575468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000332, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x57546c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x57546c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x57546c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x57546c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x575478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57547c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x575480` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x575480` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f2, 8), (unique, 0x100003fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x575480` | **COPY** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000436, 8)` | Direct copy/assignment of a value |
| 81 | `0x575480` | **COPY** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000043e, 8)` | Direct copy/assignment of a value |
| 82 | `0x575480` | **CAST** | `(unique, 0x10000436, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x575480` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x575488` | **LOAD** | `(unique, 0x100000b2, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 85 | `0x5754ac` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 86 | `0x5754ac` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x5754ac` | **CAST** | `(unique, 0x1000044e, 12)` | `(unique, 0x100000b2, 12)` | Type cast without changing bit representation |
| 88 | `0x5754b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 89 | `0x5754b8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5754b8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5754b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5754bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 93 | `0x5754bc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5754bc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5754bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b2, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5754c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100000da, 8), (unique, 0x23700, 8)` | Direct function call |
| 97 | `0x5754c0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5754c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x5754c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5754c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 101 | `0x5754c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5754d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x5754d4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5754d4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5754d4` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5754d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000362, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5754d8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5754d8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5754d8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5754d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000372, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5754e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5754e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x5754ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5754ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e2, 8), (unique, 0x100003ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5754ec` | **COPY** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000045a, 8)` | Direct copy/assignment of a value |
| 116 | `0x5754ec` | **COPY** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000462, 8)` | Direct copy/assignment of a value |
| 117 | `0x5754ec` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x5754ec` | **CAST** | `(unique, 0x10000462, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x5754f4` | **LOAD** | `(unique, 0x100000be, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 120 | `0x575518` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 121 | `0x575518` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x575518` | **CAST** | `(unique, 0x10000472, 12)` | `(unique, 0x100000be, 12)` | Type cast without changing bit representation |
| 123 | `0x575524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 124 | `0x575524` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x575524` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000212, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x575524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x575528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 128 | `0x575528` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x575528` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000222, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x575528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f2, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x57552c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100000e2, 8), (unique, 0x23700, 8)` | Direct function call |
| 132 | `0x57552c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x575530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 134 | `0x575530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x575548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 33 | 1110 | 1077 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 160 | 1140 | 980 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 360 | 362 | 2 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 72 | 1112 | 1040 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 184 | 1123 | 939 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 280 | 1134 | 854 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 176 | 180 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 267 | 271 | 4 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 474 | 1021 | 547 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 473 | 1022 | 549 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 471 | 1023 | 552 |
| pRVar1 | (unique, 0x100003e2, 8) | ? | — | 471 | 1195 | 724 |
| pRVar1 | (unique, 0x100003ea, 8) | ? | — | 471 | 1196 | 725 |
| pRVar1 | (unique, 0x100003f2, 8) | ? | — | 473 | 1197 | 724 |
| pRVar1 | (unique, 0x100003fa, 8) | ? | — | 473 | 1198 | 725 |
| pRVar1 | (unique, 0x10000402, 8) | ? | — | 474 | 1199 | 725 |
| pRVar1 | (unique, 0x1000040a, 8) | ? | — | 474 | 1200 | 726 |
| this | (register, 0x4000, 8) | ? | — | 1098 | 1211 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x5753f0 | LOAD@0x5753f8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x575480 | LOAD@0x575488 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5754ec | LOAD@0x5754f4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 69

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57537c | — |
| block_1 | BlockNode | B1 | 0x5753a0 | — |
| block_2 | BlockNode | B2 | 0x5753a8 | — |
| block_3 | BlockNode | B3 | 0x5753b0 | — |
| block_4 | BlockNode | B4 | 0x5753b8 | — |
| block_5 | BlockNode | B5 | 0x5753c0 | — |
| block_6 | BlockNode | B6 | 0x5753f0 | — |
| block_7 | BlockNode | B7 | 0x5753f0 | — |
| block_8 | BlockNode | B8 | 0x575480 | — |
| block_9 | BlockNode | B9 | 0x575480 | — |
| block_10 | BlockNode | B10 | 0x5754ec | — |
| block_11 | BlockNode | B11 | 0x5754ec | — |
| block_12 | BlockNode | B12 | 0x575534 | — |
| stmt_0 | StmtNode | load | 0x575398 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x575398 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57539c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x57539c | 3 |
| expr_7 | ExprNode | None (ram, 0x575534, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5753a0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5753a0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5753a4 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5753a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x575534, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5753a8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5753a8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5753ac | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5753ac | 11 |
| expr_23 | ExprNode | None (ram, 0x575534, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5753b0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5753b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5753b4 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5753b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x575534, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5753b8 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5753b8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5753bc | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5753bc | 19 |
| expr_39 | ExprNode | None (ram, 0x575534, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5753cc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5753cc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5753d0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5753d0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011a, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5753d4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x40000000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5753d4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5753d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5753d4 | 27 |
| expr_55 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5753d4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x3ecccccd, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5753d4 | 29 |
| expr_59 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5753d4 | 30 |
| expr_61 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5753d4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5753d8 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5753d8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5753d8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5753d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5753d8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000302, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5753dc | 37 |
| expr_75 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5753dc | 38 |
| expr_77 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5753dc | 39 |
| expr_79 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5753dc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000312, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5753e8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5753ec | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5753f0 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5753f0 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000402, 8), (unique, 0x1000040a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5753f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000412, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5753f0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000041a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5753f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000412, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5753f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5753f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a6, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | call | 0x575430 | 50 |
| expr_101 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const, 0x1a... | — | — |
| stmt_102 | StmtNode | assignment | 0x575430 | 51 |
| expr_103 | ExprNode | (unique, 0x10000422, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x575430 | 52 |
| expr_105 | ExprNode | (unique, 0x1000042a, 12) (unique, 0x100000a6, 12) | — | — |
| stmt_106 | StmtNode | store | 0x57543c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57543c | 54 |
| expr_109 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57543c | 55 |
| expr_111 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000162, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57543c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | store | 0x575440 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x575440 | 58 |
| expr_117 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x575440 | 59 |
| expr_119 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000172, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x575440 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000272, 8), (const, 0x62, 8) | — | — |
| stmt_122 | StmtNode | call | 0x575454 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x100000d2, 8), (unique, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x575454 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_126 | StmtNode | load | 0x575458 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x575458 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x57545c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57545c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x575468 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x575468 | 68 |
| expr_137 | ExprNode | (unique, 0x10000192, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x575468 | 69 |
| expr_139 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x575468 | 70 |
| expr_141 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x575468 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000332, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57546c | 72 |
| expr_145 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57546c | 73 |
| expr_147 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x57546c | 74 |
| expr_149 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57546c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000342, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x575478 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57547c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x575480 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x575480 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f2, 8), (unique, 0x100003fa, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x575480 | 80 |
| expr_161 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000436, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x575480 | 81 |
| expr_163 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x575480 | 82 |
| expr_165 | ExprNode | (unique, 0x10000436, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x575480 | 83 |
| expr_167 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x575488 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b2, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_170 | StmtNode | call | 0x5754ac | 85 |
| expr_171 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0xa, ... | — | — |
| stmt_172 | StmtNode | assignment | 0x5754ac | 86 |
| expr_173 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5754ac | 87 |
| expr_175 | ExprNode | (unique, 0x1000044e, 12) (unique, 0x100000b2, 12) | — | — |
| stmt_176 | StmtNode | store | 0x5754b8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5754b8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5754b8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001ba, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5754b8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5754bc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x5754bc | 93 |
| expr_187 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5754bc | 94 |
| expr_189 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001ca, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5754bc | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b2, 8), (const, 0x62, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5754c0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x100000da, 8), (unique, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x5754c0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5754c4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5754c4 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5754c8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5754c8 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5754d4 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5754d4 | 103 |
| expr_207 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5754d4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5754d4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5754d4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000362, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5754d8 | 107 |
| expr_215 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5754d8 | 108 |
| expr_217 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5754d8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5754d8 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000372, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5754e4 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5754e8 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5754ec | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5754ec | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e2, 8), (unique, 0x100003ea, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5754ec | 115 |
| expr_231 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000045a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5754ec | 116 |
| expr_233 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000462, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5754ec | 117 |
| expr_235 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5754ec | 118 |
| expr_237 | ExprNode | (unique, 0x10000462, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5754f4 | 119 |
| expr_239 | ExprNode | (unique, 0x100000be, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_240 | StmtNode | call | 0x575518 | 120 |
| expr_241 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, ... | — | — |
| stmt_242 | StmtNode | assignment | 0x575518 | 121 |
| expr_243 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x575518 | 122 |
| expr_245 | ExprNode | (unique, 0x10000472, 12) (unique, 0x100000be, 12) | — | — |
| stmt_246 | StmtNode | store | 0x575524 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x575524 | 124 |
| expr_249 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x575524 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000212, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x575524 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e2, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | store | 0x575528 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x575528 | 128 |
| expr_257 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x575528 | 129 |
| expr_259 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000222, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x575528 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f2, 8), (const, 0x62, 8) | — | — |
| stmt_262 | StmtNode | call | 0x57552c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x100000e2, 8), (unique, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x57552c | 132 |
| expr_265 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_266 | StmtNode | store | 0x575530 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x575530 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_270 | StmtNode | return | 0x575548 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x575398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x57539c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x57539c | if ((unique, 0x31600, 1)) goto (ram, 0x575534, 1) |  | (ram, 0x575534, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5753a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5753a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x5753a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5753a4 | if ((unique, 0x31300, 1)) goto (ram, 0x575534, 1) |  | (ram, 0x575534, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5753a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5753a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 10 | 0x5753ac | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5753ac | if ((unique, 0x31400, 1)) goto (ram, 0x575534, 1) |  | (ram, 0x575534, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x5753b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5753b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 14 | 0x5753b4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5753b4 | if ((unique, 0x31400, 1)) goto (ram, 0x575534, 1) |  | (ram, 0x575534, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x5753b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5753b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 18 | 0x5753bc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5753bc | if ((unique, 0x31400, 1)) goto (ram, 0x575534, 1) |  | (ram, 0x575534, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x5753cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x5753cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 22 | 0x5753d0 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5753d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011a, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5753d4 | *((unique, 0x100003c2, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x40000000, 4) | exact |
| 25 | 0x5753d4 | *((unique, 0x100003d2, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0xc2c80000, 4) | exact |
| 26 | 0x5753d4 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 27 | 0x5753d4 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 28 | 0x5753d4 | *((unique, 0x100003ca, 8)) = (const, 0x3ecccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x3ecccccd, 4) | exact |
| 29 | 0x5753d4 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 30 | 0x5753d4 | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 31 | 0x5753d4 | *((unique, 0x100003da, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0xc2c80000, 4) | exact |
| 32 | 0x5753d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5753d8 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5753d8 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5753d8 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5753d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000302, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5753dc | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5753dc | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5753dc | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5753dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000312, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5753e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 42 | 0x5753ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5753f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5753f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000402, 8), (unique, 0x1000040a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000402, 8), (unique, 0x1000040a, 8) | inferred |
| 45 | 0x5753f0 | (unique, 0x10000402, 8) = copy((unique, 0x10000412, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000412, 8) | inferred |
| 46 | 0x5753f0 | (unique, 0x1000040a, 8) = copy((unique, 0x1000041a, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000041a, 8) | inferred |
| 47 | 0x5753f0 | (unique, 0x10000412, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000412, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x5753f0 | (unique, 0x1000041a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041a, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x5753f8 | (unique, 0x100000a6, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000a6, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 50 | 0x575430 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x13, 2), (const, 0x1a, 2), (unique, 0x10000422, 8), (unique, 0x1000042a, 12), (const, 0xc2c80000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const,... | inferred |
| 51 | 0x575430 | (unique, 0x10000422, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x575430 | (unique, 0x1000042a, 12) = cast((unique, 0x100000a6, 12)) | (unique, 0x1000042a, 12) | (unique, 0x100000a6, 12) | inferred |
| 53 | 0x57543c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 54 | 0x57543c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x57543c | (unique, 0x10000262, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x10, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000162, 8), (const, 0x10, 8) | inferred |
| 56 | 0x57543c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x28, 8) | inferred |
| 57 | 0x575440 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 58 | 0x575440 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x575440 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x10, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000172, 8), (const, 0x10, 8) | inferred |
| 60 | 0x575440 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000272, 8), (const, 0x62, 8) | inferred |
| 61 | 0x575454 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x100000d2, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x100000d2, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x575454 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 63 | 0x575458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x575458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 65 | 0x57545c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 66 | 0x57545c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 67 | 0x575468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x575468 | (unique, 0x10000192, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x575468 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 70 | 0x575468 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 71 | 0x575468 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000332, 8), (const, 0x18, 8) | inferred |
| 72 | 0x57546c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x57546c | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x57546c | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 75 | 0x57546c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 76 | 0x575478 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 77 | 0x57547c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x575480 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x575480 | (unique, 0x3b500, 8) = phi((unique, 0x100003f2, 8), (unique, 0x100003fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f2, 8), (unique, 0x100003fa, 8) | inferred |
| 80 | 0x575480 | (unique, 0x100003f2, 8) = copy((unique, 0x10000436, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000436, 8) | inferred |
| 81 | 0x575480 | (unique, 0x100003fa, 8) = copy((unique, 0x1000043e, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000043e, 8) | inferred |
| 82 | 0x575480 | (unique, 0x10000436, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000436, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x575480 | (unique, 0x1000043e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043e, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x575488 | (unique, 0x100000b2, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000b2, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 85 | 0x5754ac | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (const, 0xa, 2), (unique, 0x10000446, 8), (unique, 0x1000044e, 12), (const, 0xc2c80000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, ... | inferred |
| 86 | 0x5754ac | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x5754ac | (unique, 0x1000044e, 12) = cast((unique, 0x100000b2, 12)) | (unique, 0x1000044e, 12) | (unique, 0x100000b2, 12) | inferred |
| 88 | 0x5754b8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 89 | 0x5754b8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5754b8 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x10, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001ba, 8), (const, 0x10, 8) | inferred |
| 91 | 0x5754b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x28, 8) | inferred |
| 92 | 0x5754bc | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 93 | 0x5754bc | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5754bc | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x10, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001ca, 8), (const, 0x10, 8) | inferred |
| 95 | 0x5754bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b2, 8), (const, 0x62, 8) | inferred |
| 96 | 0x5754c0 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x100000da, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x100000da, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x5754c0 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 98 | 0x5754c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x5754c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 100 | 0x5754c8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 101 | 0x5754c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 102 | 0x5754d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x5754d4 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5754d4 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5754d4 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5754d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000362, 8), (const, 0x18, 8) | inferred |
| 107 | 0x5754d8 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5754d8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5754d8 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5754d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000372, 8), (const, 0x8, 8) | inferred |
| 111 | 0x5754e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 112 | 0x5754e8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5754ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5754ec | (unique, 0x3b500, 8) = phi((unique, 0x100003e2, 8), (unique, 0x100003ea, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e2, 8), (unique, 0x100003ea, 8) | inferred |
| 115 | 0x5754ec | (unique, 0x100003e2, 8) = copy((unique, 0x1000045a, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000045a, 8) | inferred |
| 116 | 0x5754ec | (unique, 0x100003ea, 8) = copy((unique, 0x10000462, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000462, 8) | inferred |
| 117 | 0x5754ec | (unique, 0x1000045a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045a, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x5754ec | (unique, 0x10000462, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000462, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x5754f4 | (unique, 0x100000be, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000be, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 120 | 0x575518 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, 2), (unique, 0x1000046a, 8), (unique, 0x10000472, 12), (const, 0xc2c80000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 121 | 0x575518 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x575518 | (unique, 0x10000472, 12) = cast((unique, 0x100000be, 12)) | (unique, 0x10000472, 12) | (unique, 0x100000be, 12) | inferred |
| 123 | 0x575524 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 124 | 0x575524 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x575524 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x10, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000212, 8), (const, 0x10, 8) | inferred |
| 126 | 0x575524 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e2, 8), (const, 0x28, 8) | inferred |
| 127 | 0x575528 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 128 | 0x575528 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x575528 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x10, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000222, 8), (const, 0x10, 8) | inferred |
| 130 | 0x575528 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f2, 8), (const, 0x62, 8) | inferred |
| 131 | 0x57552c | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x100000e2, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x100000e2, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x57552c | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 133 | 0x575530 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 134 | 0x575530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 135 | 0x575548 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x57537c\n0x57539c"]
    BB1["Block 1\n0x5753a0\n0x5753a4"]
    BB2["Block 2\n0x5753a8\n0x5753ac"]
    BB3["Block 3\n0x5753b0\n0x5753b4"]
    BB4["Block 4\n0x5753b8\n0x5753bc"]
    BB5["Block 5\n0x5753c0\n0x5753f0"]
    BB6["Block 6\n0x5753f0\n0x5753f0"]
    BB7["Block 7\n0x5753f0\n0x575480"]
    BB8["Block 8\n0x575480\n0x575480"]
    BB9["Block 9\n0x575480\n0x5754ec"]
    BB10["Block 10\n0x5754ec\n0x5754ec"]
    BB11["Block 11\n0x5754ec\n0x575530"]
    BB12["Block 12\n0x575534\n0x575548"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57537c | 0x57539c | 0 | 2 |
| 1 | 0x5753a0 | 0x5753a4 | 1 | 2 |
| 2 | 0x5753a8 | 0x5753ac | 1 | 2 |
| 3 | 0x5753b0 | 0x5753b4 | 1 | 2 |
| 4 | 0x5753b8 | 0x5753bc | 1 | 2 |
| 5 | 0x5753c0 | 0x5753f0 | 1 | 2 |
| 6 | 0x5753f0 | 0x5753f0 | 1 | 1 |
| 7 | 0x5753f0 | 0x575480 | 2 | 2 |
| 8 | 0x575480 | 0x575480 | 1 | 1 |
| 9 | 0x575480 | 0x5754ec | 2 | 2 |
| 10 | 0x5754ec | 0x5754ec | 1 | 1 |
| 11 | 0x5754ec | 0x575530 | 2 | 1 |
| 12 | 0x575534 | 0x575548 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x57537c\n0x57539f"]
    BB1["Block 1\n0x5753a0\n0x5753a7"]
    BB2["Block 2\n0x5753a8\n0x5753af"]
    BB3["Block 3\n0x5753b0\n0x5753b7"]
    BB4["Block 4\n0x5753b8\n0x5753bf"]
    BB5["Block 5\n0x5753c0\n0x575533"]
    BB6["Block 6\n0x575534\n0x57554b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57537c | 0x57539f | 9 |
| 1 | 0x5753a0 | 0x5753a7 | 2 |
| 2 | 0x5753a8 | 0x5753af | 2 |
| 3 | 0x5753b0 | 0x5753b7 | 2 |
| 4 | 0x5753b8 | 0x5753bf | 2 |
| 5 | 0x5753c0 | 0x575533 | 93 |
| 6 | 0x575534 | 0x57554b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003c2, 8) |
| global_write | addr: (unique, 0x100003d2, 8) |
| global_write | addr: (unique, 0x100003ca, 8) |
| global_write | addr: (unique, 0x100003da, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TurnOnJetPack["TurnOnJetPack"]
    TurnOnJetPack_caller["TurnOnJetPack"]
    TurnOnJetPack_caller --> TurnOnJetPack
    Initialise_callee["Initialise"]
    TurnOnJetPack -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    TurnOnJetPack -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    TurnOnJetPack -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    TurnOnJetPack -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    TurnOnJetPack -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    TurnOnJetPack -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TurnOnJetPack` | `CAEPedAudioEntity` | `0x327a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x575430` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x575454` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5754ac` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5754c0` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x575518` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x57552c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944dc0` | — | — | DATA | No | Yes |
| `0x327a2c` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876748` | — | — | INDIRECTION | No | Yes |
| `0x8c7a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
