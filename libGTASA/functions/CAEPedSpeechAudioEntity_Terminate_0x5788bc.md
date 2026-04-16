# Function: `Terminate`

> **Qualified Name:** `CAEPedSpeechAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5788bc` |
| **Signature** | `void Terminate(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5788bc` .. `0x57890b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1481
DWARF DIE: 8c5833
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5788bc
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void Terminate(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopCurrentSpeech @ 0x575dc8 | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:1481
   DWARF DIE: 8c5833
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAEPedSpeechAudioEntity * this) */

void __thiscall CAEPedSpeechAudioEntity::Terminate(CAEPedSpeechAudioEntity *this)

{
  StopCurrentSpeech(this);
  (this->super_CAEAudioEntity).m_pGameEntity = (CEntity *)0x0;
  this->b_Initialised = '\0';
  this->m_bPlayingSpeech = '\0';
  this->m_bSpeechDisabled = '\0';
  this->m_bSpeechDisabledForScriptSpeech = '\0';
  this->m_pSound = (CAESound *)0x0;
  this->m_PedType = -1;
  this->m_VoiceID = -1;
  this->m_SoundID = -1;
  this->m_BankID = -1;
  this->m_PedSpeechSlotID = -1;
  this->m_fEventVolume = -100.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5788cc` | **CALL** | `` | `(ram, 0x575dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x5788dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x5788dc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5788dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5788e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x5788e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5788e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x5788e4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5788e4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5788e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x5788e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x5788e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5788ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x5788ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5788f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x5788f0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5788f0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5788f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0xffff, 2)` | Store value to memory address |
| 18 | `0x5788f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x5788f4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5788f4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5788f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0xffff, 2)` | Store value to memory address |
| 22 | `0x5788f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 23 | `0x5788f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5788fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 25 | `0x5788fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x578908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 104 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 13

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5788bc | — |
| stmt_0 | StmtNode | call | 0x5788cc | 0 |
| expr_1 | ExprNode | None (ram, 0x575dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | store | 0x5788dc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5788dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5788dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5788e0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5788e0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5788e4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5788e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5788e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0xc1, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5788e4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5788e8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5788e8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc2, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5788ec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5788ec | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5788f0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5788f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5788f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5788f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | store | 0x5788f4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5788f4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5788f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5788f4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | store | 0x5788f8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5788f8 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5788fc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5788fc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x578908 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5788cc | (ram, 0x575dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x575dc8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5788dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x5788dc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5788dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5788e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x5788e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 6 | 0x5788e4 | *((unique, 0x10000061, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | exact |
| 7 | 0x5788e4 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 8 | 0x5788e4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 9 | 0x5788e4 | *((unique, 0x10000069, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | exact |
| 10 | 0x5788e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x5788e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc2, 8) | inferred |
| 12 | 0x5788ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x5788ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x5788f0 | *((unique, 0x10000071, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0xffff, 2) | exact |
| 15 | 0x5788f0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 16 | 0x5788f0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 17 | 0x5788f0 | *((unique, 0x10000079, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0xffff, 2) | exact |
| 18 | 0x5788f4 | *((unique, 0x10000081, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0xffff, 2) | exact |
| 19 | 0x5788f4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 20 | 0x5788f4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 21 | 0x5788f4 | *((unique, 0x10000089, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0xffff, 2) | exact |
| 22 | 0x5788f8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 23 | 0x5788f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 24 | 0x5788fc | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 25 | 0x5788fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 26 | 0x578908 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5788bc\n0x578908"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5788bc | 0x578908 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5788bc\n0x57890b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5788bc | 0x57890b | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x575dc8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Terminate
    StopCurrentSpeech_callee["StopCurrentSpeech"]
    Terminate -->|"call"| StopCurrentSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEPedSpeechAudioEntity` | `0x32f4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` | `0x5788cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b08` | — | — | DATA | No | Yes |
| `0x32f4bc` | CAEPedSpeechAudioEntity::Terminate | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876890` | — | — | INDIRECTION | No | Yes |
| `0x8c7f50` | — | — | DATA | No | Yes |
| `0x92f660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedSpeechAudioEntity::Terminate | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
