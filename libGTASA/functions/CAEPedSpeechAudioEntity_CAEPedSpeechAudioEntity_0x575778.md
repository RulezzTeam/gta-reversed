# Function: `CAEPedSpeechAudioEntity`

> **Qualified Name:** `CAEPedSpeechAudioEntity::CAEPedSpeechAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575778` |
| **Signature** | `void CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x575778` .. `0x5757bf` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:153
DWARF DIE: 8bdabc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575778
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:153
   DWARF DIE: 8bdabc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity * this) */

void __thiscall CAEPedSpeechAudioEntity::CAEPedSpeechAudioEntity(CAEPedSpeechAudioEntity *this)

{
  (this->super_CAEAudioEntity).ScratchSound.m_pPhysicalEntity = (CEntity *)0x0;
  this->m_fEventVolume = -100.0;
  this->b_Initialised = '\0';
  this->m_PedType = 0;
  this->m_bPlayingSpeech = '\0';
  this->m_bSpeechDisabled = '\0';
  this->m_bSpeechDisabledForScriptSpeech = '\0';
  this->m_pSound = (CAESound *)0x0;
  this->m_SoundID = -1;
  this->m_BankID = -1;
  this->m_PedSpeechSlotID = -1;
  (this->super_CAEAudioEntity)._vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f650;
  (this->super_CAEAudioEntity).m_pGameEntity = (CEntity *)0x0;
  this->m_LastUsedGlobalSpeechContext = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x575778` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x575778` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x575778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x575788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 5 | `0x575788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x575794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x575794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x575798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x575798` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57579c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x57579c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x57579c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x57579c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x5757a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x5757a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5757a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x5757a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5757a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x5757a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5757ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 21 | `0x5757ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5757b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 23 | `0x5757b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5757b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000b8, 8)` | Store value to memory address |
| 25 | `0x5757b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x5757b4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f650, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5757b4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5757b4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5757b4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5757b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5757b4` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 32 | `0x5757b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 33 | `0x5757b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5757bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 74 | 95 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575778 | — |
| stmt_0 | StmtNode | store | 0x575778 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x575778 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x575778 | 2 |
| expr_5 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x575778 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x575788 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x575788 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x575794 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x575794 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x575798 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x575798 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_20 | StmtNode | store | 0x57579c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57579c | 11 |
| expr_23 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x57579c | 12 |
| expr_25 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xc1, 8) | — | — |
| stmt_26 | StmtNode | store | 0x57579c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5757a0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5757a0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc2, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5757a4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5757a4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5757a8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5757a8 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5757ac | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5757ac | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5757b0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5757b0 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5757b4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5757b4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5757b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f650, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5757b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5757b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5757b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5757b4 | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5757b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5757b8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5757b8 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_68 | StmtNode | return | 0x5757bc | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575778 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x575778 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x575778 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x575778 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x10, 8) | inferred |
| 4 | 0x575788 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 5 | 0x575788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 6 | 0x575794 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x575794 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 8 | 0x575798 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 9 | 0x575798 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 10 | 0x57579c | *((unique, 0x100000a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | exact |
| 11 | 0x57579c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 12 | 0x57579c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 13 | 0x57579c | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 14 | 0x5757a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x5757a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc2, 8) | inferred |
| 16 | 0x5757a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x5757a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 18 | 0x5757a8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 19 | 0x5757a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 20 | 0x5757ac | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 21 | 0x5757ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 22 | 0x5757b0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 23 | 0x5757b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 24 | 0x5757b4 | *((unique, 0x10000090, 8)) = (unique, 0x100000b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000b8, 8) | exact |
| 25 | 0x5757b4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 26 | 0x5757b4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f650, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f650, 8) | inferred |
| 27 | 0x5757b4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5757b4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5757b4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5757b4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5757b4 | (unique, 0x100000b8, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000000, 8) | inferred |
| 32 | 0x5757b8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 33 | 0x5757b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 34 | 0x5757bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x575778\n0x5757bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575778 | 0x5757bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x575778\n0x5757bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575778 | 0x5757bf | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEPedSpeechAudioEntity["CAEPedSpeechAudioEntity"]
    CAEPedSpeechAudioEntity_caller["CAEPedSpeechAudioEntity"]
    CAEPedSpeechAudioEntity_caller --> CAEPedSpeechAudioEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEPedSpeechAudioEntity` | `CAEPedSpeechAudioEntity` | `0x32c6d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947418` | — | — | DATA | No | Yes |
| `0x32c6dc` | CAEPedSpeechAudioEntity::CAEPedSpeechAudioEntity | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876768` | — | — | INDIRECTION | No | Yes |
| `0x8c7ac0` | — | — | DATA | No | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
