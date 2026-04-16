# Function: `PlayWeaponLoopSound`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayWeaponLoopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5987c8` |
| **Signature** | `void PlayWeaponLoopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 LoopSoundID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScalingFactor, int SoundCategory)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x5987c8` .. `0x598907` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:1071
DWARF DIE: 92ca5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayWeaponLoopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 LoopSoundID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScalingFactor, int SoundCategory)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5987c8
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayWeaponLoopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 LoopSoundID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScalingFactor, int SoundCategory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:1071
   DWARF DIE: 92ca5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayWeaponLoopSound(CAEWeaponAudioEntity * this, CPhysical *
   pParentPhysical, Int16 LoopSoundID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float
   fFrequencyScalingFactor, int SoundCategory) */

void __thiscall
CAEWeaponAudioEntity::PlayWeaponLoopSound
          (CAEWeaponAudioEntity *this,CPhysical *pParentPhysical,Int16 LoopSoundID,
          tAudioEvent AudioEvent,float fVolumeOffsetdB,float fFrequencyScalingFactor,
          int SoundCategory)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  Bool8 BVar2;
  CMatrix *pCVar3;
  
                    /* Unresolved local var: float fEventVolume@[???] */
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar2 != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar3->tx;
    }
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
    CAESound::Initialise
              (this_00,5,LoopSoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,
               (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent] + fVolumeOffsetdB,1.0,
               fFrequencyScalingFactor,1.0,'\0',0xa4,0.0,0);
    CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = SoundCategory;
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    return;
  }
  BVar2 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
  if (BVar2 != '\0') {
    return;
  }
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59880c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000007d, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 1 | `0x59880c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x59880c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x598814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x598814` | **CBRANCH** | `` | `(ram, 0x5988b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x59881c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x59881c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59881c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59881c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x598824` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x598824` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x598824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59882c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x598834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x598840` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x598840` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x598840` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x598844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x598844` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000135, 8), (unique, 0x1000013d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x598844` | **COPY** | `(unique, 0x10000135, 8)` | `(unique, 0x10000145, 8)` | Direct copy/assignment of a value |
| 20 | `0x598844` | **COPY** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000014d, 8)` | Direct copy/assignment of a value |
| 21 | `0x598844` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x598844` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x59884c` | **LOAD** | `(unique, 0x1000006e, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 24 | `0x598850` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 25 | `0x598850` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x598854` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x598854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x598858` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 29 | `0x59887c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 30 | `0x59887c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59887c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x59887c` | **CAST** | `(unique, 0x1000015d, 12)` | `(unique, 0x1000006e, 12)` | Type cast without changing bit representation |
| 33 | `0x598888` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000169, 8)` | Direct function call |
| 34 | `0x598888` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x598888` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x598894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 37 | `0x598894` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x598894` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x598894` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x598894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5988b0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000008d, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x5988b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x5988b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5988b0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 45 | `0x5988b0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5988bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000095, 8)` | Direct function call |
| 47 | `0x5988bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5988bc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5988c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x5988c4` | **CBRANCH** | `` | `(ram, 0x5988e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5988dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x5988dc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 53 | `0x598904` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000085, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 54 | `0x598904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x598904` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x598904` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 57 | `0x598904` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar2 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 204 | 207 | 3 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 55 | 819 | 764 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 815 | 840 | 25 |
| AudioEvent | (register, 0x4018, 4) | ? | — | 91 | 91 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 156 | 828 | 672 |
| LoopSoundID | (register, 0x4010, 2) | ? | — | 156 | 156 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 311 | 743 | 432 |
| pRVar1 | (unique, 0x10000135, 8) | ? | — | 311 | 834 | 523 |
| pRVar1 | (unique, 0x1000013d, 8) | ? | — | 311 | 835 | 524 |
| fFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 156 | 156 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 131 | 131 | 0 |
| SoundCategory | (register, 0x4020, 4) | ? | — | 165 | 165 | 0 |
| this | (register, 0x4000, 8) | ? | — | 820 | 838 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParentPhysical | CPhysical * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| LoopSoundID | typedef Int16 sword | 1 |
| fFrequencyScalingFactor | float | 1 |
| fVolumeOffsetdB | float | 1 |
| SoundCategory | int | 1 |
| this | CAEWeaponAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x598844 | LOAD@0x59884c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 28

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5987c8 | — |
| block_1 | BlockNode | B1 | 0x5988b4 | — |
| block_2 | BlockNode | B2 | 0x5988e0 | — |
| block_3 | BlockNode | B3 | 0x5988c8 | — |
| block_4 | BlockNode | B4 | 0x598818 | — |
| block_5 | BlockNode | B5 | 0x598844 | — |
| block_6 | BlockNode | B6 | 0x598844 | — |
| stmt_0 | StmtNode | call | 0x59880c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000007d, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x59880c | 1 |
| expr_3 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59880c | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x598814 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x598814 | 4 |
| expr_9 | ExprNode | None (ram, 0x5988b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x59881c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59881c | 6 |
| expr_13 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59881c | 7 |
| expr_15 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59881c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x598824 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x598824 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x598824 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59882c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x598834 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x598840 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x598840 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x598840 | 16 |
| expr_33 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x598844 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x598844 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000135, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x598844 | 19 |
| expr_39 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000145, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x598844 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x598844 | 21 |
| expr_43 | ExprNode | (unique, 0x10000145, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x598844 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x59884c | 23 |
| expr_47 | ExprNode | (unique, 0x1000006e, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x598850 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x598850 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x598854 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x598854 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x598858 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x59887c | 29 |
| expr_59 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x59887c | 30 |
| expr_61 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59887c | 31 |
| expr_63 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59887c | 32 |
| expr_65 | ExprNode | (unique, 0x1000015d, 12) (unique, 0x1000006e, 12) | — | — |
| stmt_66 | StmtNode | call | 0x598888 | 33 |
| expr_67 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000169, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x598888 | 34 |
| expr_69 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x598888 | 35 |
| expr_71 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x598894 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x598894 | 37 |
| expr_75 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x598894 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x598894 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000d5, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x598894 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010d, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5988b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000008d, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | return | 0x5988b0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5988b0 | 43 |
| expr_87 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5988b0 | 44 |
| expr_89 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5988b0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5988bc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000095, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5988bc | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5988bc | 48 |
| expr_97 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5988c4 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5988c4 | 50 |
| expr_101 | ExprNode | None (ram, 0x5988e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | return | 0x5988dc | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5988dc | 52 |
| expr_105 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_106 | StmtNode | call | 0x598904 | 53 |
| expr_107 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000085, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_108 | StmtNode | return | 0x598904 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x598904 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x116, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x598904 | 56 |
| expr_113 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x598904 | 57 |
| expr_115 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59880c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000007d, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000007d, 8), (const, 0x8f, 2), (con... | inferred |
| 1 | 0x59880c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x30, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x30, 4) | inferred |
| 2 | 0x59880c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 3 | 0x598814 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x598814 | if ((unique, 0x31500, 1)) goto (ram, 0x5988b4, 1) |  | (ram, 0x5988b4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x59881c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x59881c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x59881c | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x59881c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x18, 8) | inferred |
| 9 | 0x598824 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x598824 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 11 | 0x598824 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x59882c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x598834 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x598840 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 15 | 0x598840 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 16 | 0x598840 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x598844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x598844 | (unique, 0x3b500, 8) = phi((unique, 0x10000135, 8), (unique, 0x1000013d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000135, 8), (unique, 0x1000013d, 8) | inferred |
| 19 | 0x598844 | (unique, 0x10000135, 8) = copy((unique, 0x10000145, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000145, 8) | inferred |
| 20 | 0x598844 | (unique, 0x1000013d, 8) = copy((unique, 0x1000014d, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000014d, 8) | inferred |
| 21 | 0x598844 | (unique, 0x10000145, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000145, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x598844 | (unique, 0x1000014d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014d, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x59884c | (unique, 0x1000006e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 24 | 0x598850 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 25 | 0x598850 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 26 | 0x598854 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x598854 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8), (const, 0x10, 8) | inferred |
| 28 | 0x598858 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x59887c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4010, 2), (unique, 0x10000155, 8), (unique, 0x1000015d, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (register, 0x5020, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0xa4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 30 | 0x59887c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9c, 4) | inferred |
| 31 | 0x59887c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x59887c | (unique, 0x1000015d, 12) = cast((unique, 0x1000006e, 12)) | (unique, 0x1000015d, 12) | (unique, 0x1000006e, 12) | inferred |
| 33 | 0x598888 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000169, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000169, 8) | inferred |
| 34 | 0x598888 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa0, 4) | inferred |
| 35 | 0x598888 | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 36 | 0x598894 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 37 | 0x598894 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa5, 4) | inferred |
| 38 | 0x598894 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x598894 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x10, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000d5, 8), (const, 0x10, 8) | inferred |
| 40 | 0x598894 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8) | inferred |
| 41 | 0x5988b0 | (ram, 0x32f950, 8)((unique, 0x1000008d, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000008d, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x5988b0 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x5988b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc6, 4) | inferred |
| 44 | 0x5988b0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 45 | 0x5988b0 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 46 | 0x5988bc | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000095, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000095, 8) | inferred |
| 47 | 0x5988bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcc, 4) | inferred |
| 48 | 0x5988bc | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 49 | 0x5988c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 50 | 0x5988c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5988e0, 1) |  | (ram, 0x5988e0, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x5988dc | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x5988dc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 53 | 0x598904 | (ram, 0x31a280, 8)((unique, 0x10000085, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000085, 8), (const, 0x8f, 2), (con... | inferred |
| 54 | 0x598904 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x598904 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x116, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x116, 4) | inferred |
| 56 | 0x598904 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 57 | 0x598904 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5987c8\n0x598814"]
    BB1["Block 1\n0x5988b4\n0x5988c4"]
    BB2["Block 2\n0x5988e0\n0x598904"]
    BB3["Block 3\n0x5988c8\n0x5988dc"]
    BB4["Block 4\n0x598818\n0x598844"]
    BB5["Block 5\n0x598844\n0x598844"]
    BB6["Block 6\n0x598844\n0x5988b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5987c8 | 0x598814 | 0 | 2 |
| 1 | 0x5988b4 | 0x5988c4 | 1 | 2 |
| 2 | 0x5988e0 | 0x598904 | 1 | 0 |
| 3 | 0x5988c8 | 0x5988dc | 1 | 0 |
| 4 | 0x598818 | 0x598844 | 1 | 2 |
| 5 | 0x598844 | 0x598844 | 1 | 1 |
| 6 | 0x598844 | 0x5988b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5987c8\n0x598817"]
    BB1["Block 1\n0x598818\n0x5988b3"]
    BB2["Block 2\n0x5988b4\n0x5988c7"]
    BB3["Block 3\n0x5988c8\n0x5988df"]
    BB4["Block 4\n0x5988e0\n0x598907"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5987c8 | 0x598817 | 20 |
| 1 | 0x598818 | 0x5988b3 | 39 |
| 2 | 0x5988b4 | 0x5988c7 | 5 |
| 3 | 0x5988c8 | 0x5988df | 6 |
| 4 | 0x5988e0 | 0x598907 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParentPhysical | CPhysical * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | LoopSoundID | typedef Int16 sword |
| parameter | fFrequencyScalingFactor | float |
| parameter | fVolumeOffsetdB | float |
| parameter | SoundCategory | int |
| parameter | this | CAEWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayWeaponLoopSound["PlayWeaponLoopSound"]
    WeaponFire_caller["WeaponFire"]
    WeaponFire_caller --> PlayWeaponLoopSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayWeaponLoopSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayWeaponLoopSound -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayWeaponLoopSound -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayWeaponLoopSound -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    PlayWeaponLoopSound -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayWeaponLoopSound -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x597ba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59880c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59887c` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x598888` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5988b0` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x5988bc` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x598904` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877470` | — | — | INDIRECTION | No | Yes |
| `0x8cb000` | — | — | DATA | No | Yes |
| `0x597e1c` | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597e5c` | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
