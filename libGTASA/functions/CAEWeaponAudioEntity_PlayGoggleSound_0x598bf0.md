# Function: `PlayGoggleSound`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayGoggleSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598bf0` |
| **Signature** | `void PlayGoggleSound(CAEWeaponAudioEntity * this, short SoundID, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x598bf0` .. `0x598d8f` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:1255
DWARF DIE: 92cd45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayGoggleSound(CAEWeaponAudioEntity * this, short SoundID, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x598bf0
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayGoggleSound(CAEWeaponAudioEntity * this, short SoundID, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEWeaponAudioEntity.cpp:1255
   DWARF DIE: 92cd45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayGoggleSound(CAEWeaponAudioEntity * this, short SoundID,
   tAudioEvent AudioEvent) */

void __thiscall
CAEWeaponAudioEntity::PlayGoggleSound
          (CAEWeaponAudioEntity *this,short SoundID,tAudioEvent AudioEvent)

{
  CAESound *this_00;
  char cVar1;
  float RelativeFrequency;
  Bool8 BVar2;
  float RelativeFrequency_00;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: float fFrequencyScalingFactorR@[???]
                       Unresolved local var: float fFrequencyScalingFactorL@[???]
                       Unresolved local var: CVector vLeft@[???]
                       Unresolved local var: CVector vRight@[???] */
  cVar1 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar2 != '\0') {
    BVar2 = CAEAudioUtility::ResolveProbability(0.5);
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
    RelativeFrequency_00 = 1.0;
    RelativeFrequency = 1.18921;
    if (BVar2 != '\0') {
      RelativeFrequency_00 = 1.18921;
      RelativeFrequency = 1.0;
    }
    CAESound::Initialise
              (this_00,5,SoundID,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),
               (float)(int)cVar1 + -9.0,1.0,RelativeFrequency_00,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 0x1001;
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    CAESound::Initialise
              (this_00,5,SoundID,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),
               (float)(int)cVar1 + -9.0,1.0,RelativeFrequency,1.0,'\0',0,0.0,0);
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 0x1001;
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    return;
  }
  BVar2 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
  if (BVar2 == '\0') {
    CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598c28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x598c28` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x598c28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x598c34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000074, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 4 | `0x598c34` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x598c34` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x598c3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x598c3c` | **CBRANCH** | `` | `(ram, 0x598d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x598c40` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a300, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x598c48` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 10 | `0x598c4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 11 | `0x598c4c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x598c54` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f983809, 4)` | Direct copy/assignment of a value |
| 13 | `0x598c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x598c60` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 15 | `0x598c64` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x598c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x598c68` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| 18 | `0x598c6c` | **CBRANCH** | `` | `(ram, 0x598c70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x598c6c` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 20 | `0x598c6c` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 21 | `0x598c70` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 22 | `0x598c70` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 23 | `0x598c74` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x598c74` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x598cac` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 26 | `0x598cac` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x598cac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x598cac` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x598cac` | **CAST** | `(unique, 0x1000011c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 30 | `0x598cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1001, 2)` | Store value to memory address |
| 31 | `0x598cb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x598cb4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x598cb4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x598cb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d4, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x598cc8` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000084, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x598cc8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x598cc8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x598d08` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 39 | `0x598d08` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x598d08` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x598d08` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x598d08` | **CAST** | `(unique, 0x10000130, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 43 | `0x598d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1001, 2)` | Store value to memory address |
| 44 | `0x598d0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x598d0c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x598d0c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x598d0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e4, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x598d30` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000008c, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x598d30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x598d30` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x598d30` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 52 | `0x598d30` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x598d3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000094, 8)` | Direct function call |
| 54 | `0x598d3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x598d3c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x598d44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x598d44` | **CBRANCH** | `` | `(ram, 0x598d64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x598d60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x598d60` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 60 | `0x598d8c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000007c, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 61 | `0x598d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x598d8c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x598d8c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 64 | `0x598d8c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1163 | 1182 | 19 |
| AudioEvent | (register, 0x4010, 4) | ? | — | 42 | 42 | 0 |
| SoundID | (register, 0x4008, 2) | ? | — | 175 | 231 | 56 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 46 | 58 | 12 |
| RelativeFrequency | (unique, 0x1000006c, 4) | ? | — | 231 | 1060 | 829 |
| RelativeFrequency | (unique, 0x1000010c, 4) | ? | — | 1060 | 1178 | 118 |
| RelativeFrequency | (unique, 0x10000110, 4) | ? | — | 1060 | 1179 | 119 |
| BVar2 | (register, 0x4000, 1) | ? | — | 52 | 55 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 71 | 86 | 15 |
| BVar2 | (register, 0x4000, 1) | ? | — | 279 | 282 | 3 |
| RelativeFrequency_00 | (unique, 0x10000104, 4) | ? | — | 1045 | 1176 | 131 |
| RelativeFrequency_00 | (unique, 0x10000108, 4) | ? | — | 1045 | 1177 | 132 |
| RelativeFrequency_00 | (register, 0x50a0, 4) | ? | — | 175 | 1045 | 870 |
| this_00 | (unique, 0x23700, 8) | ? | — | 175 | 1169 | 994 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| SoundID | short | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RelativeFrequency | (unique, 0x1000006c, 4) | 0x598c74 | CALL@0x598d08 |
| RelativeFrequency_00 | (register, 0x50a0, 4) | 0x598c74 | CALL@0x598cac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x598bf0 | — |
| block_1 | BlockNode | B1 | 0x598c40 | — |
| block_2 | BlockNode | B2 | 0x598c6c | — |
| block_3 | BlockNode | B3 | 0x598c74 | — |
| block_4 | BlockNode | B4 | 0x598d34 | — |
| block_5 | BlockNode | B5 | 0x598d48 | — |
| block_6 | BlockNode | B6 | 0x598d64 | — |
| stmt_0 | StmtNode | assignment | 0x598c28 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x598c28 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x598c28 | 2 |
| expr_5 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | call | 0x598c34 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000074, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x598c34 | 4 |
| expr_9 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x598c34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x598c3c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x598c3c | 7 |
| expr_15 | ExprNode | None (ram, 0x598d34, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x598c40 | 8 |
| expr_17 | ExprNode | (unique, 0x7c200, 4) (unique, 0x4a300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x598c48 | 9 |
| expr_19 | ExprNode | (register, 0x5140, 4) (unique, 0x7c200, 4) | — | — |
| stmt_20 | StmtNode | call | 0x598c4c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x598c4c | 11 |
| expr_23 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x598c54 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x3f983809, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x598c5c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x598c60 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x598c64 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x598c64 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x598c68 | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (const, 0xc1100000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x598c6c | 18 |
| expr_37 | ExprNode | None (ram, 0x598c70, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x598c6c | 19 |
| expr_39 | ExprNode | (unique, 0x10000104, 4) (register, 0x5100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x598c6c | 20 |
| expr_41 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x598c70 | 21 |
| expr_43 | ExprNode | (unique, 0x10000108, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x598c70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000110, 4) (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x598c74 | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000104, 4), (unique, 0x10000108, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x598c74 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | — | — |
| stmt_50 | StmtNode | call | 0x598cac | 25 |
| expr_51 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x598cac | 26 |
| expr_53 | ExprNode | (VARIABLE, 0x0, 12) (const, 0xbf800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x598cac | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xaf, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x598cac | 28 |
| expr_57 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x598cac | 29 |
| expr_59 | ExprNode | (unique, 0x1000011c, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_60 | StmtNode | store | 0x598cb4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1001, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x598cb4 | 31 |
| expr_63 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x598cb4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x598cb4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x598cb4 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d4, 8), (const, 0x62, 8) | — | — |
| stmt_70 | StmtNode | call | 0x598cc8 | 35 |
| expr_71 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000084, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x598cc8 | 36 |
| expr_73 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xba, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x598cc8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_76 | StmtNode | call | 0x598d08 | 38 |
| expr_77 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x598d08 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x598d08 | 40 |
| expr_81 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x598d08 | 41 |
| expr_83 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x598d08 | 42 |
| expr_85 | ExprNode | (unique, 0x10000130, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_86 | StmtNode | store | 0x598d0c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1001, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x598d0c | 44 |
| expr_89 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xea, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x598d0c | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x598d0c | 46 |
| expr_93 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x598d0c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e4, 8), (const, 0x62, 8) | — | — |
| stmt_96 | StmtNode | call | 0x598d30 | 48 |
| expr_97 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000008c, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | return | 0x598d30 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x598d30 | 50 |
| expr_101 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x111, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x598d30 | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x598d30 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_106 | StmtNode | call | 0x598d3c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000094, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x598d3c | 54 |
| expr_109 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x117, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x598d3c | 55 |
| expr_111 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x598d44 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x598d44 | 57 |
| expr_115 | ExprNode | None (ram, 0x598d64, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | return | 0x598d60 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x598d60 | 59 |
| expr_119 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_120 | StmtNode | call | 0x598d8c | 60 |
| expr_121 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000007c, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_122 | StmtNode | return | 0x598d8c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x598d8c | 62 |
| expr_125 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x16b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x598d8c | 63 |
| expr_127 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x598d8c | 64 |
| expr_129 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x598c28 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x598c28 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 2 | 0x598c28 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x598c34 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000074, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000074, 8), (const, 0x8f, 2), (con... | inferred |
| 4 | 0x598c34 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x34, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x34, 4) | inferred |
| 5 | 0x598c34 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 6 | 0x598c3c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x598c3c | if ((unique, 0x31500, 1)) goto (ram, 0x598d34, 1) |  | (ram, 0x598d34, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x598c40 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a300, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a300, 1) | inferred |
| 9 | 0x598c48 | (register, 0x5140, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5140, 4) | (unique, 0x7c200, 4) | inferred |
| 10 | 0x598c4c | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 11 | 0x598c4c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x47, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x47, 4) | inferred |
| 12 | 0x598c54 | (register, 0x5000, 4) = copy((const, 0x3f983809, 4)) | (register, 0x5000, 4) | (const, 0x3f983809, 4) | inferred |
| 13 | 0x598c5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x598c60 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 15 | 0x598c64 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x598c64 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 17 | 0x598c68 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (const, 0xc1100000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (const, 0xc1100000, 4) | inferred |
| 18 | 0x598c6c | if ((register, 0x108, 1)) goto (ram, 0x598c70, 1) |  | (ram, 0x598c70, 1), (register, 0x108, 1) | inferred |
| 19 | 0x598c6c | (unique, 0x10000104, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000104, 4) | (register, 0x5100, 4) | inferred |
| 20 | 0x598c6c | (unique, 0x1000010c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010c, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x598c70 | (unique, 0x10000108, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000108, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x598c70 | (unique, 0x10000110, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000110, 4) | (register, 0x5100, 4) | inferred |
| 23 | 0x598c74 | (register, 0x50a0, 4) = phi((unique, 0x10000104, 4), (unique, 0x10000108, 4)) | (register, 0x50a0, 4) | (unique, 0x10000104, 4), (unique, 0x10000108, 4) | inferred |
| 24 | 0x598c74 | (unique, 0x1000006c, 4) = phi((unique, 0x1000010c, 4), (unique, 0x10000110, 4)) | (unique, 0x1000006c, 4) | (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | inferred |
| 25 | 0x598cac | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4008, 2), (unique, 0x10000114, 8), (unique, 0x1000011c, 12), (register, 0x5140, 4), (const, 0x3f800000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 26 | 0x598cac | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 27 | 0x598cac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaf, 4) | inferred |
| 28 | 0x598cac | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x598cac | (unique, 0x1000011c, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000011c, 12) | (VARIABLE, 0x0, 12) | inferred |
| 30 | 0x598cb4 | *((unique, 0xbe00, 8)) = (const, 0x1001, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1001, 2) | exact |
| 31 | 0x598cb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb3, 4) | inferred |
| 32 | 0x598cb4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x598cb4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 34 | 0x598cb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d4, 8), (const, 0x62, 8) | inferred |
| 35 | 0x598cc8 | (ram, 0x32f950, 8)((unique, 0x10000084, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000084, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x598cc8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xba, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xba, 4) | inferred |
| 37 | 0x598cc8 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 38 | 0x598d08 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4008, 2), (unique, 0x10000128, 8), (unique, 0x10000130, 12), (register, 0x5140, 4), (const, 0x3f800000, 4), (unique, 0x1000006c, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 39 | 0x598d08 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x598d08 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe7, 4) | inferred |
| 41 | 0x598d08 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x598d08 | (unique, 0x10000130, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000130, 12) | (VARIABLE, 0x0, 12) | inferred |
| 43 | 0x598d0c | *((unique, 0xbe00, 8)) = (const, 0x1001, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1001, 2) | exact |
| 44 | 0x598d0c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xea, 4) | inferred |
| 45 | 0x598d0c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x598d0c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 47 | 0x598d0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e4, 8), (const, 0x62, 8) | inferred |
| 48 | 0x598d30 | (ram, 0x32f950, 8)((unique, 0x1000008c, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000008c, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x598d30 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x598d30 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x111, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x111, 4) | inferred |
| 51 | 0x598d30 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 52 | 0x598d30 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 53 | 0x598d3c | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000094, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000094, 8) | inferred |
| 54 | 0x598d3c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x117, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x117, 4) | inferred |
| 55 | 0x598d3c | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 56 | 0x598d44 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 57 | 0x598d44 | if ((unique, 0x31500, 1)) goto (ram, 0x598d64, 1) |  | (ram, 0x598d64, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x598d60 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x598d60 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 60 | 0x598d8c | (ram, 0x31a280, 8)((unique, 0x1000007c, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000007c, 8), (const, 0x8f, 2), (con... | inferred |
| 61 | 0x598d8c | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x598d8c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x16b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x16b, 4) | inferred |
| 63 | 0x598d8c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 64 | 0x598d8c | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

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

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x598bf0\n0x598c3c"]
    BB1["Block 1\n0x598c40\n0x598c6c"]
    BB2["Block 2\n0x598c6c\n0x598c70"]
    BB3["Block 3\n0x598c74\n0x598d30"]
    BB4["Block 4\n0x598d34\n0x598d44"]
    BB5["Block 5\n0x598d48\n0x598d60"]
    BB6["Block 6\n0x598d64\n0x598d8c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598bf0 | 0x598c3c | 0 | 2 |
| 1 | 0x598c40 | 0x598c6c | 1 | 2 |
| 2 | 0x598c6c | 0x598c70 | 1 | 1 |
| 3 | 0x598c74 | 0x598d30 | 2 | 0 |
| 4 | 0x598d34 | 0x598d44 | 1 | 2 |
| 5 | 0x598d48 | 0x598d60 | 1 | 0 |
| 6 | 0x598d64 | 0x598d8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x598bf0\n0x598c3f"]
    BB1["Block 1\n0x598c40\n0x598d33"]
    BB2["Block 2\n0x598d34\n0x598d47"]
    BB3["Block 3\n0x598d48\n0x598d63"]
    BB4["Block 4\n0x598d64\n0x598d8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x598bf0 | 0x598c3f | 20 |
| 1 | 0x598c40 | 0x598d33 | 61 |
| 2 | 0x598d34 | 0x598d47 | 5 |
| 3 | 0x598d48 | 0x598d63 | 7 |
| 4 | 0x598d64 | 0x598d8f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | SoundID | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayGoggleSound["PlayGoggleSound"]
    WeaponFire_caller["WeaponFire"]
    WeaponFire_caller --> PlayGoggleSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayGoggleSound -->|"call"| IsSoundBankLoaded_callee
    ResolveProbability_callee["ResolveProbability"]
    PlayGoggleSound -->|"call"| ResolveProbability_callee
    Initialise_callee["Initialise"]
    PlayGoggleSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGoggleSound -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayGoggleSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayGoggleSound -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    PlayGoggleSound -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayGoggleSound -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x597ba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x598c34` | No | Yes | IsSoundBankLoaded |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x598c4c` | No | Yes | ResolveProbability |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598cac` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x598cc8` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598d08` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x598d30` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x598d3c` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x598d8c` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877488` | — | — | INDIRECTION | No | Yes |
| `0x8cb080` | — | — | DATA | No | Yes |
| `0x597c2c` | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | WRITE | Yes | Yes |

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
