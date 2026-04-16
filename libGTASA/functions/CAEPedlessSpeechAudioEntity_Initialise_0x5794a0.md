# Function: `Initialise`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5794a0` |
| **Signature** | `void Initialise(CAEPedlessSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5794a0` .. `0x579503` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:3072
DWARF DIE: 8c63f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAEPedlessSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5794a0
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void Initialise(CAEPedlessSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:3072
   DWARF DIE: 8c63f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAEPedlessSpeechAudioEntity * this) */

void __thiscall CAEPedlessSpeechAudioEntity::Initialise(CAEPedlessSpeechAudioEntity *this)

{
                    /* Unresolved local var: Int16 i@[???] */
  (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.m_pGameEntity = (CEntity *)0x0;
  this->m_pEntityAttachedTo = (CEntity *)0x0;
  (this->super_CAEPedSpeechAudioEntity).m_pSound = (CAESound *)0x0;
  (this->super_CAEPedSpeechAudioEntity).m_fEventVolume = -100.0;
  (this->super_CAEPedSpeechAudioEntity).m_LastUsedGlobalSpeechContext = -1;
  memset((this->super_CAEPedSpeechAudioEntity).m_NextTimeCanSayPain,0,0x4c);
  (this->super_CAEPedSpeechAudioEntity).m_bForceAudible = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabled = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabledForScriptSpeech = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bFrontEnd = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bFemale = 0;
  (this->super_CAEPedSpeechAudioEntity).m_PedType = 4;
  (this->super_CAEPedSpeechAudioEntity).b_Initialised = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5794b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5794b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000009, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5794c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x5794c4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5794c4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5794c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5794c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x5794c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5794cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x5794cc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5794cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5794d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 12 | `0x5794d0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5794d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5794d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x5794d4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5794d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000051, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5794d8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 18 | `0x5794e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5794e4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5794e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5794e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5794e8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5794e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x5794e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x5794e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x5794ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x5794ec` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5794ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000081, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5794f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 37 | `0x5794f0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5794f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000091, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5794f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x5794f4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5794f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a1, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x579500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 109 | 148 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5794a0 | — |
| stmt_0 | StmtNode | assignment | 0x5794b8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5794b8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000009, 8), (const, 0xe0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5794c4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5794c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5794c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5794c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5794c8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5794c8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5794cc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5794cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5794cc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8), (const, 0xc8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5794d0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5794d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5794d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0xd8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5794d4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5794d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5794d4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000051, 8), (const, 0xdc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5794d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5794e4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5794e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5794e4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0xc4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5794e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5794e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5794e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0xc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5794e8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5794e8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0xc1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5794e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5794e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0xc2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5794e8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5794e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0xc3, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5794e8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x5794e8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x5794e8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x5794ec | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5794ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5794ec | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000081, 8), (const, 0xbe, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5794f0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5794f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5794f0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000091, 8), (const, 0xba, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5794f4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5794f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5794f4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a1, 8), (const, 0xb8, 8) | — | — |
| stmt_84 | StmtNode | return | 0x579500 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5794b8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5794b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000009, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000009, 8), (const, 0xe0, 8) | inferred |
| 2 | 0x5794c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x5794c4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5794c4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5794c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5794c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x5794c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 8 | 0x5794cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x5794cc | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5794cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000031, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8), (const, 0xc8, 8) | inferred |
| 11 | 0x5794d0 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 12 | 0x5794d0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5794d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0xd8, 8) | inferred |
| 14 | 0x5794d4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 15 | 0x5794d4 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5794d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000051, 8), (const, 0xdc, 8) | inferred |
| 17 | 0x5794d8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 18 | 0x5794e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x5794e4 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5794e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0xc4, 8) | inferred |
| 21 | 0x5794e8 | *((unique, 0x10000119, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | exact |
| 22 | 0x5794e8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5794e8 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0xc0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0xc0, 8) | inferred |
| 24 | 0x5794e8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5794e8 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0xc1, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0xc1, 8) | inferred |
| 26 | 0x5794e8 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5794e8 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0xc2, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0xc2, 8) | inferred |
| 28 | 0x5794e8 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5794e8 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0xc3, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0xc3, 8) | inferred |
| 30 | 0x5794e8 | *((unique, 0x10000129, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | exact |
| 31 | 0x5794e8 | *((unique, 0x10000139, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1) | exact |
| 32 | 0x5794e8 | *((unique, 0x10000149, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | exact |
| 33 | 0x5794ec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 34 | 0x5794ec | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5794ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0xbe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000081, 8), (const, 0xbe, 8) | inferred |
| 36 | 0x5794f0 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 37 | 0x5794f0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5794f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000091, 8), (const, 0xba, 8) | inferred |
| 39 | 0x5794f4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 40 | 0x5794f4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5794f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a1, 8), (const, 0xb8, 8) | inferred |
| 42 | 0x579500 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5794a0\n0x579500"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5794a0 | 0x579500 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5794a0\n0x579503"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5794a0 | 0x579503 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEPedlessSpeechAudioEntity` | `0x32c9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5794d8` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947590` | — | — | DATA | No | Yes |
| `0x32c9cc` | CAEPedlessSpeechAudioEntity::Initialise | CAEPedlessSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876948` | — | — | INDIRECTION | No | Yes |
| `0x8c81c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedlessSpeechAudioEntity::Initialise | CAEPedlessSpeechAudioEntity | WRITE | Yes | Yes |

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
