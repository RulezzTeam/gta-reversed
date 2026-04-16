# Function: `UpdateGenericWaterCannonSound`

> **Qualified Name:** `CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596e50` |
| **Signature** | `void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity * this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float fFrequency, float fVolume, CVector vPosition, float fRollOff)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x596e50` .. `0x596f5b` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:170
DWARF DIE: 9234c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity * this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float fFrequency, float fVolume, CVector vPosition, float fRollOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596e50
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity * this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float fFrequency, float fVolume, CVector vPosition, float fRollOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: float | float
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: tWaterCannonSound * | tWaterCannonSound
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
 */

/* AEWaterCannonAudioEntity.cpp:170
   DWARF DIE: 9234c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity * this,
   Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float fFrequency, float fVolume,
   CVector vPosition, float fRollOff) */

void __thiscall
CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound
          (CAEWaterCannonAudioEntity *this,Bool8 bPlaying,Int16 SoundType,Int16 SlotID,Int16 SoundID
          ,float fFrequency,float fVolume,CVector vPosition,float fRollOff)

{
  CAESound *pCVar1;
  tWaterCannonSound *ptVar2;
  
  ptVar2 = this->m_WaterCannonSounds + SoundType;
  pCVar1 = ptVar2->SoundPtr;
  if (bPlaying == '\0') {
    if (pCVar1 != (CAESound *)0x0) {
      CAESound::StopSound(pCVar1);
      return;
    }
  }
  else {
    if (pCVar1 != (CAESound *)0x0) {
      pCVar1->m_EmittedVolume = fVolume;
      ptVar2->SoundPtr->m_RelativeFrequency = fFrequency;
      CAESound::SetPosition(ptVar2->SoundPtr,vPosition);
      return;
    }
    pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
    CAESound::Initialise
              (pCVar1,SlotID,SoundID,&this->super_CAEAudioEntity,vPosition,fVolume,1.0,1.0,1.0,'\0',
               0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = fVolume;
    (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = fRollOff;
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = fFrequency;
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    pCVar1 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
    ptVar2->SoundPtr = pCVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596e6c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x596e70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 2 | `0x596e70` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x596e70` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000007e, 8), (unique, 0xb500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x596e70` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x596e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x596e84` | **CBRANCH** | `` | `(ram, 0x596ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x596e88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x596e88` | **CBRANCH** | `` | `(ram, 0x596edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x596e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 10 | `0x596e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x596e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 12 | `0x596e90` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x596ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x596ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x596ea4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 16 | `0x596ea4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x596ebc` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 18 | `0x596ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x596ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x596ec0` | **CBRANCH** | `` | `(ram, 0x596f44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x596ed8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x596ed8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x596edc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x596edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000096, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x596f1c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4018, 2), (reg...` | Direct function call |
| 26 | `0x596f1c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x596f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x596f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 29 | `0x596f24` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x596f24` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x596f24` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x596f24` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x596f24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x596f24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000106, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x596f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x596f28` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x596f28` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x596f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x596f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 40 | `0x596f2c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x596f2c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x596f2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000126, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x596f3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000066, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x596f3c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x596f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x596f40` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x596f58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRollOff | (register, 0x50a0, 4) | ? | — | 157 | 157 | 0 |
| this | (register, 0x4000, 8) | ? | — | 712 | 744 | 32 |
| bPlaying | (register, 0x4008, 1) | ? | — | 52 | 52 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 152 | 726 | 574 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 40 | 714 | 674 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 168 | 170 | 2 |
| SlotID | (register, 0x4018, 2) | ? | — | 152 | 152 | 0 |
| SoundType | (register, 0x4010, 2) | ? | — | 29 | 29 | 0 |
| ptVar2 | (register, 0x40a8, 8) | ? | — | 725 | 743 | 18 |
| fFrequency | (register, 0x5000, 4) | ? | — | 70 | 159 | 89 |
| SoundID | (register, 0x4020, 2) | ? | — | 152 | 152 | 0 |
| vPosition | (VARIABLE, 0x0, 12) | ? | — | 103 | 152 | 49 |
| fVolume | (register, 0x5020, 4) | ? | — | 57 | 155 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRollOff | float | 1 |
| this | CAEWaterCannonAudioEntity * | 1 |
| bPlaying | typedef Bool8 uchar | 1 |
| SlotID | typedef Int16 sword | 1 |
| SoundType | typedef Int16 sword | 1 |
| fFrequency | float | 1 |
| SoundID | typedef Int16 sword | 1 |
| vPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fVolume | float | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596e50 | — |
| block_1 | BlockNode | B1 | 0x596ec0 | — |
| block_2 | BlockNode | B2 | 0x596ec4 | — |
| block_3 | BlockNode | B3 | 0x596e88 | — |
| block_4 | BlockNode | B4 | 0x596edc | — |
| block_5 | BlockNode | B5 | 0x596f44 | — |
| block_6 | BlockNode | B6 | 0x596e8c | — |
| stmt_0 | StmtNode | assignment | 0x596e6c | 0 |
| expr_1 | ExprNode | (unique, 0xb500, 8) (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | load | 0x596e70 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x596e70 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x596e70 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000007e, 8), (unique, 0xb500, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x596e70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000136, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x596e84 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x596e84 | 6 |
| expr_13 | ExprNode | None (ram, 0x596ec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x596e88 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x596e88 | 8 |
| expr_17 | ExprNode | None (ram, 0x596edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x596e8c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x596e8c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x596e90 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x596e90 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x596ea0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x596ea0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | load | 0x596ea4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x596ea4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x596ebc | 17 |
| expr_35 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_36 | StmtNode | return | 0x596ebc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x596ec0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x596ec0 | 20 |
| expr_41 | ExprNode | None (ram, 0x596f44, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x596ed8 | 21 |
| expr_43 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x596ed8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x596edc | 23 |
| expr_47 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x596edc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000096, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | call | 0x596f1c | 25 |
| expr_51 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4018, 2), (regist... | — | — |
| stmt_52 | StmtNode | assignment | 0x596f1c | 26 |
| expr_53 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x596f24 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | store | 0x596f24 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x596f24 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x596f24 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x596f24 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x596f24 | 32 |
| expr_65 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000b6, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x596f24 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f6, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x596f24 | 34 |
| expr_69 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000106, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | store | 0x596f28 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x596f28 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x596f28 | 37 |
| expr_75 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x596f28 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | store | 0x596f2c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x596f2c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x596f2c | 41 |
| expr_83 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x596f2c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000126, 8), (const, 0x62, 8) | — | — |
| stmt_86 | StmtNode | call | 0x596f3c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000066, 8), (unique, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x596f3c | 44 |
| expr_89 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_90 | StmtNode | store | 0x596f40 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x596f40 | 46 |
| expr_93 | ExprNode | (unique, 0x10000176, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x596f58 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596e6c | (unique, 0xb500, 8) = int_sext((register, 0x4010, 2)) | (unique, 0xb500, 8) | (register, 0x4010, 2) | inferred |
| 1 | 0x596e70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 2 | 0x596e70 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x596e70 | (register, 0x40a8, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0xb500, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000007e, 8), (unique, 0xb500, 8), (const, 0x8, 8) | inferred |
| 4 | 0x596e70 | (unique, 0x10000136, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x596e84 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 6 | 0x596e84 | if ((unique, 0x31500, 1)) goto (ram, 0x596ec0, 1) |  | (ram, 0x596ec0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x596e88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x596e88 | if ((unique, 0x31600, 1)) goto (ram, 0x596edc, 1) |  | (ram, 0x596edc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x596e8c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 10 | 0x596e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x596e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 12 | 0x596e90 | (unique, 0x1000013e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x596ea0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 14 | 0x596ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x596ea4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 16 | 0x596ea4 | (unique, 0x1000014e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x596ebc | (ram, 0x3267f0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 18 | 0x596ebc | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x596ec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x596ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x596f44, 1) |  | (ram, 0x596f44, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x596ed8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x596ed8 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x596edc | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x596edc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000096, 8), (const, 0x10, 8) | inferred |
| 25 | 0x596f1c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4018, 2), (register, 0x4020, 2), (unique, 0x1000017e, 8), (VARIABLE, 0x0, 12), (register, 0x5020, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4018, 2), (r... | inferred |
| 26 | 0x596f1c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x596f24 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 28 | 0x596f24 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 29 | 0x596f24 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x596f24 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x596f24 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x10, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | inferred |
| 32 | 0x596f24 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x10, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000b6, 8), (const, 0x10, 8) | inferred |
| 33 | 0x596f24 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f6, 8), (const, 0x20, 8) | inferred |
| 34 | 0x596f24 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x10000106, 8), (const, 0x24, 8) | inferred |
| 35 | 0x596f28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 36 | 0x596f28 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x596f28 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 38 | 0x596f28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x28, 8) | inferred |
| 39 | 0x596f2c | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 40 | 0x596f2c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x596f2c | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x10, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | inferred |
| 42 | 0x596f2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000126, 8), (const, 0x62, 8) | inferred |
| 43 | 0x596f3c | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000066, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000066, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x596f3c | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 45 | 0x596f40 | *((unique, 0x10000176, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x4000, 8) | exact |
| 46 | 0x596f40 | (unique, 0x10000176, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x596f58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x596e50\n0x596e84"]
    BB1["Block 1\n0x596ec0\n0x596ec0"]
    BB2["Block 2\n0x596ec4\n0x596ed8"]
    BB3["Block 3\n0x596e88\n0x596e88"]
    BB4["Block 4\n0x596edc\n0x596f40"]
    BB5["Block 5\n0x596f44\n0x596f58"]
    BB6["Block 6\n0x596e8c\n0x596ebc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596e50 | 0x596e84 | 0 | 2 |
| 1 | 0x596ec0 | 0x596ec0 | 1 | 2 |
| 2 | 0x596ec4 | 0x596ed8 | 1 | 0 |
| 3 | 0x596e88 | 0x596e88 | 1 | 2 |
| 4 | 0x596edc | 0x596f40 | 1 | 1 |
| 5 | 0x596f44 | 0x596f58 | 2 | 0 |
| 6 | 0x596e8c | 0x596ebc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x596e50\n0x596e87"]
    BB1["Block 1\n0x596e88\n0x596e8b"]
    BB2["Block 2\n0x596e8c\n0x596ebf"]
    BB3["Block 3\n0x596ec0\n0x596ec3"]
    BB4["Block 4\n0x596ec4\n0x596edb"]
    BB5["Block 5\n0x596edc\n0x596f43"]
    BB6["Block 6\n0x596f44\n0x596f5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596e50 | 0x596e87 | 14 |
| 1 | 0x596e88 | 0x596e8b | 1 |
| 2 | 0x596e8c | 0x596ebf | 13 |
| 3 | 0x596ec0 | 0x596ec3 | 1 |
| 4 | 0x596ec4 | 0x596edb | 6 |
| 5 | 0x596edc | 0x596f43 | 26 |
| 6 | 0x596f44 | 0x596f5b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRollOff | float |
| parameter | this | CAEWaterCannonAudioEntity * |
| parameter | bPlaying | typedef Bool8 uchar |
| parameter | SlotID | typedef Int16 sword |
| parameter | SoundType | typedef Int16 sword |
| parameter | fFrequency | float |
| parameter | SoundID | typedef Int16 sword |
| parameter | vPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fVolume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31df80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateGenericWaterCannonSound["UpdateGenericWaterCannonSound"]
    SetPosition_callee["SetPosition"]
    UpdateGenericWaterCannonSound -->|"call"| SetPosition_callee
    StopSound_callee["StopSound"]
    UpdateGenericWaterCannonSound -->|"call"| StopSound_callee
    Initialise_callee["Initialise"]
    UpdateGenericWaterCannonSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    UpdateGenericWaterCannonSound -->|"call"| RequestNewSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x596ebc` | No | Yes | SetPosition |
| `StopSound` | `CAESound` | `0x31df80` | `0x596ed8` | No | Yes | StopSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x596f1c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x596f3c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8773b0` | — | — | INDIRECTION | No | Yes |
| `0x8cad08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound | CAEWaterCannonAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
