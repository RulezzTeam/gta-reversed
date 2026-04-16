# Function: `ReportWaterSplash`

> **Qualified Name:** `CAECollisionAudioEntity::ReportWaterSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f818` |
| **Signature** | `void ReportWaterSplash(CAECollisionAudioEntity * this, CVector vPosition, float fForcedVolumeOffsetdB)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x56f818` .. `0x56f9c7` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:556
DWARF DIE: 8843b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportWaterSplash(CAECollisionAudioEntity * this, CVector vPosition, float fForcedVolumeOffsetdB)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56f818
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportWaterSplash(CAECollisionAudioEntity * this, CVector vPosition, float fForcedVolumeOffsetdB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
 * TYPE: CAESound * | CAESound
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AECollisionAudioEntity.cpp:556
   DWARF DIE: 8843b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportWaterSplash(CAECollisionAudioEntity * this, CVector
   vPosition, float fForcedVolumeOffsetdB) */

void __thiscall
CAECollisionAudioEntity::ReportWaterSplash
          (CAECollisionAudioEntity *this,CVector vPosition,float fForcedVolumeOffsetdB)

{
  CAESound *this_00;
  char cVar1;
  Bool8 BVar2;
  
                    /* Unresolved local var: float fEventVolume@[???] */
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
  if (BVar2 != '\0') {
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
    cVar1 = CAEAudioEntity::m_pAudioEventVolumes[0x76];
    CAESound::Initialise
              (this_00,2,0x43,&this->super_CAEAudioEntity,vPosition,
               (float)(int)cVar1 + fForcedVolumeOffsetdB,2.5,1.26,1.0,'\0',4,0.0,0);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 1;
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    CAESound::Initialise
              (this_00,2,0x42,&this->super_CAEAudioEntity,vPosition,
               (float)(int)cVar1 + fForcedVolumeOffsetdB,2.5,0.0,1.0,'\0',4,0.0,0);
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 2;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable =
         (float)(CTimer::m_snTimeInMilliseconds + 0xa6);
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    return;
  }
  BVar2 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
  if (BVar2 != '\0') {
    return;
  }
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x27,2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f85c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000069, 8), (const, 0x27, 2), (const...` | Direct function call |
| 1 | `0x56f85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x56f85c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x56f85c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56f864` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x56f864` | **CBRANCH** | `` | `(ram, 0x56f96c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56f870` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56f870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000091, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56f88c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x56f88c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x56f89c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 11 | `0x56f89c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x56f8a8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 13 | `0x56f8cc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 14 | `0x56f8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x56f8cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56f8cc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x56f8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 18 | `0x56f8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56f8d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56f8d4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56f8d4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x56f8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x56f8e8` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000079, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x56f8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x56f8e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x56f8e8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56f928` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 28 | `0x56f928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56f928` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56f928` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x56f92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 32 | `0x56f92c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56f92c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56f92c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x56f92c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56f92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56f944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Integer addition |
| 38 | `0x56f948` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x56f948` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 40 | `0x56f94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x56f94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x56f94c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x56f94c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x56f94c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x56f94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56f968` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000081, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x56f968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x56f968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x56f968` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 50 | `0x56f968` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x56f968` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 52 | `0x56f968` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56f974` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000089, 8)` | Direct function call |
| 54 | `0x56f974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x56f974` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x56f974` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x56f97c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x56f97c` | **CBRANCH** | `` | `(ram, 0x56f99c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x56f998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x56f998` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 61 | `0x56f998` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 62 | `0x56f9c4` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000071, 8), (const, 0x27, 2), (const...` | Direct function call |
| 63 | `0x56f9c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x56f9c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56f9c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 66 | `0x56f9c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x56f9c4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 68 | `0x56f9c4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1133 | 1152 | 19 |
| BVar2 | (register, 0x4000, 1) | ? | — | 57 | 60 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 270 | 273 | 3 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 88 | 551 | 463 |
| this_00 | (unique, 0x23700, 8) | ? | — | 138 | 1141 | 1003 |
| vPosition | (VARIABLE, 0x0, 12) | ? | — | 138 | 189 | 51 |
| fForcedVolumeOffsetdB | (register, 0x5060, 4) | ? | — | 110 | 110 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |
| vPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fForcedVolumeOffsetdB | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56f818 | — |
| block_1 | BlockNode | B1 | 0x56f96c | — |
| block_2 | BlockNode | B2 | 0x56f99c | — |
| block_3 | BlockNode | B3 | 0x56f980 | — |
| block_4 | BlockNode | B4 | 0x56f868 | — |
| stmt_0 | StmtNode | call | 0x56f85c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000069, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x56f85c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56f85c | 2 |
| expr_5 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x39, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56f85c | 3 |
| expr_7 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56f864 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x56f864 | 5 |
| expr_11 | ExprNode | None (ram, 0x56f96c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56f870 | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56f870 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000091, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56f88c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56f88c | 9 |
| expr_19 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56f89c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56f89c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x56f8a8 | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | call | 0x56f8cc | 13 |
| expr_27 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x43,... | — | — |
| stmt_28 | StmtNode | assignment | 0x56f8cc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56f8cc | 15 |
| expr_31 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56f8cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x56f8d4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56f8d4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56f8d4 | 19 |
| expr_39 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56f8d4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56f8d4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000a1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56f8d4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x56f8e8 | 23 |
| expr_47 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000079, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56f8e8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56f8e8 | 25 |
| expr_51 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x94, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56f8e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_54 | StmtNode | call | 0x56f928 | 27 |
| expr_55 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x42,... | — | — |
| stmt_56 | StmtNode | assignment | 0x56f928 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56f928 | 29 |
| expr_59 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56f928 | 30 |
| expr_61 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x56f92c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56f92c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56f92c | 33 |
| expr_67 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56f92c | 34 |
| expr_69 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56f92c | 35 |
| expr_71 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000b1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56f92c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56f944 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56f948 | 38 |
| expr_77 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x56f948 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_80 | StmtNode | store | 0x56f94c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56f94c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56f94c | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56f94c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56f94c | 44 |
| expr_89 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000c1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56f94c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f9, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | call | 0x56f968 | 46 |
| expr_93 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000081, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | return | 0x56f968 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56f968 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x56f968 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56f968 | 50 |
| expr_101 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x108, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56f968 | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56f968 | 52 |
| expr_105 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_106 | StmtNode | call | 0x56f974 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000089, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56f974 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56f974 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56f974 | 56 |
| expr_113 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56f97c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x56f97c | 58 |
| expr_117 | ExprNode | None (ram, 0x56f99c, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | return | 0x56f998 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56f998 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56f998 | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_124 | StmtNode | call | 0x56f9c4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000071, 8), (const, 0x27, 2), (const, 0... | — | — |
| stmt_126 | StmtNode | return | 0x56f9c4 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56f9c4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56f9c4 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56f9c4 | 66 |
| expr_133 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56f9c4 | 67 |
| expr_135 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56f9c4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56f85c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000069, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000069, 8), (const, 0x27, 2), (con... | inferred |
| 1 | 0x56f85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 2 | 0x56f85c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x39, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x39, 4) | inferred |
| 3 | 0x56f85c | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 4 | 0x56f864 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x56f864 | if ((unique, 0x31500, 1)) goto (ram, 0x56f96c, 1) |  | (ram, 0x56f96c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x56f870 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56f870 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000091, 8), (const, 0x10, 8) | inferred |
| 8 | 0x56f88c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x76, 8), (const, 0x1, 8) | inferred |
| 9 | 0x56f88c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x56f89c | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 11 | 0x56f89c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 12 | 0x56f8a8 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x56f8cc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x43, 2), (unique, 0x10000121, 8), (VARIABLE, 0x0, 12), (register, 0x5160, 4), (const, 0x40200000, 4), (const, 0x3fa147ae, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 14 | 0x56f8cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 15 | 0x56f8cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8a, 4) | inferred |
| 16 | 0x56f8cc | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x56f8d4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 18 | 0x56f8d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 19 | 0x56f8d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8d, 4) | inferred |
| 20 | 0x56f8d4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x56f8d4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x56f8d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x18, 8) | inferred |
| 23 | 0x56f8e8 | (ram, 0x32f950, 8)((unique, 0x10000079, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000079, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x56f8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 25 | 0x56f8e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x94, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x94, 4) | inferred |
| 26 | 0x56f8e8 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 27 | 0x56f928 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x42, 2), (unique, 0x10000129, 8), (VARIABLE, 0x0, 12), (register, 0x5160, 4), (const, 0x40200000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 28 | 0x56f928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 29 | 0x56f928 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbd, 4) | inferred |
| 30 | 0x56f928 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x56f92c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 32 | 0x56f92c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf, 4) | inferred |
| 33 | 0x56f92c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbf, 4) | inferred |
| 34 | 0x56f92c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x56f92c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000b1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x56f92c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x18, 8) | inferred |
| 37 | 0x56f944 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xa6, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | exact |
| 38 | 0x56f948 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 39 | 0x56f948 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 40 | 0x56f94c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 41 | 0x56f94c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 42 | 0x56f94c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd6, 4) | inferred |
| 43 | 0x56f94c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x56f94c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000c1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x56f94c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f9, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x56f968 | (ram, 0x32f950, 8)((unique, 0x10000081, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000081, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x56f968 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x56f968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 49 | 0x56f968 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 50 | 0x56f968 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x108, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x108, 4) | inferred |
| 51 | 0x56f968 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 52 | 0x56f968 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 53 | 0x56f974 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000089, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000089, 8) | inferred |
| 54 | 0x56f974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 55 | 0x56f974 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10e, 4) | inferred |
| 56 | 0x56f974 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 57 | 0x56f97c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 58 | 0x56f97c | if ((unique, 0x31500, 1)) goto (ram, 0x56f99c, 1) |  | (ram, 0x56f99c, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x56f998 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x56f998 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 61 | 0x56f998 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 62 | 0x56f9c4 | (ram, 0x31a280, 8)((unique, 0x10000071, 8), (const, 0x27, 2), (const, 0x2, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000071, 8), (const, 0x27, 2), (con... | inferred |
| 63 | 0x56f9c4 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x56f9c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 65 | 0x56f9c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 66 | 0x56f9c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17c, 4) | inferred |
| 67 | 0x56f9c4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 68 | 0x56f9c4 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56f818\n0x56f864"]
    BB1["Block 1\n0x56f96c\n0x56f97c"]
    BB2["Block 2\n0x56f99c\n0x56f9c4"]
    BB3["Block 3\n0x56f980\n0x56f998"]
    BB4["Block 4\n0x56f868\n0x56f968"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f818 | 0x56f864 | 0 | 2 |
| 1 | 0x56f96c | 0x56f97c | 1 | 2 |
| 2 | 0x56f99c | 0x56f9c4 | 1 | 0 |
| 3 | 0x56f980 | 0x56f998 | 1 | 0 |
| 4 | 0x56f868 | 0x56f968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56f818\n0x56f867"]
    BB1["Block 1\n0x56f868\n0x56f96b"]
    BB2["Block 2\n0x56f96c\n0x56f97f"]
    BB3["Block 3\n0x56f980\n0x56f99b"]
    BB4["Block 4\n0x56f99c\n0x56f9c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56f818 | 0x56f867 | 20 |
| 1 | 0x56f868 | 0x56f96b | 65 |
| 2 | 0x56f96c | 0x56f97f | 5 |
| 3 | 0x56f980 | 0x56f99b | 7 |
| 4 | 0x56f99c | 0x56f9c7 | 11 |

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
| parameter | this | CAECollisionAudioEntity * |
| parameter | vPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fForcedVolumeOffsetdB | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    ReportWaterSplash["ReportWaterSplash"]
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> ReportWaterSplash
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ReportWaterSplash -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ReportWaterSplash -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportWaterSplash -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    ReportWaterSplash -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportWaterSplash -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    ReportWaterSplash -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    ReportWaterSplash -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x324390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x56f85c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f8cc` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56f8e8` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f928` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56f968` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x56f974` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x56f9c4` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943278` | — | — | DATA | No | Yes |
| `0x32439c` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876548` | — | — | INDIRECTION | No | Yes |
| `0x8c71b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
