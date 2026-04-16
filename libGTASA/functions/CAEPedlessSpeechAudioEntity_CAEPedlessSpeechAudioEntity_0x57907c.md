# Function: `CAEPedlessSpeechAudioEntity`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::CAEPedlessSpeechAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57907c` |
| **Signature** | `void CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x57907c` .. `0x5790c3` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2860
DWARF DIE: 8c608a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57907c
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:2860
   DWARF DIE: 8c608a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity * this) */

void __thiscall
CAEPedlessSpeechAudioEntity::CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity *this)

{
                    /* Begin: inline void CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity * this) */
  (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  (this->super_CAEPedSpeechAudioEntity).b_Initialised = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_PedType = 0;
  (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabled = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabledForScriptSpeech = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_pSound = (CAESound *)0x0;
  (this->super_CAEPedSpeechAudioEntity).m_fEventVolume = -100.0;
  (this->super_CAEPedSpeechAudioEntity).m_SoundID = -1;
  (this->super_CAEPedSpeechAudioEntity).m_BankID = -1;
  (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID = -1;
  (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f6a0;
  (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.m_pGameEntity = (CEntity *)0x0;
  (this->super_CAEPedSpeechAudioEntity).m_LastUsedGlobalSpeechContext = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x579080` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x579080` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x579080` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x579080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x579084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x579084` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x579084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x579088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x579088` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x579088` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000028, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57908c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x57908c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x57908c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57908c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57908c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x57908c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x579090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x579090` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x579090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x579094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x579094` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x579094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x579098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 24 | `0x579098` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x579098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5790a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 27 | `0x5790a8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5790a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5790ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x5790ac` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5790ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000088, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5790b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 33 | `0x5790b4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5790b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000098, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5790b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000190, 8)` | Store value to memory address |
| 36 | `0x5790b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x5790b8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f6a0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5790b8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5790b8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5790b8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5790b8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5790b8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5790b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5790b8` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 45 | `0x5790bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 46 | `0x5790bc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5790bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c0, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5790c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 74 | 121 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57907c | — |
| stmt_0 | StmtNode | store | 0x579080 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x579080 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x579080 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x579080 | 3 |
| expr_7 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x579080 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x579084 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x579084 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x579084 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xb8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x579088 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x579088 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x579088 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000028, 8), (const, 0xba, 8) | — | — |
| stmt_22 | StmtNode | store | 0x57908c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57908c | 12 |
| expr_25 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57908c | 13 |
| expr_27 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0xc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57908c | 14 |
| expr_29 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57908c | 15 |
| expr_31 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0xc1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x57908c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x579090 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x579090 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x579090 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0xc2, 8) | — | — |
| stmt_40 | StmtNode | store | 0x579094 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x579094 | 21 |
| expr_43 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x579094 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0xc8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x579098 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x579098 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x579098 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0xd8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5790a8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5790a8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5790a8 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (const, 0xd0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5790ac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x5790ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5790ac | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000088, 8), (const, 0xd2, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5790b4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5790b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5790b4 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000098, 8), (const, 0xd4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5790b8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000190, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5790b8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5790b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f6a0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5790b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5790b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5790b8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5790b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5790b8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5790b8 | 43 |
| expr_87 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5790b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5790bc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5790bc | 46 |
| expr_93 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5790bc | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c0, 8), (const, 0xdc, 8) | — | — |
| stmt_96 | StmtNode | return | 0x5790c0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579080 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x579080 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x579080 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x579080 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x579080 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x10, 8) | inferred |
| 5 | 0x579084 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x579084 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x579084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xb8, 8) | inferred |
| 8 | 0x579088 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 9 | 0x579088 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x579088 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000028, 8), (const, 0xba, 8) | inferred |
| 11 | 0x57908c | *((unique, 0x10000178, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | exact |
| 12 | 0x57908c | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x57908c | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0xc0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0xc0, 8) | inferred |
| 14 | 0x57908c | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x57908c | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xc1, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0xc1, 8) | inferred |
| 16 | 0x57908c | *((unique, 0x10000188, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | exact |
| 17 | 0x579090 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x579090 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x579090 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0xc2, 8) | inferred |
| 20 | 0x579094 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x579094 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x579094 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0xc8, 8) | inferred |
| 23 | 0x579098 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 24 | 0x579098 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x579098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0xd8, 8) | inferred |
| 26 | 0x5790a8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 27 | 0x5790a8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5790a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (const, 0xd0, 8) | inferred |
| 29 | 0x5790ac | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 30 | 0x5790ac | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5790ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000088, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000088, 8), (const, 0xd2, 8) | inferred |
| 32 | 0x5790b4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 33 | 0x5790b4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5790b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000098, 8), (const, 0xd4, 8) | inferred |
| 35 | 0x5790b8 | *((unique, 0x10000158, 8)) = (unique, 0x10000190, 8) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000190, 8) | exact |
| 36 | 0x5790b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 37 | 0x5790b8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f6a0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f6a0, 8) | inferred |
| 38 | 0x5790b8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5790b8 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5790b8 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5790b8 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5790b8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5790b8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5790b8 | (unique, 0x10000190, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000000, 8) | inferred |
| 45 | 0x5790bc | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 46 | 0x5790bc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5790bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c0, 8), (const, 0xdc, 8) | inferred |
| 48 | 0x5790c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57907c\n0x5790c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57907c | 0x5790c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57907c\n0x5790c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57907c | 0x5790c3 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEPedlessSpeechAudioEntity["CAEPedlessSpeechAudioEntity"]
    CAEPedlessSpeechAudioEntity_caller["CAEPedlessSpeechAudioEntity"]
    CAEPedlessSpeechAudioEntity_caller --> CAEPedlessSpeechAudioEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEPedlessSpeechAudioEntity` | `CAEPedlessSpeechAudioEntity` | `0x3312b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a08` | — | — | DATA | No | Yes |
| `0x3312bc` | CAEPedlessSpeechAudioEntity::CAEPedlessSpeechAudioEntity | CAEPedlessSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876930` | — | — | INDIRECTION | No | Yes |
| `0x8c8158` | — | — | DATA | No | Yes |

## Class Context: `CAEPedlessSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedlessSpeechAudioEntity {
        CAEPedSpeechAudioEntity super_CAEPedSpeechAudioEntity
        CAESound *[5] SoundPtrs
        CEntity * m_pEntityAttachedTo
        AddSayEvent()
        Initialise()
        CAEPedlessSpeechAudioEntity()
        CAEPedlessSpeechAudioEntity()
        AddSayEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f690`
