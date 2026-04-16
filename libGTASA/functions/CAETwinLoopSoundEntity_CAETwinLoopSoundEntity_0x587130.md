# Function: `CAETwinLoopSoundEntity`

> **Qualified Name:** `CAETwinLoopSoundEntity::CAETwinLoopSoundEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587130` |
| **Signature** | `void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x587130` .. `0x587183` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:39
DWARF DIE: 905cff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587130
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

/* AETwinLoopSoundManager.cpp:39
   DWARF DIE: 905cff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this, Int16
   BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16
   MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond) */

void __thiscall
CAETwinLoopSoundEntity::CAETwinLoopSoundEntity
          (CAETwinLoopSoundEntity *this,Int16 BankSlotID,Int16 FirstSoundID,Int16 SecondSoundID,
          CAEAudioEntity *pAudioEntity,UInt16 MinSwapTime,UInt16 MaxSwapTime,Int16 StartPercentFirst
          ,Int16 StartPercentSecond)

{
  (this->super_CAEAudioEntity).ScratchSound.m_pPhysicalEntity = (CEntity *)0x0;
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
  (this->super_CAEAudioEntity)._vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f840;
  this->m_StartPercentSecond = StartPercentSecond;
  this->m_bCurrentlyInUse = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x587130` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x587130` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x587130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58714c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 5 | `0x58714c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x587150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 7 | `0x587150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x587154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 9 | `0x587154` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x587158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 11 | `0x587158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58715c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2)` | Store value to memory address |
| 13 | `0x58715c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x587160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2)` | Store value to memory address |
| 15 | `0x587160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x587164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x587164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x587164` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x587164` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x587168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2)` | Store value to memory address |
| 21 | `0x587168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58716c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x58716c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x587170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 25 | `0x587170` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x587170` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x587170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 28 | `0x587174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000b8, 8)` | Store value to memory address |
| 29 | `0x587174` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x587174` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x587174` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x587174` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 33 | `0x587178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2)` | Store value to memory address |
| 34 | `0x587178` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58717c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 36 | `0x58717c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x587180` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SecondSoundID | (register, 0x4018, 2) | ? | — | 26 | 26 | 0 |
| FirstSoundID | (register, 0x4010, 2) | ? | — | 23 | 23 | 0 |
| MinSwapTime | (register, 0x4028, 2) | ? | — | 31 | 31 | 0 |
| pAudioEntity | (register, 0x4020, 8) | ? | — | 28 | 28 | 0 |
| StartPercentFirst | (register, 0x4038, 2) | ? | — | 45 | 45 | 0 |
| MaxSwapTime | (register, 0x4030, 2) | ? | — | 34 | 34 | 0 |
| StartPercentSecond | (stack, 0x0, 2) | ? | — | 56 | 56 | 0 |
| this | (register, 0x4000, 8) | ? | — | 118 | 139 | 21 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SecondSoundID | typedef Int16 sword | 1 |
| FirstSoundID | typedef Int16 sword | 1 |
| MinSwapTime | typedef UInt16 word | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| StartPercentFirst | typedef Int16 sword | 1 |
| MaxSwapTime | typedef UInt16 word | 1 |
| StartPercentSecond | typedef Int16 sword | 1 |
| this | CAETwinLoopSoundEntity * | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587130 | — |
| stmt_0 | StmtNode | store | 0x587130 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x587130 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x587130 | 2 |
| expr_5 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x587130 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x58714c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x58714c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_12 | StmtNode | store | 0x587150 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x587150 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_16 | StmtNode | store | 0x587154 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x587154 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_20 | StmtNode | store | 0x587158 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x587158 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_24 | StmtNode | store | 0x58715c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x58715c | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa6, 8) | — | — |
| stmt_28 | StmtNode | store | 0x587160 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x587160 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x587164 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x587164 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x587164 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x587164 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x587168 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x587168 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x58716c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x58716c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x587170 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x587170 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xa2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x587170 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x587170 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | store | 0x587174 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x587174 | 29 |
| expr_59 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x587174 | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x587174 | 31 |
| expr_63 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x587174 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x587178 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x587178 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x58717c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x58717c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x587180 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587130 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x587130 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x587130 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x587130 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x10, 8) | inferred |
| 4 | 0x58714c | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 5 | 0x58714c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 6 | 0x587150 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 7 | 0x587150 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 8 | 0x587154 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 9 | 0x587154 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 10 | 0x587158 | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 11 | 0x587158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 12 | 0x58715c | *((unique, 0xbe00, 8)) = (register, 0x4028, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | exact |
| 13 | 0x58715c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa6, 8) | inferred |
| 14 | 0x587160 | *((unique, 0xbe00, 8)) = (register, 0x4030, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | exact |
| 15 | 0x587160 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 16 | 0x587164 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 17 | 0x587164 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 18 | 0x587164 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 19 | 0x587164 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 20 | 0x587168 | *((unique, 0xbe00, 8)) = (register, 0x4038, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | exact |
| 21 | 0x587168 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 22 | 0x58716c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x58716c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 24 | 0x587170 | *((unique, 0x100000a8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2) | exact |
| 25 | 0x587170 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa2, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xa2, 8) | inferred |
| 26 | 0x587170 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 27 | 0x587170 | *((unique, 0x100000b0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xffff, 2) | exact |
| 28 | 0x587174 | *((unique, 0x10000098, 8)) = (unique, 0x100000b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000b8, 8) | exact |
| 29 | 0x587174 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 30 | 0x587174 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x587174 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 32 | 0x587174 | (unique, 0x100000b8, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000000, 8) | inferred |
| 33 | 0x587178 | *((unique, 0xbe00, 8)) = (stack, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | exact |
| 34 | 0x587178 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 35 | 0x58717c | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 36 | 0x58717c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 37 | 0x587180 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | StartPercentSecond | typedef Int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x587130\n0x587180"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587130 | 0x587180 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x587130\n0x587183"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587130 | 0x587183 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SecondSoundID | typedef Int16 sword |
| parameter | FirstSoundID | typedef Int16 sword |
| parameter | MinSwapTime | typedef UInt16 word |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | StartPercentFirst | typedef Int16 sword |
| parameter | MaxSwapTime | typedef UInt16 word |
| parameter | StartPercentSecond | typedef Int16 sword |
| parameter | this | CAETwinLoopSoundEntity * |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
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
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876fb8` | — | — | INDIRECTION | No | Yes |
| `0x8c9b18` | — | — | DATA | No | Yes |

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
