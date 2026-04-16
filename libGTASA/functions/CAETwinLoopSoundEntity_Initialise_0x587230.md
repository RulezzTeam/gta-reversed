# Function: `Initialise`

> **Qualified Name:** `CAETwinLoopSoundEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587230` |
| **Signature** | `void Initialise(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x587230` .. `0x58726f` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:74
DWARF DIE: 905eb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587230
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void Initialise(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

/* AETwinLoopSoundManager.cpp:74
   DWARF DIE: 905eb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16
   FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16
   MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond) */

void __thiscall
CAETwinLoopSoundEntity::Initialise
          (CAETwinLoopSoundEntity *this,Int16 BankSlotID,Int16 FirstSoundID,Int16 SecondSoundID,
          CAEAudioEntity *pAudioEntity,UInt16 MinSwapTime,UInt16 MaxSwapTime,Int16 StartPercentFirst
          ,Int16 StartPercentSecond)

{
  this->m_BankSlotID = BankSlotID;
  this->m_FirstSoundID = FirstSoundID;
  this->m_SecondSoundID = SecondSoundID;
  this->m_pAudioEntity = pAudioEntity;
  this->m_MinSwapTime = MinSwapTime;
  this->m_MaxSwapTime = MaxSwapTime;
  this->m_pFirstSoundPtr = (CAESound *)0x0;
  this->m_pSecondSoundPtr = (CAESound *)0x0;
  this->m_StartPercentFirst = StartPercentFirst;
  this->m_bPlayingFirst = '\x01';
  this->m_nFirstLength = -1;
  this->m_nSecondLength = -1;
  this->m_StartPercentSecond = StartPercentSecond;
  this->m_bCurrentlyInUse = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 1 | `0x58723c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x587240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 3 | `0x587240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x587244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 5 | `0x587244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x587248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 7 | `0x587248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2)` | Store value to memory address |
| 9 | `0x58724c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x587250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2)` | Store value to memory address |
| 11 | `0x587250` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x587254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x587254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x587254` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x587254` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x587258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2)` | Store value to memory address |
| 17 | `0x587258` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x58725c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x587260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xffff, 2)` | Store value to memory address |
| 21 | `0x587260` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x587260` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x587260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xffff, 2)` | Store value to memory address |
| 24 | `0x587264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2)` | Store value to memory address |
| 25 | `0x587264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x587268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 27 | `0x587268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58726c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinSwapTime | (register, 0x4028, 2) | ? | — | 18 | 18 | 0 |
| pAudioEntity | (register, 0x4020, 8) | ? | — | 15 | 15 | 0 |
| StartPercentFirst | (register, 0x4038, 2) | ? | — | 32 | 32 | 0 |
| MaxSwapTime | (register, 0x4030, 2) | ? | — | 21 | 21 | 0 |
| StartPercentSecond | (stack, 0x0, 2) | ? | — | 41 | 41 | 0 |
| this | (register, 0x4000, 8) | ? | — | 102 | 116 | 14 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 7 | 7 | 0 |
| SecondSoundID | (register, 0x4018, 2) | ? | — | 13 | 13 | 0 |
| FirstSoundID | (register, 0x4010, 2) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinSwapTime | typedef UInt16 word | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| StartPercentFirst | typedef Int16 sword | 1 |
| MaxSwapTime | typedef UInt16 word | 1 |
| StartPercentSecond | typedef Int16 sword | 1 |
| this | CAETwinLoopSoundEntity * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| SecondSoundID | typedef Int16 sword | 1 |
| FirstSoundID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587230 | — |
| stmt_0 | StmtNode | store | 0x58723c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x58723c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | store | 0x587240 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x587240 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_8 | StmtNode | store | 0x587244 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x587244 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_12 | StmtNode | store | 0x587248 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587248 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_16 | StmtNode | store | 0x58724c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x58724c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa6, 8) | — | — |
| stmt_20 | StmtNode | store | 0x587250 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x587250 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x587254 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x587254 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x587254 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x587254 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x587258 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x587258 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_36 | StmtNode | store | 0x58725c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x58725c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x587260 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x587260 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0xa2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x587260 | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x587260 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | store | 0x587264 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x587264 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x587268 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x587268 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x58726c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58723c | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 1 | 0x58723c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x587240 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 3 | 0x587240 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 4 | 0x587244 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 5 | 0x587244 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 6 | 0x587248 | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 7 | 0x587248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 8 | 0x58724c | *((unique, 0xbe00, 8)) = (register, 0x4028, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | exact |
| 9 | 0x58724c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa6, 8) | inferred |
| 10 | 0x587250 | *((unique, 0xbe00, 8)) = (register, 0x4030, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | exact |
| 11 | 0x587250 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x587254 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 13 | 0x587254 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 14 | 0x587254 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 15 | 0x587254 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 16 | 0x587258 | *((unique, 0xbe00, 8)) = (register, 0x4038, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | exact |
| 17 | 0x587258 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 18 | 0x58725c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x58725c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 20 | 0x587260 | *((unique, 0x10000068, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xffff, 2) | exact |
| 21 | 0x587260 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0xa2, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0xa2, 8) | inferred |
| 22 | 0x587260 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 23 | 0x587260 | *((unique, 0x10000070, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xffff, 2) | exact |
| 24 | 0x587264 | *((unique, 0xbe00, 8)) = (stack, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | exact |
| 25 | 0x587264 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 26 | 0x587268 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 27 | 0x587268 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 28 | 0x58726c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | StartPercentSecond | typedef Int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x587230\n0x58726c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587230 | 0x58726c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x587230\n0x58726f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587230 | 0x58726f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinSwapTime | typedef UInt16 word |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | StartPercentFirst | typedef Int16 sword |
| parameter | MaxSwapTime | typedef UInt16 word |
| parameter | StartPercentSecond | typedef Int16 sword |
| parameter | this | CAETwinLoopSoundEntity * |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | SecondSoundID | typedef Int16 sword |
| parameter | FirstSoundID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948560` | — | — | DATA | No | Yes |
| `0x32e96c` | CAETwinLoopSoundEntity::Initialise | CAETwinLoopSoundEntity | COMPUTED_CALL | Yes | Yes |
| `0x876fd0` | — | — | INDIRECTION | No | Yes |
| `0x8c9b70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x0` | — | CAETwinLoopSoundEntity::Initialise | CAETwinLoopSoundEntity | READ | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
