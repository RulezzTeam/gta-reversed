# Function: `PlayShirtFlap`

> **Qualified Name:** `CAEPedAudioEntity::PlayShirtFlap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575294` |
| **Signature** | `void PlayShirtFlap(CAEPedAudioEntity * this, float fVolume, float fFrequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x575294` .. `0x57537b` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1777
DWARF DIE: 8b32f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayShirtFlap(CAEPedAudioEntity * this, float fVolume, float fFrequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575294
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void PlayShirtFlap(CAEPedAudioEntity * this, float fVolume, float fFrequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTwinLoopSound @ 0x328c50 | CAETwinLoopSoundEntity
 * CALLEE: Initialise @ 0x32e960 | CAETwinLoopSoundEntity
 * CALLEE: PlayTwinLoopSound @ 0x325220 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: float | float
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:1777
   DWARF DIE: 8b32f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayShirtFlap(CAEPedAudioEntity * this, float fVolume, float
   fFrequency) */

void __thiscall
CAEPedAudioEntity::PlayShirtFlap(CAEPedAudioEntity *this,float fVolume,float fFrequency)

{
  CAETwinLoopSoundEntity *this_00;
  RwV3d *pRVar1;
  CMatrix *pCVar2;
  CAESound CStack_b0;
  
                    /* Unresolved local var: CAESound LocalSound@[???] */
  CStack_b0.m_pPhysicalEntity = (CEntity *)0x0;
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
  this_00 = &this->m_ShirtFlapTwinLoopSound;
  if ((this->m_ShirtFlapTwinLoopSound).m_bCurrentlyInUse == 0) {
    CAETwinLoopSoundEntity::Initialise
              (this_00,5,0x13,0x14,&this->super_CAEAudioEntity,200,1000,-1,-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar2->tx;
    }
    CAETwinLoopSoundEntity::PlayTwinLoopSound(this_00,(CVector)*pRVar1,fVolume,fFrequency,2.0,1.0,0)
    ;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar2->tx;
    }
    CAETwinLoopSoundEntity::UpdateTwinLoopSound(this_00,(CVector)*pRVar1,fVolume,fFrequency);
  }
  CAESound::~CAESound(&CStack_b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5752ac` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5752b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5752b0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5752b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000097, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5752bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5752c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 6 | `0x5752c0` | **CBRANCH** | `` | `(ram, 0x5752f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5752c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5752c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5752d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5752d4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5752d4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5752d4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5752d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5752d8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5752d8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5752d8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5752d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5752dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5752e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x5752e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5752e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001cf, 8), (unique, 0x100001d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5752e4` | **COPY** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000203, 8)` | Direct copy/assignment of a value |
| 23 | `0x5752e4` | **COPY** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000020b, 8)` | Direct copy/assignment of a value |
| 24 | `0x5752e4` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x5752e4` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5752ec` | **LOAD** | `(unique, 0x1000007d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 27 | `0x5752f0` | **CALL** | `` | `(ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x10000213, 12), (...` | Direct function call |
| 28 | `0x5752f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5752f0` | **CAST** | `(unique, 0x10000213, 12)` | `(unique, 0x1000007d, 12)` | Type cast without changing bit representation |
| 30 | `0x5752f4` | **BRANCH** | `` | `(ram, 0x575360, 1)` | Unconditional jump to target address |
| 31 | `0x575320` | **CALL** | `` | `(ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 32 | `0x575320` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x575320` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x575324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x575324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x575334` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x575334` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x575334` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x575334` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x575334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x575338` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x575338` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x575338` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x575338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x575344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x575348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x57534c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x57534c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001bf, 8), (unique, 0x100001c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x57534c` | **COPY** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001e7, 8)` | Direct copy/assignment of a value |
| 50 | `0x57534c` | **COPY** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001ef, 8)` | Direct copy/assignment of a value |
| 51 | `0x57534c` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x57534c` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x575354` | **LOAD** | `(unique, 0x10000089, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 54 | `0x57535c` | **CALL** | `` | `(ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001f7, 12), (...` | Direct function call |
| 55 | `0x57535c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57535c` | **CAST** | `(unique, 0x100001f7, 12)` | `(unique, 0x10000089, 12)` | Type cast without changing bit representation |
| 57 | `0x575360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x575360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x575364` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x575364` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x575378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fFrequency | (register, 0x5020, 4) | ? | — | 104 | 234 | 130 |
| fVolume | (register, 0x5000, 4) | ? | — | 104 | 234 | 130 |
| this_00 | (unique, 0x23700, 8) | ? | — | 104 | 649 | 545 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 27 | 612 | 585 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 612 | 614 | 2 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 610 | 611 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 611 | 614 | 3 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 613 | 614 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 613 | 613 | 0 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 178 | 661 | 483 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 56 | 655 | 599 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 277 | 604 | 327 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 279 | 603 | 324 |
| pRVar1 | (unique, 0x100001bf, 8) | ? | — | 277 | 684 | 407 |
| pRVar1 | (unique, 0x100001c7, 8) | ? | — | 277 | 685 | 408 |
| pRVar1 | (unique, 0x100001cf, 8) | ? | — | 279 | 686 | 407 |
| pRVar1 | (unique, 0x100001d7, 8) | ? | — | 279 | 687 | 408 |
| this | (register, 0x4000, 8) | ? | — | 647 | 688 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFrequency | float | 1 |
| fVolume | float | 1 |
| this | CAEPedAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x575360 | INDIRECT@0x575364 |
| pRVar1 | (unique, 0x3b500, 8) | 0x57534c | LOAD@0x575354 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5752e4 | LOAD@0x5752ec |

### SSA Def-Use Graph

Nodes: 18 | Edges: 43

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575294 | — |
| block_1 | BlockNode | B1 | 0x5752f8 | — |
| block_2 | BlockNode | B2 | 0x57534c | — |
| block_3 | BlockNode | B3 | 0x57534c | — |
| block_4 | BlockNode | B4 | 0x5752c4 | — |
| block_5 | BlockNode | B5 | 0x5752e4 | — |
| block_6 | BlockNode | B6 | 0x5752e4 | — |
| block_7 | BlockNode | B7 | 0x575360 | — |
| stmt_0 | StmtNode | assignment | 0x5752ac | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5752b0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5752b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5752b0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000097, 8), (const, 0xa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5752bc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5752c0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x5752c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x5752f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5752c4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5752c4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5752d4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5752d4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5752d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5752d4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5752d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5752d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5752d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5752d8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5752d8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016f, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5752dc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5752e0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5752e4 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5752e4 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5752e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000203, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5752e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5752e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000203, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5752e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5752ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_54 | StmtNode | call | 0x5752f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x10000213, 12), (reg... | — | — |
| stmt_56 | StmtNode | assignment | 0x5752f0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x68, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5752f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000213, 12) (unique, 0x1000007d, 12) | — | — |
| stmt_60 | StmtNode | branch | 0x5752f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x575360, 1) | — | — |
| stmt_62 | StmtNode | call | 0x575320 | 31 |
| expr_63 | ExprNode | None (ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x13,... | — | — |
| stmt_64 | StmtNode | assignment | 0x575320 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x575320 | 33 |
| expr_67 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x575324 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x575324 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x575334 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x575334 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x575334 | 38 |
| expr_77 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x575334 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x575334 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x575338 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x575338 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x575338 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x575338 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x575344 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x575348 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x57534c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57534c | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57534c | 49 |
| expr_99 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57534c | 50 |
| expr_101 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57534c | 51 |
| expr_103 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57534c | 52 |
| expr_105 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x575354 | 53 |
| expr_107 | ExprNode | (unique, 0x10000089, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_108 | StmtNode | call | 0x57535c | 54 |
| expr_109 | ExprNode | None (ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001f7, 12), (reg... | — | — |
| stmt_110 | StmtNode | assignment | 0x57535c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xea, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57535c | 56 |
| expr_113 | ExprNode | (unique, 0x100001f7, 12) (unique, 0x10000089, 12) | — | — |
| stmt_114 | StmtNode | assignment | 0x575360 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x575360 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_118 | StmtNode | call | 0x575364 | 59 |
| expr_119 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x575364 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | return | 0x575378 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5752ac | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5752b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5752b0 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 3 | 0x5752b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000097, 8), (const, 0xa0, 8) | inferred |
| 4 | 0x5752bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 5 | 0x5752c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 6 | 0x5752c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5752f8, 1) |  | (ram, 0x5752f8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5752c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5752c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x5752d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5752d4 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5752d4 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5752d4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5752d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5752d8 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5752d8 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5752d8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5752d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5752dc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x5752e0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5752e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5752e4 | (unique, 0x3b500, 8) = phi((unique, 0x100001cf, 8), (unique, 0x100001d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | inferred |
| 22 | 0x5752e4 | (unique, 0x100001cf, 8) = copy((unique, 0x10000203, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000203, 8) | inferred |
| 23 | 0x5752e4 | (unique, 0x100001d7, 8) = copy((unique, 0x1000020b, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000020b, 8) | inferred |
| 24 | 0x5752e4 | (unique, 0x10000203, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000203, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x5752e4 | (unique, 0x1000020b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020b, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5752ec | (unique, 0x1000007d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000007d, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 27 | 0x5752f0 | (ram, 0x328c50, 8)((unique, 0x23700, 8), (unique, 0x10000213, 12), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x328c50, 8), (unique, 0x23700, 8), (unique, 0x10000213, 12),... | inferred |
| 28 | 0x5752f0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x68, 4) | inferred |
| 29 | 0x5752f0 | (unique, 0x10000213, 12) = cast((unique, 0x1000007d, 12)) | (unique, 0x10000213, 12) | (unique, 0x1000007d, 12) | inferred |
| 30 | 0x5752f4 | branch((ram, 0x575360, 1)) |  | (ram, 0x575360, 1) | inferred |
| 31 | 0x575320 | (ram, 0x32e960, 8)((unique, 0x23700, 8), (const, 0x5, 2), (const, 0x13, 2), (const, 0x14, 2), (unique, 0x100001df, 8), (const, 0xc8, 2), (const, 0x3e8, 2), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, ... | inferred |
| 32 | 0x575320 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa3, 4) | inferred |
| 33 | 0x575320 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x575324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x575324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 36 | 0x575334 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x575334 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x575334 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 39 | 0x575334 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x575334 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 41 | 0x575338 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x575338 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 43 | 0x575338 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x575338 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 45 | 0x575344 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 46 | 0x575348 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x57534c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x57534c | (unique, 0x3b500, 8) = phi((unique, 0x100001bf, 8), (unique, 0x100001c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | inferred |
| 49 | 0x57534c | (unique, 0x100001bf, 8) = copy((unique, 0x100001e7, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001e7, 8) | inferred |
| 50 | 0x57534c | (unique, 0x100001c7, 8) = copy((unique, 0x100001ef, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001ef, 8) | inferred |
| 51 | 0x57534c | (unique, 0x100001e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e7, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x57534c | (unique, 0x100001ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ef, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x575354 | (unique, 0x10000089, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000089, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 54 | 0x57535c | (ram, 0x325220, 8)((unique, 0x23700, 8), (unique, 0x100001f7, 12), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x40000000, 4), (const, 0x3f800000, 4), (const, 0x0, 2)) |  | (ram, 0x325220, 8), (unique, 0x23700, 8), (unique, 0x100001f7, 12),... | inferred |
| 55 | 0x57535c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xea, 4) | inferred |
| 56 | 0x57535c | (unique, 0x100001f7, 12) = cast((unique, 0x10000089, 12)) | (unique, 0x100001f7, 12) | (unique, 0x10000089, 12) | inferred |
| 57 | 0x575360 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 58 | 0x575360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 59 | 0x575364 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x575364 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x72, 4) | inferred |
| 61 | 0x575378 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x575294\n0x5752c0"]
    BB1["Block 1\n0x5752f8\n0x57534c"]
    BB2["Block 2\n0x57534c\n0x57534c"]
    BB3["Block 3\n0x57534c\n0x57535c"]
    BB4["Block 4\n0x5752c4\n0x5752e4"]
    BB5["Block 5\n0x5752e4\n0x5752e4"]
    BB6["Block 6\n0x5752e4\n0x5752f4"]
    BB7["Block 7\n0x575360\n0x575378"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575294 | 0x5752c0 | 0 | 2 |
| 1 | 0x5752f8 | 0x57534c | 1 | 2 |
| 2 | 0x57534c | 0x57534c | 1 | 1 |
| 3 | 0x57534c | 0x57535c | 2 | 1 |
| 4 | 0x5752c4 | 0x5752e4 | 1 | 2 |
| 5 | 0x5752e4 | 0x5752e4 | 1 | 1 |
| 6 | 0x5752e4 | 0x5752f4 | 2 | 1 |
| 7 | 0x575360 | 0x575378 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x575294\n0x5752c3"]
    BB1["Block 1\n0x5752c4\n0x5752f7"]
    BB2["Block 2\n0x5752f8\n0x57535f"]
    BB3["Block 3\n0x575360\n0x57537b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575294 | 0x5752c3 | 12 |
| 1 | 0x5752c4 | 0x5752f7 | 13 |
| 2 | 0x5752f8 | 0x57535f | 26 |
| 3 | 0x575360 | 0x57537b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFrequency | float |
| parameter | fVolume | float |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c50, 8) |
| call_arg | callee: (ram, 0x32e960, 8) |
| call_arg | callee: (ram, 0x325220, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayShirtFlap["PlayShirtFlap"]
    Service_caller["Service"]
    Service_caller --> PlayShirtFlap
    UpdateTwinLoopSound_callee["UpdateTwinLoopSound"]
    PlayShirtFlap -->|"call"| UpdateTwinLoopSound_callee
    Initialise_callee["Initialise"]
    PlayShirtFlap -->|"call"| Initialise_callee
    PlayTwinLoopSound_callee["PlayTwinLoopSound"]
    PlayShirtFlap -->|"call"| PlayTwinLoopSound_callee
    _CAESound_callee["~CAESound"]
    PlayShirtFlap -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPedAudioEntity` | `0x574fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x328c50` | `0x5752f0` | No | Yes | UpdateTwinLoopSound |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` | `0x575320` | No | Yes | Initialise |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x325220` | `0x57535c` | No | Yes | PlayTwinLoopSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x575364` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876740` | — | — | INDIRECTION | No | Yes |
| `0x8c79f0` | — | — | DATA | No | Yes |
| `0x575274` | CAEPedAudioEntity::Service | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
