# Function: `PlayWaterSounds`

> **Qualified Name:** `CAEFireAudioEntity::PlayWaterSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570bfc` |
| **Signature** | `void PlayWaterSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x570bfc` .. `0x570d37` |

## Function Metadata

**Comment:**

AEFireAudioEntity.cpp:260
DWARF DIE: 896d3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayWaterSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570bfc
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void PlayWaterSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CAESound * | CAESound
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
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 * TYPE: char | char
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CVector * | CVector
 */

/* AEFireAudioEntity.cpp:260
   DWARF DIE: 896d3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayWaterSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent,
   CVector * vPosition) */

void __thiscall
CAEFireAudioEntity::PlayWaterSounds
          (CAEFireAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition)

{
  char cVar1;
  CAESound *pCVar2;
  CAESound CStack_d0;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound LocalSound@[???] */
                    /* Begin: inline void CAESound(CAESound * this) */
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  cVar1 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  CAESound::Initialise
            (&CStack_d0,2,3,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,
             (float)(int)cVar1,2.0,0.75,0.6,'\0',4,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
  CStack_d0.m_AudioEvent = 3;
  CStack_d0.m_FrequencyVariance = 0.060000002;
  pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
  this->m_pFireSound = pCVar2;
  CAESound::Initialise
            (&CStack_d0,0,0,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,
             (float)(int)cVar1 + 20.0,2.0,1.78,0.6,'\0',4,0.0,0);
  CStack_d0.m_FrequencyVariance = 0.060000002;
  CStack_d0.m_AudioEvent = 4;
  pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
  this->m_pFireSound2 = pCVar2;
  CAESound::~CAESound(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570bfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x570bfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570bfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x570bfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x570bfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x570c24` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x570c34` | **LOAD** | `(unique, 0x10000065, 12)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 7 | `0x570c34` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x570c40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x570c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x570c40` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x570c50` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 12 | `0x570c50` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x570c88` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x3,...` | Direct function call |
| 14 | `0x570c88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x570c88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x570c88` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x570c88` | **CAST** | `(unique, 0x100000dd, 12)` | `(unique, 0x10000065, 12)` | Type cast without changing bit representation |
| 18 | `0x570c94` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 19 | `0x570c98` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 20 | `0x570cac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x1000007d, 8), (register, 0x8, 8)` | Direct function call |
| 21 | `0x570cac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x570cac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x570cac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x570cac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x570cac` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x570cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x570cb0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x570cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x570cbc` | **LOAD** | `(unique, 0x10000071, 12)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 30 | `0x570cbc` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x570cc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 32 | `0x570cf4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x0, 2), (const, 0x0,...` | Direct function call |
| 33 | `0x570cf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x570cf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x570cf4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x570cf4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x570cf4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x570cf4` | **CAST** | `(unique, 0x100000f1, 12)` | `(unique, 0x10000071, 12)` | Type cast without changing bit representation |
| 39 | `0x570d00` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d75c290, 4)` | Direct copy/assignment of a value |
| 40 | `0x570d04` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 41 | `0x570d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000085, 8), (register, 0x8, 8)` | Direct function call |
| 42 | `0x570d08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x570d08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x570d08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x570d08` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x570d08` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x570d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x570d0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x570d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x570d14` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 51 | `0x570d14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x570d14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x570d14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x570d14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x570d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x570d34` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 136 | 138 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 206 | 208 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 39 | 656 | 617 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 656 | 657 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 657 | 658 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 658 | 659 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 659 | 660 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 660 | 660 | 0 |
| this | (register, 0x4000, 8) | ? | — | 742 | 747 | 5 |
| cVar1 | (unique, 0x4b700, 1) | ? | — | 71 | 359 | 288 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 741 | 743 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFireAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| vPosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 24

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570bfc | — |
| stmt_0 | StmtNode | assignment | 0x570bfc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x570bfc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570bfc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x570bfc | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x570bfc | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x570c24 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x570c34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 12) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x570c34 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x570c40 | 8 |
| expr_17 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x570c40 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x570c40 | 10 |
| expr_21 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x570c50 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x570c50 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_26 | StmtNode | call | 0x570c88 | 13 |
| expr_27 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x3, 2)... | — | — |
| stmt_28 | StmtNode | assignment | 0x570c88 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x79, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x570c88 | 15 |
| expr_31 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x79, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x570c88 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x570c88 | 17 |
| expr_35 | ExprNode | (unique, 0x100000dd, 12) (unique, 0x10000065, 12) | — | — |
| stmt_36 | StmtNode | assignment | 0x570c94 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x570c98 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x3d75c290, 4) | — | — |
| stmt_40 | StmtNode | call | 0x570cac | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x1000007d, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x570cac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x88, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x570cac | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x88, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x570cac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x88, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x570cac | 24 |
| expr_49 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x88, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x570cac | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_52 | StmtNode | store | 0x570cb0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x570cb0 | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x570cb0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_58 | StmtNode | load | 0x570cbc | 29 |
| expr_59 | ExprNode | (unique, 0x10000071, 12) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x570cbc | 30 |
| expr_61 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x570cc8 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (const, 0x41a00000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x570cf4 | 32 |
| expr_65 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x0, 2), (const, 0x0, 2)... | — | — |
| stmt_66 | StmtNode | assignment | 0x570cf4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x570cf4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x570cf4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc6, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x570cf4 | 36 |
| expr_73 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x570cf4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x570cf4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f1, 12) (unique, 0x10000071, 12) | — | — |
| stmt_78 | StmtNode | assignment | 0x570d00 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x3d75c290, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x570d04 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | call | 0x570d08 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000085, 8), (register,... | — | — |
| stmt_84 | StmtNode | assignment | 0x570d08 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xce, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x570d08 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xce, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x570d08 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xce, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x570d08 | 45 |
| expr_91 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xce, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x570d08 | 46 |
| expr_93 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_94 | StmtNode | store | 0x570d0c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x570d0c | 48 |
| expr_97 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x570d0c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_100 | StmtNode | call | 0x570d14 | 50 |
| expr_101 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x570d14 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x570d14 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x570d14 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xd3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x570d14 | 54 |
| expr_109 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd3, 4) | — | — |
| stmt_110 | StmtNode | return | 0x570d34 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x570d34 | 56 |
| expr_113 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570bfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x570bfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x570bfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x570bfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x570bfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 5 | 0x570c24 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x570c34 | (unique, 0x10000065, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000065, 12) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 7 | 0x570c34 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x570c40 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x570c40 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 10 | 0x570c40 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x570c50 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 12 | 0x570c50 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 13 | 0x570c88 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x2, 2), (const, 0x3, 2), (unique, 0x100000d5, 8), (unique, 0x100000dd, 12), (register, 0x5100, 4), (const, 0x40000000, 4), (const, 0x3f400000, 4), (const, 0x3f19999a, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (const, 0x... | inferred |
| 14 | 0x570c88 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x79, 4) | inferred |
| 15 | 0x570c88 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x79, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x79, 4) | inferred |
| 16 | 0x570c88 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x570c88 | (unique, 0x100000dd, 12) = cast((unique, 0x10000065, 12)) | (unique, 0x100000dd, 12) | (unique, 0x10000065, 12) | inferred |
| 18 | 0x570c94 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3, 4) | inferred |
| 19 | 0x570c98 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x3d75c290, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x3d75c290, 4) | inferred |
| 20 | 0x570cac | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x1000007d, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x1000007d, 8), (register, 0x8, 8) | inferred |
| 21 | 0x570cac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x88, 4) | inferred |
| 22 | 0x570cac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x88, 4) | inferred |
| 23 | 0x570cac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x88, 4) | inferred |
| 24 | 0x570cac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x88, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x88, 4) | inferred |
| 25 | 0x570cac | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 26 | 0x570cb0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x570cb0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8a, 4) | inferred |
| 28 | 0x570cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 29 | 0x570cbc | (unique, 0x10000071, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000071, 12) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 30 | 0x570cbc | (unique, 0x100000c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x570cc8 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (const, 0x41a00000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0x41a00000, 4) | inferred |
| 32 | 0x570cf4 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x0, 2), (const, 0x0, 2), (unique, 0x100000e9, 8), (unique, 0x100000f1, 12), (register, 0x5060, 4), (const, 0x40000000, 4), (const, 0x3fe3d70a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x0, 2), (const, 0x... | inferred |
| 33 | 0x570cf4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc6, 4) | inferred |
| 34 | 0x570cf4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc6, 4) | inferred |
| 35 | 0x570cf4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc6, 4) | inferred |
| 36 | 0x570cf4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc6, 4) | inferred |
| 37 | 0x570cf4 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x570cf4 | (unique, 0x100000f1, 12) = cast((unique, 0x10000071, 12)) | (unique, 0x100000f1, 12) | (unique, 0x10000071, 12) | inferred |
| 39 | 0x570d00 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x3d75c290, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x3d75c290, 4) | inferred |
| 40 | 0x570d04 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x4, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x4, 4) | inferred |
| 41 | 0x570d08 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000085, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000085, 8), (register, 0x8, 8) | inferred |
| 42 | 0x570d08 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xce, 4) | inferred |
| 43 | 0x570d08 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xce, 4) | inferred |
| 44 | 0x570d08 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xce, 4) | inferred |
| 45 | 0x570d08 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xce, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xce, 4) | inferred |
| 46 | 0x570d08 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 47 | 0x570d0c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 48 | 0x570d0c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd0, 4) | inferred |
| 49 | 0x570d0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 50 | 0x570d14 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 51 | 0x570d14 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd3, 4) | inferred |
| 52 | 0x570d14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd3, 4) | inferred |
| 53 | 0x570d14 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd3, 4) | inferred |
| 54 | 0x570d14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd3, 4) | inferred |
| 55 | 0x570d34 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x570d34 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x570bfc\n0x570d34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570bfc | 0x570d34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x570bfc\n0x570d37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570bfc | 0x570d37 | 79 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFireAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayWaterSounds["PlayWaterSounds"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> PlayWaterSounds
    Initialise_callee["Initialise"]
    PlayWaterSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayWaterSounds -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayWaterSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayWaterSounds -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayWaterSounds -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x570bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570c88` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570cac` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570cf4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570d08` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x570d14` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876660` | — | — | INDIRECTION | No | Yes |
| `0x8c7608` | — | — | DATA | No | Yes |
| `0x570be4` | CAEFireAudioEntity::AddAudioEvent | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEFireAudioEntity`

```mermaid
classDiagram
    class CAEFireAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Terminate()
        Initialise()
        AddAudioEvent()
        Initialise()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5e0`
