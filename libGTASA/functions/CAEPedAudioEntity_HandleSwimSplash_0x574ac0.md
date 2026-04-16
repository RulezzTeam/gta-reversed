# Function: `HandleSwimSplash`

> **Qualified Name:** `CAEPedAudioEntity::HandleSwimSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574ac0` |
| **Signature** | `void HandleSwimSplash(CAEPedAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x574ac0` .. `0x574bc7` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1588
DWARF DIE: 8af2ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleSwimSplash(CAEPedAudioEntity * this, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x574ac0
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandleSwimSplash(CAEPedAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: char | char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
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
/* AEPedAudioEntity.cpp:1588
   DWARF DIE: 8af2ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleSwimSplash(CAEPedAudioEntity * this, tAudioEvent AudioEvent)
    */

void __thiscall CAEPedAudioEntity::HandleSwimSplash(CAEPedAudioEntity *this,tAudioEvent AudioEvent)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  Int16 SoundID;
  char cVar2;
  Bool8 BVar3;
  CMatrix *pCVar4;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: short SoundID@[???] */
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x80,0x20);
  if (BVar3 != '\0') {
    SoundID = 0;
    if ((int)((uint)(ushort)(this->m_nLastSwimSplashSoundID + 1) * 0x10000) < 0x40001) {
      SoundID = this->m_nLastSwimSplashSoundID + 1;
    }
    cVar2 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
    this->m_nLastSwimSplashSoundID = SoundID;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
    pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar4->tx;
    }
    CAESound::Initialise
              (this_00,0x20,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar2,
               1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
    (this->super_CAEAudioEntity).ScratchSound.m_FrequencyVariance = 0.0588;
    CAESound::SetIndividualEnvironment(this_00,0x80,1);
    CAESound::RegisterWithPhysicalEntity(this_00,(CEntity *)this->m_pParentPed);
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    return;
  }
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x80,0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574ae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000089, 8), (const, 0x80, 2), (const...` | Direct function call |
| 1 | `0x574ae4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x574ae4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x574aec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x574aec` | **CBRANCH** | `` | `(ram, 0x574bac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x574af8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x574af8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x574afc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x574afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x574b08` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 10 | `0x574b0c` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x10000066, 4), (const, 0x10000, 4)` | Integer multiplication |
| 11 | `0x574b10` | **INT_ZEXT** | `(unique, 0x10000066, 4)` | `(unique, 0x10000189, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x574b10` | **CAST** | `(unique, 0x10000189, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 13 | `0x574b14` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000018b, 4), (const, 0x40001, 4)` | Signed integer less-than (<) |
| 14 | `0x574b14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x574b14` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 16 | `0x574b14` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x300, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x574b14` | **COPY** | `(unique, 0x300, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 18 | `0x574b14` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 19 | `0x574b18` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x574b18` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x574b18` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x574b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 23 | `0x574b1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x574b1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x574b20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x574b20` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x574b20` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x574b20` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x574b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x574b24` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x574b24` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x574b24` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x574b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x574b28` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x574b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x574b2c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 37 | `0x574b2c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x574b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x574b34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x574b38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x574b38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000179, 8), (unique, 0x10000181, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x574b38` | **COPY** | `(unique, 0x10000179, 8)` | `(unique, 0x1000018f, 8)` | Direct copy/assignment of a value |
| 43 | `0x574b38` | **COPY** | `(unique, 0x10000181, 8)` | `(unique, 0x10000197, 8)` | Direct copy/assignment of a value |
| 44 | `0x574b38` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x574b38` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x574b40` | **LOAD** | `(unique, 0x1000007a, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 47 | `0x574b68` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x20, 2), (unique, ...` | Direct function call |
| 48 | `0x574b68` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x574b68` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x574b68` | **CAST** | `(unique, 0x100001a7, 12)` | `(unique, 0x1000007a, 12)` | Type cast without changing bit representation |
| 51 | `0x574b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d70d845, 4)` | Store value to memory address |
| 52 | `0x574b80` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x574b80` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x574b80` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x574b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x574b84` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const, 0...` | Direct function call |
| 57 | `0x574b84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x574b88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x574b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x574b90` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001b3, 8)` | Direct function call |
| 61 | `0x574b90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x574b90` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x574ba8` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000099, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x574ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x574ba8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x574ba8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 67 | `0x574ba8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x574bc4` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000091, 8), (const, 0x80, 2), (const...` | Direct function call |
| 69 | `0x574bc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x574bc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x574bc4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 72 | `0x574bc4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 697 | 730 | 33 |
| this_00 | (unique, 0x23700, 8) | ? | — | 166 | 714 | 548 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 246 | 656 | 410 |
| pRVar1 | (unique, 0x10000179, 8) | ? | — | 246 | 724 | 478 |
| pRVar1 | (unique, 0x10000181, 8) | ? | — | 246 | 725 | 479 |
| SoundID | (unique, 0x300, 2) | ? | — | 630 | 635 | 5 |
| SoundID | (unique, 0x3c500, 2) | ? | — | 83 | 630 | 547 |
| SoundID | (unique, 0x3c500, 2) | ? | — | 629 | 630 | 1 |
| cVar2 | (unique, 0x4b700, 1) | ? | — | 79 | 357 | 278 |
| BVar3 | (register, 0x4000, 1) | ? | — | 27 | 30 | 3 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 85 | 706 | 621 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 75 | 75 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x574b38 | LOAD@0x574b40 |
| SoundID | (unique, 0x3c500, 2) | 0x574b14 | STORE@0x574b1c, CALL@0x574b68 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x574ac0 | — |
| block_1 | BlockNode | B1 | 0x574bac | — |
| block_2 | BlockNode | B2 | 0x574af0 | — |
| block_3 | BlockNode | B3 | 0x574b14 | — |
| block_4 | BlockNode | B4 | 0x574b14 | — |
| block_5 | BlockNode | B5 | 0x574b38 | — |
| block_6 | BlockNode | B6 | 0x574b38 | — |
| stmt_0 | StmtNode | call | 0x574ae4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000089, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x574ae4 | 1 |
| expr_3 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x574ae4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x574aec | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x574aec | 4 |
| expr_9 | ExprNode | None (ram, 0x574bac, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x574af8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x574af8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_14 | StmtNode | load | 0x574afc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x574afc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x574b08 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x574b0c | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (unique, 0x10000066, 4), (const, 0x10000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x574b10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 4) (unique, 0x10000189, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x574b10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000189, 2) (unique, 0x22f00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x574b14 | 13 |
| expr_27 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000018b, 4), (const, 0x40001, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x574b14 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x574b14 | 15 |
| expr_31 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x574b14 | 16 |
| expr_33 | ExprNode | (unique, 0x3c500, 2) (unique, 0x300, 2), (unique, 0x3c500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x574b14 | 17 |
| expr_35 | ExprNode | (unique, 0x300, 2) (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x574b14 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018b, 4) (register, 0x4058, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x574b18 | 19 |
| expr_39 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x574b18 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x574b18 | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | store | 0x574b1c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x574b1c | 23 |
| expr_47 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x574b1c | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_50 | StmtNode | load | 0x574b20 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x574b20 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x574b20 | 27 |
| expr_55 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x574b20 | 28 |
| expr_57 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x574b20 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x574b24 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x574b24 | 31 |
| expr_63 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x574b24 | 32 |
| expr_65 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x574b24 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x574b28 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x574b28 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d9, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x574b2c | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x574b2c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x574b30 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x574b34 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x574b38 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x574b38 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000179, 8), (unique, 0x10000181, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x574b38 | 42 |
| expr_85 | ExprNode | (unique, 0x10000179, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x574b38 | 43 |
| expr_87 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000197, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x574b38 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x574b38 | 45 |
| expr_91 | ExprNode | (unique, 0x10000197, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x574b40 | 46 |
| expr_93 | ExprNode | (unique, 0x1000007a, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_94 | StmtNode | call | 0x574b68 | 47 |
| expr_95 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x20, 2), (unique, 0x3... | — | — |
| stmt_96 | StmtNode | assignment | 0x574b68 | 48 |
| expr_97 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x574b68 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x574b68 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a7, 12) (unique, 0x1000007a, 12) | — | — |
| stmt_102 | StmtNode | store | 0x574b80 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d70d845, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x574b80 | 52 |
| expr_105 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xaf, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x574b80 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x574b80 | 54 |
| expr_109 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x574b80 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | call | 0x574b84 | 56 |
| expr_113 | ExprNode | None (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x574b84 | 57 |
| expr_115 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb1, 4) | — | — |
| stmt_116 | StmtNode | load | 0x574b88 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x574b88 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x574b90 | 60 |
| expr_121 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x574b90 | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x574b90 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | call | 0x574ba8 | 63 |
| expr_127 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000099, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | return | 0x574ba8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x574ba8 | 65 |
| expr_131 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x574ba8 | 66 |
| expr_133 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x574ba8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_136 | StmtNode | call | 0x574bc4 | 68 |
| expr_137 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000091, 8), (const, 0x80, 2), (const, 0... | — | — |
| stmt_138 | StmtNode | return | 0x574bc4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x574bc4 | 70 |
| expr_141 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xdc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x574bc4 | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x574bc4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x574ae4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000089, 8), (const, 0x80, 2), (const, 0x20, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000089, 8), (const, 0x80, 2), (con... | inferred |
| 1 | 0x574ae4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b, 4) | inferred |
| 2 | 0x574ae4 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 3 | 0x574aec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x574aec | if ((unique, 0x31500, 1)) goto (ram, 0x574bac, 1) |  | (ram, 0x574bac, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x574af8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x574af8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 7 | 0x574afc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x574afc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x574b08 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 10 | 0x574b0c | (register, 0x4058, 4) = int_mult((unique, 0x10000066, 4), (const, 0x10000, 4)) | (register, 0x4058, 4) | (unique, 0x10000066, 4), (const, 0x10000, 4) | inferred |
| 11 | 0x574b10 | (unique, 0x10000066, 4) = int_zext((unique, 0x10000189, 2)) | (unique, 0x10000066, 4) | (unique, 0x10000189, 2) | inferred |
| 12 | 0x574b10 | (unique, 0x10000189, 2) = cast((unique, 0x22f00, 2)) | (unique, 0x10000189, 2) | (unique, 0x22f00, 2) | inferred |
| 13 | 0x574b14 | (unique, 0x4100, 1) = int_sless((unique, 0x1000018b, 4), (const, 0x40001, 4)) | (unique, 0x4100, 1) | (unique, 0x1000018b, 4), (const, 0x40001, 4) | inferred |
| 14 | 0x574b14 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 15 | 0x574b14 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 16 | 0x574b14 | (unique, 0x3c500, 2) = phi((unique, 0x300, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x300, 2), (unique, 0x3c500, 2) | inferred |
| 17 | 0x574b14 | (unique, 0x300, 2) = copy((const, 0x0, 2)) | (unique, 0x300, 2) | (const, 0x0, 2) | inferred |
| 18 | 0x574b14 | (unique, 0x1000018b, 4) = cast((register, 0x4058, 4)) | (unique, 0x1000018b, 4) | (register, 0x4058, 4) | inferred |
| 19 | 0x574b18 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x574b18 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 21 | 0x574b18 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x574b1c | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 23 | 0x574b1c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x53, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x53, 4) | inferred |
| 24 | 0x574b1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 25 | 0x574b20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x574b20 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x574b20 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 28 | 0x574b20 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 29 | 0x574b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x18, 8) | inferred |
| 30 | 0x574b24 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 31 | 0x574b24 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x574b24 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 33 | 0x574b24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 34 | 0x574b28 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x574b28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d9, 8), (const, 0x10, 8) | inferred |
| 36 | 0x574b2c | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 37 | 0x574b2c | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 38 | 0x574b30 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 39 | 0x574b34 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x574b38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x574b38 | (unique, 0x3b500, 8) = phi((unique, 0x10000179, 8), (unique, 0x10000181, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000179, 8), (unique, 0x10000181, 8) | inferred |
| 42 | 0x574b38 | (unique, 0x10000179, 8) = copy((unique, 0x1000018f, 8)) | (unique, 0x10000179, 8) | (unique, 0x1000018f, 8) | inferred |
| 43 | 0x574b38 | (unique, 0x10000181, 8) = copy((unique, 0x10000197, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000197, 8) | inferred |
| 44 | 0x574b38 | (unique, 0x1000018f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x574b38 | (unique, 0x10000197, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000197, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x574b40 | (unique, 0x1000007a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 47 | 0x574b68 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x20, 2), (unique, 0x3c500, 2), (unique, 0x1000019f, 8), (unique, 0x100001a7, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x20, 2), (unique... | inferred |
| 48 | 0x574b68 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa6, 4) | inferred |
| 49 | 0x574b68 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x574b68 | (unique, 0x100001a7, 12) = cast((unique, 0x1000007a, 12)) | (unique, 0x100001a7, 12) | (unique, 0x1000007a, 12) | inferred |
| 51 | 0x574b80 | *((unique, 0xc000, 8)) = (const, 0x3d70d845, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d70d845, 4) | exact |
| 52 | 0x574b80 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaf, 4) | inferred |
| 53 | 0x574b80 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x574b80 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 55 | 0x574b80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x2c, 8) | inferred |
| 56 | 0x574b84 | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x80, 2), (const, 0x1, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const,... | inferred |
| 57 | 0x574b84 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb1, 4) | inferred |
| 58 | 0x574b88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x574b88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 60 | 0x574b90 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100001b3, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001b3, 8) | inferred |
| 61 | 0x574b90 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb6, 4) | inferred |
| 62 | 0x574b90 | (unique, 0x100001b3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b3, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x574ba8 | (ram, 0x32f950, 8)((unique, 0x10000099, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000099, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x574ba8 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x574ba8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc8, 4) | inferred |
| 66 | 0x574ba8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 67 | 0x574ba8 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 68 | 0x574bc4 | (ram, 0x31a280, 8)((unique, 0x10000091, 8), (const, 0x80, 2), (const, 0x20, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000091, 8), (const, 0x80, 2), (con... | inferred |
| 69 | 0x574bc4 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x574bc4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdc, 4) | inferred |
| 71 | 0x574bc4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 72 | 0x574bc4 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x574ac0\n0x574aec"]
    BB1["Block 1\n0x574bac\n0x574bc4"]
    BB2["Block 2\n0x574af0\n0x574b14"]
    BB3["Block 3\n0x574b14\n0x574b14"]
    BB4["Block 4\n0x574b14\n0x574b38"]
    BB5["Block 5\n0x574b38\n0x574b38"]
    BB6["Block 6\n0x574b38\n0x574ba8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574ac0 | 0x574aec | 0 | 2 |
| 1 | 0x574bac | 0x574bc4 | 1 | 0 |
| 2 | 0x574af0 | 0x574b14 | 1 | 2 |
| 3 | 0x574b14 | 0x574b14 | 1 | 1 |
| 4 | 0x574b14 | 0x574b38 | 2 | 2 |
| 5 | 0x574b38 | 0x574b38 | 1 | 1 |
| 6 | 0x574b38 | 0x574ba8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x574ac0\n0x574aef"]
    BB1["Block 1\n0x574af0\n0x574bab"]
    BB2["Block 2\n0x574bac\n0x574bc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x574ac0 | 0x574aef | 12 |
| 1 | 0x574af0 | 0x574bab | 47 |
| 2 | 0x574bac | 0x574bc7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleSwimSplash["HandleSwimSplash"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandleSwimSplash
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleSwimSplash -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    HandleSwimSplash -->|"call"| Initialise_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    HandleSwimSplash -->|"call"| SetIndividualEnvironment_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandleSwimSplash -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandleSwimSplash -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandleSwimSplash -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x574ae4` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x574b68` | No | Yes | Initialise |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x574b84` | No | Yes | SetIndividualEnvironment |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x574b90` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x574ba8` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x574bc4` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876708` | — | — | INDIRECTION | No | Yes |
| `0x8c7908` | — | — | DATA | No | Yes |
| `0x5734e8` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | WRITE | Yes | Yes |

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
