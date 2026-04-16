# Function: `CAESound`

> **Qualified Name:** `CAESound::CAESound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5831fc` |
| **Signature** | `void CAESound(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x5831fc` .. `0x5832af` |

## Function Metadata

**Comment:**

AESoundManager.cpp:59
DWARF DIE: 8f43da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAESound(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5831fc
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void CAESound(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x5832b0 | CAESound
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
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
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:59
   DWARF DIE: 8f43da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAESound(CAESound * this, Int16 BankSlotID, Int16 SoundID,
   CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float
   RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance)
    */

void __thiscall
CAESound::CAESound(CAESound *this,Int16 BankSlotID,Int16 SoundID,CAEAudioEntity *pAudioEntity,
                  CVector Position,float Volume,float RollOffFactor,float RelativeFrequency,
                  float Doppler,UInt8 FrameDelay,UInt16 Environment,float FrequencyVariance)

{
  this->m_BankSlotID = BankSlotID;
  this->m_SoundID = SoundID;
  this->m_pAudioEntity = pAudioEntity;
  this->m_pPhysicalEntity = (CEntity *)0x0;
  *(undefined8 *)&(this->m_PositionLastFrame).super_RwV3d.z = 0;
  this->m_AudioEvent = -1;
  this->m_ClientVariable = -1.0;
  (this->m_PositionLastFrame).super_RwV3d.x = 0.0;
  (this->m_PositionLastFrame).super_RwV3d.y = 0.0;
  SetPosition(this,Position);
  this->m_bCurrentlyInUse = 1;
  this->m_EmittedVolume = Volume;
  this->m_RollOffFactor = RollOffFactor;
  this->m_Doppler = Doppler;
  this->m_FrameDelay = FrameDelay;
  this->m_Environment = Environment;
  this->m_RelativeFrequency = RelativeFrequency;
  this->m_FrequencyVariance = FrequencyVariance;
  this->m_nPlayTime = 0;
  this->m_bPhysicallyPlaying = 0;
  this->m_fHeadroom = 0.0;
  this->m_ListenerVolume = -100.0;
  this->m_RelativePlaybackFrequency = 1.0;
  this->m_nLength = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4008, 2)` | Store value to memory address |
| 1 | `0x583240` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 3 | `0x583244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8)` | Store value to memory address |
| 5 | `0x583248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x583248` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x583248` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58324c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x58324c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58324c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58324c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58324c` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x583250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x583250` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x583250` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x583250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 17 | `0x583254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x583254` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x583254` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x583254` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x583254` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x583254` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x583254` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x583254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x583258` | **CALL** | `` | `(ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 26 | `0x583268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 27 | `0x583268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x583270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 29 | `0x583270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 30 | `0x583270` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x583270` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x583274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 33 | `0x583274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x583278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 35 | `0x583278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58327c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2)` | Store value to memory address |
| 37 | `0x58327c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x583280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 39 | `0x583280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 40 | `0x583280` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x583280` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x583284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x583284` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x583284` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x583284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x583288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x583288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x58328c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 49 | `0x58328c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58328c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x58328c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 52 | `0x583290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 53 | `0x583290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5832ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Environment | (register, 0x4028, 2) | ? | — | 99 | 99 | 0 |
| FrameDelay | (register, 0x4020, 1) | ? | — | 96 | 96 | 0 |
| FrequencyVariance | (register, 0x50e0, 4) | ? | — | 103 | 103 | 0 |
| SoundID | (register, 0x4010, 2) | ? | — | 57 | 57 | 0 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 54 | 54 | 0 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 76 | 76 | 0 |
| pAudioEntity | (register, 0x4018, 8) | ? | — | 62 | 62 | 0 |
| RollOffFactor | (register, 0x5080, 4) | ? | — | 91 | 91 | 0 |
| Volume | (register, 0x5060, 4) | ? | — | 89 | 89 | 0 |
| Doppler | (register, 0x50c0, 4) | ? | — | 93 | 93 | 0 |
| this | (register, 0x4000, 8) | ? | — | 76 | 326 | 250 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 101 | 101 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Environment | typedef UInt16 word | 1 |
| FrameDelay | typedef UInt8 uchar | 1 |
| FrequencyVariance | float | 1 |
| SoundID | typedef Int16 sword | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| Position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| RollOffFactor | float | 1 |
| Volume | float | 1 |
| Doppler | float | 1 |
| this | CAESound * | 1 |
| RelativeFrequency | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5831fc | — |
| stmt_0 | StmtNode | store | 0x583240 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x583240 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x583244 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x583244 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | store | 0x583248 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | store | 0x583248 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x583248 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x583248 | 7 |
| expr_15 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x58324c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58324c | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58324c | 10 |
| expr_21 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58324c | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58324c | 12 |
| expr_25 | ExprNode | (unique, 0x10000169, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x583250 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x583250 | 14 |
| expr_29 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x583250 | 15 |
| expr_31 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x583250 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0xbf800000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x583254 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x583254 | 18 |
| expr_37 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x583254 | 19 |
| expr_39 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x583254 | 20 |
| expr_41 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x583254 | 21 |
| expr_43 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x583254 | 22 |
| expr_45 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x583254 | 23 |
| expr_47 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x583254 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x583258 | 25 |
| expr_51 | ExprNode | None (ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_52 | StmtNode | store | 0x583268 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x583268 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | store | 0x583270 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | store | 0x583270 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x583270 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x583270 | 31 |
| expr_63 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | store | 0x583274 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x583274 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x583278 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x583278 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | store | 0x58327c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x58327c | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_76 | StmtNode | store | 0x583280 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x583280 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x583280 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x583280 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x583284 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x583284 | 43 |
| expr_87 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x583284 | 44 |
| expr_89 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_90 | StmtNode | store | 0x583284 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | store | 0x583288 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x583288 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_96 | StmtNode | store | 0x58328c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x58328c | 49 |
| expr_99 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58328c | 50 |
| expr_101 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_102 | StmtNode | store | 0x58328c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x583290 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x583290 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_108 | StmtNode | return | 0x5832ac | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583240 | *((unique, 0x10000049, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4008, 2) | exact |
| 1 | 0x583240 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x583244 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 3 | 0x583244 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 4 | 0x583248 | *((unique, 0xef00, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8) | exact |
| 5 | 0x583248 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x583248 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x583248 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x58324c | *((unique, 0x10000169, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 8) | exact |
| 9 | 0x58324c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x58324c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 11 | 0x58324c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x58324c | (unique, 0x10000169, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000169, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x583250 | *((unique, 0x10000109, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x583250 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x583250 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x583250 | *((unique, 0x10000111, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0xbf800000, 4) | exact |
| 17 | 0x583254 | *((unique, 0x10000129, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4) | exact |
| 18 | 0x583254 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 19 | 0x583254 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 20 | 0x583254 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 21 | 0x583254 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x583254 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 23 | 0x583254 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x4, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x4, 8) | inferred |
| 24 | 0x583254 | *((unique, 0x10000141, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | exact |
| 25 | 0x583258 | (ram, 0x5832b0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 26 | 0x583268 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 27 | 0x583268 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 28 | 0x583270 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 29 | 0x583270 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 30 | 0x583270 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x583270 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 32 | 0x583274 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 33 | 0x583274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 34 | 0x583278 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 35 | 0x583278 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 36 | 0x58327c | *((unique, 0xbe00, 8)) = (register, 0x4028, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | exact |
| 37 | 0x58327c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 38 | 0x583280 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 39 | 0x583280 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 40 | 0x583280 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x583280 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x583284 | *((unique, 0x10000149, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 2) | exact |
| 43 | 0x583284 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 44 | 0x583284 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 45 | 0x583284 | *((unique, 0x10000151, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 2) | exact |
| 46 | 0x583288 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 47 | 0x583288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 48 | 0x58328c | *((unique, 0x10000159, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xc2c80000, 4) | exact |
| 49 | 0x58328c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 50 | 0x58328c | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 51 | 0x58328c | *((unique, 0x10000161, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x3f800000, 4) | exact |
| 52 | 0x583290 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 53 | 0x583290 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 54 | 0x5832ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5831fc\n0x5832ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5831fc | 0x5832ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5831fc\n0x5832af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5831fc | 0x5832af | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Environment | typedef UInt16 word |
| parameter | FrameDelay | typedef UInt8 uchar |
| parameter | FrequencyVariance | float |
| parameter | SoundID | typedef Int16 sword |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | Position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | RollOffFactor | float |
| parameter | Volume | float |
| parameter | Doppler | float |
| parameter | this | CAESound * |
| parameter | RelativeFrequency | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| call_arg | callee: (ram, 0x5832b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAESound["CAESound"]
    SetPosition_callee["SetPosition"]
    CAESound -->|"call"| SetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x5832b0` | `0x583258` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876c68` | — | — | INDIRECTION | No | Yes |
| `0x8c8e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAESound::CAESound | CAESound | WRITE | Yes | Yes |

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

