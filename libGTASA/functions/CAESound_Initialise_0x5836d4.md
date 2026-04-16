# Function: `Initialise`

> **Qualified Name:** `CAESound::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5836d4` |
| **Signature** | `void Initialise(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x5836d4` .. `0x5837d7` |

## Function Metadata

**Comment:**

AESoundManager.cpp:226
DWARF DIE: 8f4e16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5836d4
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void Initialise(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetPosition @ 0x5832b0 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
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
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:226
   DWARF DIE: 8f4e16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAESound * this, Int16 BankSlotID, Int16 SoundID,
   CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float
   RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance,
   Int16 PlayTime) */

void __thiscall
CAESound::Initialise
          (CAESound *this,Int16 BankSlotID,Int16 SoundID,CAEAudioEntity *pAudioEntity,
          CVector Position,float Volume,float RollOffFactor,float RelativeFrequency,float Doppler,
          UInt8 FrameDelay,UInt16 Environment,float FrequencyVariance,Int16 PlayTime)

{
  CEntity **ppAddress;
  
  this->m_BankSlotID = BankSlotID;
  this->m_SoundID = SoundID;
  this->m_pAudioEntity = pAudioEntity;
  ppAddress = &this->m_pPhysicalEntity;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
  if (*ppAddress != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    *ppAddress = (CEntity *)0x0;
  }
  this->m_EmittedVolume = Volume;
  this->m_RollOffFactor = RollOffFactor;
  this->m_RelativeFrequency = RelativeFrequency;
  this->m_FrequencyVariance = FrequencyVariance;
  *(undefined8 *)&(this->m_PositionLastFrame).super_RwV3d.z = 0;
  this->m_AudioEvent = -1;
  this->m_ClientVariable = -1.0;
  (this->m_PositionLastFrame).super_RwV3d.x = 0.0;
  (this->m_PositionLastFrame).super_RwV3d.y = 0.0;
  SetPosition(this,Position);
  this->m_Doppler = Doppler;
  this->m_FrameDelay = FrameDelay;
  this->m_Environment = Environment;
  this->m_nPlayTime = PlayTime;
  this->m_bPhysicallyPlaying = 0;
  this->m_bRequestedStopped = 0;
  this->m_fHeadroom = 0.0;
  this->m_bCurrentlyInUse = 1;
  this->m_ListenerVolume = -100.0;
  this->m_RelativePlaybackFrequency = 1.0;
  this->m_nLength = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5836fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 2)` | Store value to memory address |
| 1 | `0x5836fc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 3 | `0x583700` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 5 | `0x583704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58370c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 7 | `0x58370c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58373c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x58373c` | **CBRANCH** | `` | `(ram, 0x58374c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x583744` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 11 | `0x583748` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x583764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 13 | `0x583764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 14 | `0x583764` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x583764` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x583768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 17 | `0x583768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 18 | `0x583768` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x583768` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58376c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x58376c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58376c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x58376c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58376c` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x583770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 26 | `0x583770` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x583770` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x583770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 29 | `0x583774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x583774` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x583774` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x583774` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x583774` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x583774` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x583774` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x583774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x583778` | **CALL** | `` | `(ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 38 | `0x58378c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 39 | `0x58378c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x583790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 41 | `0x583790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x583794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2)` | Store value to memory address |
| 43 | `0x583794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x583798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2)` | Store value to memory address |
| 45 | `0x583798` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58379c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x58379c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5837a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x5837a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5837a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x5837a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5837a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 53 | `0x5837a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5837ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 55 | `0x5837ac` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5837ac` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5837ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 58 | `0x5837b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 59 | `0x5837b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5837d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4010, 2) | ? | — | 49 | 49 | 0 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 46 | 46 | 0 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 122 | 122 | 0 |
| pAudioEntity | (register, 0x4018, 8) | ? | — | 51 | 51 | 0 |
| RollOffFactor | (register, 0x5080, 4) | ? | — | 106 | 106 | 0 |
| Volume | (register, 0x5060, 4) | ? | — | 104 | 104 | 0 |
| Doppler | (register, 0x50c0, 4) | ? | — | 132 | 132 | 0 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 108 | 108 | 0 |
| Environment | (register, 0x4028, 2) | ? | — | 138 | 138 | 0 |
| ppAddress | (register, 0x40b8, 8) | ? | — | 54 | 599 | 545 |
| FrameDelay | (register, 0x4020, 1) | ? | — | 135 | 135 | 0 |
| PlayTime | (register, 0x4030, 2) | ? | — | 141 | 141 | 0 |
| FrequencyVariance | (register, 0x50e0, 4) | ? | — | 110 | 110 | 0 |
| this | (register, 0x4000, 8) | ? | — | 122 | 633 | 511 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | typedef Int16 sword | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| Position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| RollOffFactor | float | 1 |
| Volume | float | 1 |
| Doppler | float | 1 |
| RelativeFrequency | float | 1 |
| Environment | typedef UInt16 word | 1 |
| FrameDelay | typedef UInt8 uchar | 1 |
| PlayTime | typedef Int16 sword | 1 |
| FrequencyVariance | float | 1 |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5836d4 | — |
| block_1 | BlockNode | B1 | 0x583740 | — |
| block_2 | BlockNode | B2 | 0x58374c | — |
| stmt_0 | StmtNode | store | 0x5836fc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5836fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x583700 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x583700 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | store | 0x583704 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x583704 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x58370c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58370c | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58373c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x58373c | 9 |
| expr_19 | ExprNode | None (ram, 0x58374c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x583744 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x583748 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x583764 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | store | 0x583764 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x583764 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x583764 | 15 |
| expr_31 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | store | 0x583768 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x583768 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x583768 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x583768 | 19 |
| expr_39 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x58376c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58376c | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58376c | 22 |
| expr_45 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58376c | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58376c | 24 |
| expr_49 | ExprNode | (unique, 0x10000173, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x583770 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x583770 | 26 |
| expr_53 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x583770 | 27 |
| expr_55 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x583770 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0xbf800000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x583774 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x583774 | 30 |
| expr_61 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x583774 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x583774 | 32 |
| expr_65 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x583774 | 33 |
| expr_67 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x583774 | 34 |
| expr_69 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x583774 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x583774 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x583778 | 37 |
| expr_75 | ExprNode | None (ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_76 | StmtNode | store | 0x58378c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58378c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x583790 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x583790 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | store | 0x583794 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x583794 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_88 | StmtNode | store | 0x583798 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x583798 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | store | 0x58379c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x58379c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5837a0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5837a0 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5837a4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5837a4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5837a8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5837a8 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5837ac | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5837ac | 55 |
| expr_111 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5837ac | 56 |
| expr_113 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5837ac | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5837b0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x5837b0 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_120 | StmtNode | return | 0x5837d4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5836fc | *((unique, 0x10000053, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 2) | exact |
| 1 | 0x5836fc | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x583700 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 3 | 0x583700 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 4 | 0x583704 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 5 | 0x583704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x58370c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 7 | 0x58370c | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x58373c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x58373c | if ((unique, 0x31600, 1)) goto (ram, 0x58374c, 1) |  | (ram, 0x58374c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x583744 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 11 | 0x583748 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 12 | 0x583764 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 13 | 0x583764 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 14 | 0x583764 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x583764 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x583768 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 17 | 0x583768 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 18 | 0x583768 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x583768 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x58376c | *((unique, 0x10000173, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 8) | exact |
| 21 | 0x58376c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x58376c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 23 | 0x58376c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 24 | 0x58376c | (unique, 0x10000173, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000173, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x583770 | *((unique, 0x10000123, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xffffffff, 4) | exact |
| 26 | 0x583770 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x583770 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x583770 | *((unique, 0x1000012b, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0xbf800000, 4) | exact |
| 29 | 0x583774 | *((unique, 0x10000143, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | exact |
| 30 | 0x583774 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x583774 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 32 | 0x583774 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x583774 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 34 | 0x583774 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x583774 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 36 | 0x583774 | *((unique, 0x1000015b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | exact |
| 37 | 0x583778 | (ram, 0x5832b0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 38 | 0x58378c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 39 | 0x58378c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 40 | 0x583790 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 41 | 0x583790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 42 | 0x583794 | *((unique, 0xbe00, 8)) = (register, 0x4028, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | exact |
| 43 | 0x583794 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 44 | 0x583798 | *((unique, 0xbe00, 8)) = (register, 0x4030, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | exact |
| 45 | 0x583798 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 46 | 0x58379c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 47 | 0x58379c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 48 | 0x5837a0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 49 | 0x5837a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 50 | 0x5837a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x5837a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 52 | 0x5837a8 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 53 | 0x5837a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 54 | 0x5837ac | *((unique, 0x10000163, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc2c80000, 4) | exact |
| 55 | 0x5837ac | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 56 | 0x5837ac | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 57 | 0x5837ac | *((unique, 0x1000016b, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x3f800000, 4) | exact |
| 58 | 0x5837b0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 59 | 0x5837b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 60 | 0x5837d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5836d4\n0x58373c"]
    BB1["Block 1\n0x583740\n0x583748"]
    BB2["Block 2\n0x58374c\n0x5837d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5836d4 | 0x58373c | 0 | 2 |
| 1 | 0x583740 | 0x583748 | 1 | 1 |
| 2 | 0x58374c | 0x5837d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5836d4\n0x58373f"]
    BB1["Block 1\n0x583740\n0x58374b"]
    BB2["Block 2\n0x58374c\n0x5837d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5836d4 | 0x58373f | 27 |
| 1 | 0x583740 | 0x58374b | 3 |
| 2 | 0x58374c | 0x5837d7 | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | typedef Int16 sword |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | Position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | RollOffFactor | float |
| parameter | Volume | float |
| parameter | Doppler | float |
| parameter | RelativeFrequency | float |
| parameter | Environment | typedef UInt16 word |
| parameter | FrameDelay | typedef UInt8 uchar |
| parameter | PlayTime | typedef Int16 sword |
| parameter | FrequencyVariance | float |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| call_arg | callee: (ram, 0x5832b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    CleanUpOldReference_callee["CleanUpOldReference"]
    Initialise -->|"call"| CleanUpOldReference_callee
    SetPosition_callee["SetPosition"]
    Initialise -->|"call"| SetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x583744` | No | Yes | CleanUpOldReference |
| `SetPosition` | `CAESound` | `0x5832b0` | `0x583778` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947408` | — | — | DATA | No | Yes |
| `0x32c6bc` | CAESound::Initialise | CAESound | COMPUTED_CALL | Yes | Yes |
| `0x876c98` | — | — | INDIRECTION | No | Yes |
| `0x8c8f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CAESound::Initialise | CAESound | WRITE | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

