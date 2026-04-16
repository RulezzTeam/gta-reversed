# Function: `HandleSkateEvent`

> **Qualified Name:** `CAEPedAudioEntity::HandleSkateEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573c34` |
| **Signature** | `void HandleSkateEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x573c34` .. `0x573d77` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:941
DWARF DIE: 8acff6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleSkateEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x573c34
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandleSkateEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:941
   DWARF DIE: 8acff6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleSkateEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent,
   float fVolumeOffsetdB, float fRelativeFrequency) */

void __thiscall
CAEPedAudioEntity::HandleSkateEvent
          (CAEPedAudioEntity *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,
          float fRelativeFrequency)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  char cVar2;
  Bool8 BVar3;
  Int32 IVar4;
  CMatrix *pCVar5;
  Int16 SoundID;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: short SoundID@[???] */
  if (((byte)(this->m_pParentPed->m_nPedFlags).field_0x1 >> 1 & 1) != 0) {
    return;
  }
  cVar2 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  IVar4 = CAEAudioUtility::GetRandomNumberInRange(-3,3);
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0,0x29);
  if (BVar3 != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    SoundID = 7;
    if (AudioEvent != 0x38) {
      SoundID = 8;
    }
    pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar5->tx;
    }
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
    CAESound::Initialise
              (this_00,0x29,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,
               (float)(int)cVar2 + fVolumeOffsetdB + (float)IVar4,1.0,fRelativeFrequency,1.0,'\0',
               0x80,0.0588,0);
    CAESound::RegisterWithPhysicalEntity(this_00,(CEntity *)this->m_pParentPed);
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    return;
  }
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0,0x29);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x573c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x573c5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x573c5c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x573c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x573c60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x573c60` | **CBRANCH** | `` | `(ram, 0x573d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x573c60` | **INT_RIGHT** | `(unique, 0x10000072, 1)` | `(unique, 0x1000016b, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x573c60` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000072, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x573c60` | **CAST** | `(unique, 0x1000016b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x573c78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x573c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x573c78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x573c7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xfffffffd, 4), (const, 0x3, 4)` | Direct function call |
| 14 | `0x573c7c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x573c94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000083, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 16 | `0x573c94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x573c94` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x573c9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x573c9c` | **CBRANCH** | `` | `(ram, 0x573d54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x573ca0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x573ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x573ca4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a300, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x573ca8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 24 | `0x573cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| 25 | `0x573cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x573cb0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x573cb0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x573cb0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x573cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x573cb4` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 31 | `0x573cb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x573cb8` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 33 | `0x573cb8` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4050, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x573cbc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x573cbc` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x573cbc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x573cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x573cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x573cc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x573cc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x573cc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000015b, 8), (unique, 0x10000163, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x573cc8` | **COPY** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000016c, 8)` | Direct copy/assignment of a value |
| 43 | `0x573cc8` | **COPY** | `(unique, 0x10000163, 8)` | `(unique, 0x10000174, 8)` | Direct copy/assignment of a value |
| 44 | `0x573cc8` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x573cc8` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x573ccc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 47 | `0x573cd4` | **LOAD** | `(unique, 0x10000074, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 48 | `0x573ce0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 49 | `0x573ce4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 50 | `0x573ce8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x573ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x573d10` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x29, 2), (unique, ...` | Direct function call |
| 53 | `0x573d10` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x573d10` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x573d10` | **CAST** | `(unique, 0x10000184, 12)` | `(unique, 0x10000074, 12)` | Type cast without changing bit representation |
| 56 | `0x573d14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x573d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x573d1c` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000190, 8)` | Direct function call |
| 59 | `0x573d1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x573d1c` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x573d3c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000093, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x573d3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x573d3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x573d3c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 65 | `0x573d3c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x573d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x573d50` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 68 | `0x573d74` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000008b, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 69 | `0x573d74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x573d74` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x573d74` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 72 | `0x573d74` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar3 | (register, 0x4000, 1) | ? | — | 74 | 77 | 3 |
| IVar4 | (register, 0x4000, 4) | ? | — | 65 | 168 | 103 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 100 | 858 | 758 |
| SoundID | (unique, 0x34700, 2) | ? | — | 205 | 837 | 632 |
| SoundID | (unique, 0x34700, 2) | ? | — | 836 | 837 | 1 |
| SoundID | (register, 0x4050, 2) | ? | — | 835 | 837 | 2 |
| this_00 | (unique, 0x23700, 8) | ? | — | 205 | 867 | 662 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 344 | 783 | 439 |
| pRVar1 | (unique, 0x1000015b, 8) | ? | — | 344 | 874 | 530 |
| pRVar1 | (unique, 0x10000163, 8) | ? | — | 344 | 875 | 531 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 62 | 82 | 20 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 138 | 138 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 58 | 94 | 36 |
| fRelativeFrequency | (register, 0x5020, 4) | ? | — | 205 | 205 | 0 |
| this | (register, 0x4000, 8) | ? | — | 850 | 879 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolumeOffsetdB | float | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fRelativeFrequency | float | 1 |
| this | CAEPedAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SoundID | (unique, 0x34700, 2) | 0x573cb8 | CALL@0x573d10 |
| pRVar1 | (unique, 0x3b500, 8) | 0x573cc8 | LOAD@0x573cd4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x573c34 | — |
| block_1 | BlockNode | B1 | 0x573d40 | — |
| block_2 | BlockNode | B2 | 0x573c64 | — |
| block_3 | BlockNode | B3 | 0x573d54 | — |
| block_4 | BlockNode | B4 | 0x573ca0 | — |
| block_5 | BlockNode | B5 | 0x573cb8 | — |
| block_6 | BlockNode | B6 | 0x573cb8 | — |
| block_7 | BlockNode | B7 | 0x573cc8 | — |
| block_8 | BlockNode | B8 | 0x573cc8 | — |
| stmt_0 | StmtNode | load | 0x573c4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x573c4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x573c5c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x573c5c | 3 |
| expr_7 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x573c5c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a3, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x573c60 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000073, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x573c60 | 6 |
| expr_13 | ExprNode | None (ram, 0x573d40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x573c60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 1) (unique, 0x1000016b, 1), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x573c60 | 8 |
| expr_17 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000072, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x573c60 | 9 |
| expr_19 | ExprNode | (unique, 0x1000016b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x573c78 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x573c78 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x573c78 | 12 |
| expr_25 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | call | 0x573c7c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xfffffffd, 4), (const, 0x3... | — | — |
| stmt_28 | StmtNode | assignment | 0x573c7c | 14 |
| expr_29 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | call | 0x573c94 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000083, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x573c94 | 16 |
| expr_33 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x573c94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x573c9c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x573c9c | 19 |
| expr_39 | ExprNode | None (ram, 0x573d54, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x573ca0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x573ca0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x573ca4 | 22 |
| expr_45 | ExprNode | (unique, 0x7c200, 4) (unique, 0x4a300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x573ca8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (unique, 0x7c200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x573cac | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | load | 0x573cb0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x573cb0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x573cb0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x573cb0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x573cb0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x573cb4 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 2) (const, 0x7, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x573cb8 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x573cb8 | 32 |
| expr_65 | ExprNode | (unique, 0x34700, 2) (const, 0x8, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x573cb8 | 33 |
| expr_67 | ExprNode | (unique, 0x34700, 2) (register, 0x4050, 2), (unique, 0x34700, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x573cbc | 34 |
| expr_69 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x573cbc | 35 |
| expr_71 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x573cbc | 36 |
| expr_73 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x573cbc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x573cc0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x573cc4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x573cc8 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x573cc8 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x573cc8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x573cc8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000174, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x573cc8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x573cc8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000174, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x573ccc | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | load | 0x573cd4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000074, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x573ce0 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x573ce4 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x573ce8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x573ce8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | call | 0x573d10 | 52 |
| expr_105 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x29, 2), (unique, 0x3... | — | — |
| stmt_106 | StmtNode | assignment | 0x573d10 | 53 |
| expr_107 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x573d10 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x573d10 | 55 |
| expr_111 | ExprNode | (unique, 0x10000184, 12) (unique, 0x10000074, 12) | — | — |
| stmt_112 | StmtNode | load | 0x573d14 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x573d14 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x573d1c | 58 |
| expr_117 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000190, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x573d1c | 59 |
| expr_119 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x573d1c | 60 |
| expr_121 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | call | 0x573d3c | 61 |
| expr_123 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000093, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | return | 0x573d3c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x573d3c | 63 |
| expr_127 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x573d3c | 64 |
| expr_129 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x573d3c | 65 |
| expr_131 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_132 | StmtNode | return | 0x573d50 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x573d50 | 67 |
| expr_135 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_136 | StmtNode | call | 0x573d74 | 68 |
| expr_137 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000008b, 8), (const, 0x0, 2), (const, 0x... | — | — |
| stmt_138 | StmtNode | return | 0x573d74 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x573d74 | 70 |
| expr_141 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x119, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x573d74 | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x573d74 | 72 |
| expr_145 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x573c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x573c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x573c5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x573c5c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100000a3, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 4 | 0x573c5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a3, 8), (const, 0x1, 8) | inferred |
| 5 | 0x573c60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 6 | 0x573c60 | if ((unique, 0x30c00, 1)) goto (ram, 0x573d40, 1) |  | (ram, 0x573d40, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x573c60 | (unique, 0x10000072, 1) = int_right((unique, 0x1000016b, 1), (const, 0x1, 4)) | (unique, 0x10000072, 1) | (unique, 0x1000016b, 1), (const, 0x1, 4) | inferred |
| 8 | 0x573c60 | (unique, 0x10000073, 1) = int_and((unique, 0x10000072, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000072, 1), (const, 0x1, 1) | inferred |
| 9 | 0x573c60 | (unique, 0x1000016b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000016b, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x573c78 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x573c78 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 12 | 0x573c78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x573c7c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xfffffffd, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xfffffffd, 4), (const, 0x3, 4) | inferred |
| 14 | 0x573c7c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x41, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x41, 4) | inferred |
| 15 | 0x573c94 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000083, 8), (const, 0x0, 2), (const, 0x29, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000083, 8), (const, 0x0, 2), (cons... | inferred |
| 16 | 0x573c94 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4a, 4) | inferred |
| 17 | 0x573c94 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 18 | 0x573c9c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 19 | 0x573c9c | if ((unique, 0x31500, 1)) goto (ram, 0x573d54, 1) |  | (ram, 0x573d54, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x573ca0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x573ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 22 | 0x573ca4 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a300, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a300, 1) | inferred |
| 23 | 0x573ca8 | (register, 0x5000, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5000, 4) | (unique, 0x7c200, 4) | inferred |
| 24 | 0x573cac | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38, 4) | inferred |
| 25 | 0x573cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x573cb0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x573cb0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 28 | 0x573cb0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 29 | 0x573cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x18, 8) | inferred |
| 30 | 0x573cb4 | (register, 0x4050, 2) = copy((const, 0x7, 2)) | (register, 0x4050, 2) | (const, 0x7, 2) | inferred |
| 31 | 0x573cb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x573cb8 | (unique, 0x34700, 2) = copy((const, 0x8, 2)) | (unique, 0x34700, 2) | (const, 0x8, 2) | inferred |
| 33 | 0x573cb8 | (unique, 0x34700, 2) = phi((register, 0x4050, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4050, 2), (unique, 0x34700, 2) | inferred |
| 34 | 0x573cbc | (unique, 0x100000cb, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x573cbc | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 36 | 0x573cbc | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 37 | 0x573cbc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 38 | 0x573cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x573cc4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x573cc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x573cc8 | (unique, 0x3b500, 8) = phi((unique, 0x1000015b, 8), (unique, 0x10000163, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | inferred |
| 42 | 0x573cc8 | (unique, 0x1000015b, 8) = copy((unique, 0x1000016c, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000016c, 8) | inferred |
| 43 | 0x573cc8 | (unique, 0x10000163, 8) = copy((unique, 0x10000174, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000174, 8) | inferred |
| 44 | 0x573cc8 | (unique, 0x1000016c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016c, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x573cc8 | (unique, 0x10000174, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000174, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x573ccc | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x573cd4 | (unique, 0x10000074, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000074, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 48 | 0x573ce0 | (register, 0x5080, 4) = int2float((register, 0x4000, 4)) | (register, 0x5080, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x573ce4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x573ce8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x573ce8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (const, 0x10, 8) | inferred |
| 52 | 0x573d10 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x29, 2), (unique, 0x34700, 2), (unique, 0x1000017c, 8), (unique, 0x10000184, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (register, 0x5020, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x80, 2), (const, 0x3d70d845, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x29, 2), (unique... | inferred |
| 53 | 0x573d10 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcd, 4) | inferred |
| 54 | 0x573d10 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x573d10 | (unique, 0x10000184, 12) = cast((unique, 0x10000074, 12)) | (unique, 0x10000184, 12) | (unique, 0x10000074, 12) | inferred |
| 56 | 0x573d14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x573d14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 58 | 0x573d1c | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000190, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000190, 8) | inferred |
| 59 | 0x573d1c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd2, 4) | inferred |
| 60 | 0x573d1c | (unique, 0x10000190, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x573d3c | (ram, 0x32f950, 8)((unique, 0x10000093, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000093, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x573d3c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x573d3c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf4, 4) | inferred |
| 64 | 0x573d3c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 65 | 0x573d3c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 66 | 0x573d50 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x573d50 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 68 | 0x573d74 | (ram, 0x31a280, 8)((unique, 0x1000008b, 8), (const, 0x0, 2), (const, 0x29, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000008b, 8), (const, 0x0, 2), (cons... | inferred |
| 69 | 0x573d74 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x573d74 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x119, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x119, 4) | inferred |
| 71 | 0x573d74 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 72 | 0x573d74 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x573c34\n0x573c60"]
    BB1["Block 1\n0x573d40\n0x573d50"]
    BB2["Block 2\n0x573c64\n0x573c9c"]
    BB3["Block 3\n0x573d54\n0x573d74"]
    BB4["Block 4\n0x573ca0\n0x573cb8"]
    BB5["Block 5\n0x573cb8\n0x573cb8"]
    BB6["Block 6\n0x573cb8\n0x573cc8"]
    BB7["Block 7\n0x573cc8\n0x573cc8"]
    BB8["Block 8\n0x573cc8\n0x573d3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573c34 | 0x573c60 | 0 | 2 |
| 1 | 0x573d40 | 0x573d50 | 1 | 0 |
| 2 | 0x573c64 | 0x573c9c | 1 | 2 |
| 3 | 0x573d54 | 0x573d74 | 1 | 0 |
| 4 | 0x573ca0 | 0x573cb8 | 1 | 2 |
| 5 | 0x573cb8 | 0x573cb8 | 1 | 1 |
| 6 | 0x573cb8 | 0x573cc8 | 2 | 2 |
| 7 | 0x573cc8 | 0x573cc8 | 1 | 1 |
| 8 | 0x573cc8 | 0x573d3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x573c34\n0x573c63"]
    BB1["Block 1\n0x573c64\n0x573c9f"]
    BB2["Block 2\n0x573ca0\n0x573d3f"]
    BB3["Block 3\n0x573d40\n0x573d53"]
    BB4["Block 4\n0x573d54\n0x573d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x573c34 | 0x573c63 | 12 |
| 1 | 0x573c64 | 0x573c9f | 15 |
| 2 | 0x573ca0 | 0x573d3f | 40 |
| 3 | 0x573d40 | 0x573d53 | 5 |
| 4 | 0x573d54 | 0x573d77 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolumeOffsetdB | float |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fRelativeFrequency | float |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleSkateEvent["HandleSkateEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandleSkateEvent
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandleSkateEvent -->|"call"| GetRandomNumberInRange_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleSkateEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    HandleSkateEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandleSkateEvent -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandleSkateEvent -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandleSkateEvent -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573c7c` | No | Yes | GetRandomNumberInRange |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573c94` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x573d10` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x573d1c` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x573d3c` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x573d74` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766e0` | — | — | INDIRECTION | No | Yes |
| `0x8c7830` | — | — | DATA | No | Yes |
| `0x5734d0` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | WRITE | Yes | Yes |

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
